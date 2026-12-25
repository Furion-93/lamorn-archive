// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

extern Guid g_7101875AD8;  // 0x7101875AD8
extern Guid g_7101875AE8;  // 0x7101875AE8

void Init_00E53230() {  // 0x7100E53230
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875AD8 = ParseGuid("AA4CD316-73FD-4D4A-A845-9800C10152EB", len);
    g_7101875AE8 = ParseGuid("15266E51-0830-47DB-9573-CF1B08C4A3E3", len);
}
