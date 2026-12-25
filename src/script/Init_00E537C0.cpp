// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

extern Guid g_7101875BD8;  // 0x7101875BD8
extern Guid g_7101875BE8;  // 0x7101875BE8

void Init_00E537C0() {  // 0x7100E537C0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875BD8 = ParseGuid("EB842210-7162-4FE8-9B41-2C723E407AF1", len);
    g_7101875BE8 = ParseGuid("4DBF3A9E-57B5-49CC-A0AC-798B9A340F19", len);
}
