// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 g_7101851378;
void Destroy_7100DCBAB4(void*) __asm__("fn_7100DCBAB4");

void Init_00DCC050() {  // 0x7100DCC050
    g_7101851378 = 0;
    DestroyAtExit(Destroy_7100DCBAB4, &g_7101851378);
}
