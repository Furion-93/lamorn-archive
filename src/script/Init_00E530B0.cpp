// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

extern Guid g_7101875A58;  // 0x7101875A58

void Init_00E530B0() {  // 0x7100E530B0
    g_7101875A58 = ParseGuid("71E0F307-1D19-4A43-B10F-E317AC9ED824", 0x24);
}

