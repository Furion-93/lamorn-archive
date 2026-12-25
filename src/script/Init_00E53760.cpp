// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875BB8;  // 0x7101875BB8

void Init_00E53760() {  // 0x7100E53760
    g_7101875BB8 = ParseGuid("99191DD6-2A3D-49F9-8A9A-77411324D420", 0x24);
}

