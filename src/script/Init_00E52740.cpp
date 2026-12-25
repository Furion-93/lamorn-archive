// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875488;  // 0x7101875488

void Init_00E52740() {  // 0x7100E52740
    g_7101875488 = ParseGuid("FDE6493A-8CC4-48E6-8D69-15FE8574F6EB", 0x24);
}

