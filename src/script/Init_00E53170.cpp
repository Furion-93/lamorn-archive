// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875A98;  // 0x7101875A98

void Init_00E53170() {  // 0x7100E53170
    g_7101875A98 = ParseGuid("1A459DC6-121D-4146-9548-3156D785F6B9", 0x24);
}

