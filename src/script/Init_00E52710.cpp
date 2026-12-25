// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875478;  // 0x7101875478

void Init_00E52710() {  // 0x7100E52710
    g_7101875478 = ParseGuid("699D46D9-EA48-46A4-B3DE-5C788A7094E7", 0x24);
}

