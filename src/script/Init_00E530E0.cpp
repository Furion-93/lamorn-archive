// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875A68;  // 0x7101875A68

void Init_00E530E0() {  // 0x7100E530E0
    g_7101875A68 = ParseGuid("05A955E6-A69F-46C1-9F75-D9B1E62B7ED6", 0x24);
}

