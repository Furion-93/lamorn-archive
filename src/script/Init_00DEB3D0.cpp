// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 g_7101852308;
ENGINE_API void Destroy_71007EEB04(void*) __asm__("Fn_71007EEB04");

void Init_00DEB3D0() {  // 0x7100DEB3D0
    g_7101852308 = 0x00000020;
    DestroyAtExit(Destroy_71007EEB04, &g_7101852308);
}
