// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875C08;  // 0x7101875C08

void Init_00E53850() {  // 0x7100E53850
    g_7101875C08 = ParseGuid("C850E230-B6EE-45EB-B0DD-7AFCF399340C", 0x24);
}

