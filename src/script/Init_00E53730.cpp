// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875BA8;  // 0x7101875BA8

void Init_00E53730() {  // 0x7100E53730
    g_7101875BA8 = ParseGuid("A1C91E78-BF14-41AF-A812-125E07DA4575", 0x24);
}

