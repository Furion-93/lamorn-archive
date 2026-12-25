// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875AF8;  // 0x7101875AF8

void Init_00E53290() {  // 0x7100E53290
    g_7101875AF8 = ParseGuid("1B0DD48B-5741-41BF-9B6E-F34BB7A3FF11", 0x24);
}

