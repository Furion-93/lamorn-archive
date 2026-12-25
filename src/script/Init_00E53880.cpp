// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875C18;  // 0x7101875C18

void Init_00E53880() {  // 0x7100E53880
    g_7101875C18 = ParseGuid("62C6C801-2373-4B3B-9951-1206407036B9", 0x24);
}

