// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A98B9C;  // 0x7101A98B9C
void F_7100882540(void*) __asm__("Fn_7100882540");
void F_71007AF830(void*) __asm__("Fn_71007AF830");

// 0x7101320790
void Init_01320790() {
    g_7101A98B9C = RegisterLocalType(0x412C05A5, (const void*)&F_7100882540,
                                     (const void*)&F_71007AF830);  // hot
}
