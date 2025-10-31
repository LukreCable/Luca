#ifndef __DIRECTORY_H__
#define __DIRECTORY_H__

#undef PATH_BOARD_FOUND




/*
 * se la board e` di tipo MSAG o BMCD
 */
#ifdef path_board_msag
#define PATH_BOARD_FOUND	

#define DIR_SW_BASE			"/mnt/"
#define DIR_APPLICATIVI		"/tmp/2/root/"
#define DIR_BIN				"/tmp/2/bin/"
#define DIR_BACKUP			"/tmp/3/BACKUP/"
#define DIR_PLATFORM_INFO	"/tmp/3/"
#define DIR_INITFINAL		"/tmp/2"
#define DIR_TMP				"/tmp/"
#define DIR_MODULES 		""	/* uso modprobe */

#endif

/*
 * se la board e` di tipo RREB 
 */
#ifdef path_board_rreb
#define PATH_BOARD_FOUND	

#define DIR_SW_BASE			"/mnt/rreb/voip/mnt/"
#define DIR_APPLICATIVI		"/mnt/rreb/voip/root/"
#define DIR_BIN				"/mnt/rreb/voip/bin/"
#define DIR_BACKUP			"/mnt/rreb/voip/BACKUP/"
#define DIR_PLATFORM_INFO	"/mnt/rreb/voip/"
#define DIR_INITFINAL		""
#define DIR_TMP				"/tmp/"
#define DIR_MODULES			"/tmp/modules/"

#endif

/*
 * se la board e` di tipo BMCD ma usata come MH500EVO 
 */
#ifdef path_board_mh500evo_prove_su_miusip
#define PATH_BOARD_FOUND	

#define DIR_SW_BASE			"/mnt/"
#define DIR_APPLICATIVI		"/tmp/2/root/mh5xx-prove/"
#define DIR_BIN				"/tmp/2/root/mh5xx-prove/bin/"
#define DIR_BACKUP			"/tmp/2/root/mh5xx-prove/BACKUP/"
#define DIR_DEFAULT			"/tmp/2/root/mh5xx-prove/BACKUP/"
#define DIR_PLATFORM_INFO	"/tmp/2/root/mh5xx-prove/PLATFORM/"
#define DIR_INITFINAL		"/tmp/2"
#define DIR_TMP				"/tmp/"
#define DIR_MODULES 		""	/* uso modprobe */

#endif

/*
 * se la board eval di MH500EVO in ram
 */
#ifdef path_board_mh500evo_ram
#define PATH_BOARD_FOUND	

#define DIR_SW_BASE			"/tmp/"
#define DIR_APPLICATIVI		"/tmp/mh5xx/"
#define DIR_BIN				"/tmp/mh5xx/bin/"
#define DIR_BACKUP			"/tmp/mh5xx/BACKUP/"
#define DIR_DEFAULT			"/tmp/mh5xx/BACKUP/"
#define DIR_PLATFORM_INFO	"/tmp/mh5xx/PLATFORM/"
#define DIR_INITFINAL		"/tmp/mh5xx/INIT"
#define DIR_TMP				"/tmp/"
#define DIR_MODULES 		""	/* uso modprobe */

#endif

/*
 * se la board e` di tipo MH500EVO
 */
#ifdef path_board_mh500evo
#define PATH_BOARD_FOUND

#define DIR_SW_BASE         "/home/app/"
#define DIR_APPLICATIVI     "/home/app/mh500evo/"
#define DIR_BIN             "/home/app/mh500evo/bin/"
#define DIR_BACKUP          "/home/app/mh500evo/BACKUP/"
#define DIR_DEFAULT         "/home/app/mh500evo/configuration/"
#define DIR_PLATFORM_INFO   "/home/app/mh500evo/PLATFORM/"
#define DIR_INITFINAL	    "/home/app/mh500evo/INIT"
#define DIR_TMP             "/tmp/"
#define DIR_MODULES         ""  /* uso modprobe */

#endif


/*
 * se non e` definita la PATH_BOARD genero un errore di compilazione

#ifndef PATH_BOARD_FOUND 
#error "NON E` definita correttamente la path_board. Controlla che il make abbia il -D$(MY_PATH_BOARD)"
#endif
*/


#endif
