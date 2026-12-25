// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875B98;  // 0x7101875B98

void Init_00E536B0() {  // 0x7100E536B0
    g_7101875B98 = ParseGuid("E1C5AF39-3E8D-4019-AE52-0F8B720D800A", 0x24);
}

