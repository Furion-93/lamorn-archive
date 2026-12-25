// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875BC8;  // 0x7101875BC8

void Init_00E53790() {  // 0x7100E53790
    g_7101875BC8 = ParseGuid("C774D865-3AEC-4E4F-9D16-7372080643C1", 0x24);
}

