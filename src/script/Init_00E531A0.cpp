// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern Guid g_7101875AA8, g_7101875AB8;

void Init_00E531A0() {  // 0x7100E531A0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_7101875AA8 = ParseGuid("23AE4317-93B6-4066-A845-1E0783E839F6", len);
    g_7101875AB8 = ParseGuid("5A7230C8-D702-4852-A36B-65298A32842D", len);
}
