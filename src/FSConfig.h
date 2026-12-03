//#define PI 3.141592654f
// Program info to the terminal: on by default (the standalone code); X-SCAPE's
// FreestreamMilneWrapper switches it off unless <FreestreamMilne><verbose> is 1.
// Errors and warnings are printed either way.
#ifndef FS_PRINT_SCREEN_DEFINED
#define FS_PRINT_SCREEN_DEFINED
inline int &fs_print_screen() { static int on = 1; return on; }
#endif
#define PRINT_SCREEN (fs_print_screen())
//#define HBARC 0.197326938 //used to convert units of input / output hydro vectors
#define TEST_INTERPOL 0 //try calculating the profile at intermediate times by interpolating between the initial profile and final (streamed) profile...

#include <math.h>
