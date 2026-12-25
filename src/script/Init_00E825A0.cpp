// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "util/Opaque.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_7101877178;  // 0x7101877178
extern Guid g_7101877180[5];  // 0x7101877180
extern Guid g_71018771D0;  // 0x71018771D0
extern u32 g_710187713C;  // 0x710187713C
extern u32 g_7101877140;  // 0x7101877140
extern u32 g_7101877144;  // 0x7101877144
extern u32 g_7101877148;  // 0x7101877148
extern u32 g_710187714C;  // 0x710187714C
extern u32 g_7101877150;  // 0x7101877150
extern u32 g_7101877154;  // 0x7101877154
extern u32 g_7101877158;  // 0x7101877158
extern u32 g_710187715C;  // 0x710187715C
extern u32 g_7101877160;  // 0x7101877160
extern u32 g_7101877164;  // 0x7101877164
extern u32 g_7101877168;  // 0x7101877168
extern u32 g_710187716C;  // 0x710187716C
extern u32 g_7101877170;  // 0x7101877170
extern u32 g_7101877174;  // 0x7101877174

void Init_00E825A0() {  // 0x7100E825A0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    g_710187713C = 0;
    g_7101877140 = 0x54484B41;
    g_7101877144 = 0x434F4D50;
    g_7101877148 = 0x54454D50;
    g_710187714C = 0;
    g_7101877150 = 0x41435456;
    g_7101877154 = 0x49435456;
    g_7101877158 = 0;
    g_710187715C = 0x41435456;
    g_7101877160 = 0x49435456;
    g_7101877164 = 0x5844454C;
    g_7101877168 = 0x4C414354;
    g_710187716C = 0x54414354;
    g_7101877170 = 0x41434D50;
    g_7101877174 = 0x49434D50;
    g_7101877178 = 0xFFFFFFFFFFFFFFFF;
    g_7101877180[0] = ParseGuid("94086b39-8cf7-4380-b80a-51d85e956dbd", len);
    g_7101877180[1] = ParseGuid("9d0399ba-7fde-4580-a821-206bc4ecdad3", len);
    g_7101877180[2] = ParseGuid("a4a6eaa5-f445-4427-8bc0-aa8ee36908bf", len);
    g_7101877180[3] = ParseGuid("2c948f41-c193-4f5b-a9ec-08fba94a6f74", len);
    g_7101877180[4] = ParseGuid("7d6b0aac-1450-499f-a9fb-c4da332897f6", len);
    g_71018771D0 = ParseGuid("4998ebe1-4656-423a-8e69-809bcd492382", len);
}
