// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern bool g_7101A98D70;  // 0x7101A98D70
void F_7100A86340(void*) __asm__("Fn_7100A86340");
void F_7100A02660(void*) __asm__("Fn_7100A02660");

// 0x7101323350
void Init_01323350() {
    g_7101A98D70 = RegisterLocalType(0x38D6E609, (const void*)&F_7100A86340,
                                     (const void*)&F_7100A02660);  // hot
}
