//========= Copyright Valve Corporation, All rights reserved. ============//
//
// Purpose: 
//
// $NoKeywords: $
//=============================================================================//
#include "cbase.h"
#include "precache_register.h"
#include <stdlib.h>

// memdbgon must be the last include file in a .cpp file!!!
#include "tier0/memdbgon.h"

static CPrecacheRegister	*g_pPrecacheRegisters = 0;

CPrecacheRegister::CPrecacheRegister(PrecacheFn fn, const void *pUser)
{
	m_Fn = fn;
	m_pUser = const_cast<void *>(pUser);

	m_pNext = g_pPrecacheRegisters;
	g_pPrecacheRegisters = this;
}


void CPrecacheRegister::Precache()
{
	for(CPrecacheRegister *pCur=g_pPrecacheRegisters; pCur; pCur=pCur->m_pNext)
	{
		pCur->m_Fn(pCur->m_pUser);
	}
}


void CPrecacheRegister::PrecacheFn_Other(void *pUser)
{
#if defined(PORTAL) && defined(POSIX)
	// Stock Portal campaigns never use the HL2 arsenal. Avoid its global
	// eager precache on the Station; explicit map entities still precache
	// themselves normally if a custom map actually places such a weapon.
	const char *name = (const char *)pUser;
	if ( getenv( "STATION_ASSET_CONTROL" ) && !Q_strncmp( name, "weapon_", 7 ) && Q_strcmp( name, "weapon_portalgun" ) )
		return;
#endif
	UTIL_PrecacheOther((const char*)pUser);
}


