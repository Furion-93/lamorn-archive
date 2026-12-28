// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101877178");
extern u32 gLinkNone __asm__("g_710187713C"), gLinkThka __asm__("g_7101877140"), gLinkComp __asm__("g_7101877144"),
    gLinkTemp __asm__("g_7101877148");
extern u32 gStateNone __asm__("g_710187714C"), gStateActv __asm__("g_7101877150"), gStateIctv __asm__("g_7101877154");
extern u32 gMessageNone __asm__("g_7101877158"), gMessageActv __asm__("g_710187715C"),
    gMessageIctv __asm__("g_7101877160"), gMessageXdel __asm__("g_7101877164"), gMessageLact __asm__("g_7101877168"),
    gMessageTact __asm__("g_710187716C"), gMessageAcmp __asm__("g_7101877170"), gMessageIcmp __asm__("g_7101877174");
extern Guid g_71018771D0;
extern Guid g_7101877180[5];  // 0x7101877180

void Init_00E825A0() {  // 0x7100E825A0
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101877180[0] = ParseGuid("94086b39-8cf7-4380-b80a-51d85e956dbd", len);
    g_7101877180[1] = ParseGuid("9d0399ba-7fde-4580-a821-206bc4ecdad3", len);
    g_7101877180[2] = ParseGuid("a4a6eaa5-f445-4427-8bc0-aa8ee36908bf", len);
    g_7101877180[3] = ParseGuid("2c948f41-c193-4f5b-a9ec-08fba94a6f74", len);
    g_7101877180[4] = ParseGuid("7d6b0aac-1450-499f-a9fb-c4da332897f6", len);
    g_71018771D0 = ParseGuid("4998ebe1-4656-423a-8e69-809bcd492382", len);
}
