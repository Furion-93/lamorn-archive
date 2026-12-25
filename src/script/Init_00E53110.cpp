// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

extern Guid g_7101875A78;  // 0x7101875A78
extern Guid g_7101875A88;  // 0x7101875A88

void Init_00E53110() {  // 0x7100E53110
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875A78 = ParseGuid("DB17E592-C415-4BB7-96F7-25B2231B2589", len);
    g_7101875A88 = ParseGuid("1295EBBB-059D-4166-8276-6AF9AF6B1C1B", len);
}
