// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875AC8;  // 0x7101875AC8

void Init_00E53200() {  // 0x7100E53200
    g_7101875AC8 = ParseGuid("632F29B9-4849-4CED-A8E5-C5FBA3ABFC7B", 0x24);
}

