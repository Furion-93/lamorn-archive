// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875468;  // 0x7101875468

void Init_00E526E0() {  // 0x7100E526E0
    g_7101875468 = ParseGuid("157BD431-6494-48F3-A0F5-37DC08DC0ED5", 0x24);
}

