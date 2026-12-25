// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875BF8;  // 0x7101875BF8

void Init_00E53820() {  // 0x7100E53820
    g_7101875BF8 = ParseGuid("96B6CDB3-377E-48F4-8AD0-BA546A047D1A", 0x24);
}

