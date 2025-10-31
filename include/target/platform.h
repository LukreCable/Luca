#ifndef __platform_H__
#define __platform_H__


/*
 * tipi di piattaforma 
 */
#define BMCD_PLATFORMTYPE   0
#define MSAG_PLATFORMTYPE   1                                     
#define RREB_PLATFORMTYPE   4
#define MH5E_PLATFORMTYPE   5
#define MH5E_EV_ALEX_PLATFORMTYPE   6

#ifndef DLCT_DEBUG
static const char *ptr_platformtype_str[] =
		{
		"BMCD_PLATFORMTYPE",	/* 0 */
		"MSAG_PLATFORMTYPE",	/* 1 */
		"UNK__PLATFORMTYPE",	/* 2 */
		"UNK__PLATFORMTYPE",	/* 3 */
		"RREB_PLATFORMTYPE",	/* 4 */
		"MH5E_PLATFORMTYPE",	/* 5 */
		"MH5E_EV_ALEX_PLATFORMTYPE",	/* 6 */
		};
#endif
#endif
