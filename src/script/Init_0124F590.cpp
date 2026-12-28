// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101A1350C");
extern u32 gLinkNone __asm__("g_7101A134D0"), gLinkThka __asm__("g_7101A134D4"), gLinkComp __asm__("g_7101A134D8"),
    gLinkTemp __asm__("g_7101A134DC");
extern u32 gStateNone __asm__("g_7101A134E0"), gStateActv __asm__("g_7101A134E4"), gStateIctv __asm__("g_7101A134E8");
extern u32 gMessageNone __asm__("g_7101A134EC"), gMessageActv __asm__("g_7101A134F0"),
    gMessageIctv __asm__("g_7101A134F4"), gMessageXdel __asm__("g_7101A134F8"), gMessageLact __asm__("g_7101A134FC"),
    gMessageTact __asm__("g_7101A13500"), gMessageAcmp __asm__("g_7101A13504"), gMessageIcmp __asm__("g_7101A13508");
extern Guid g_7101A13518, g_7101A13540;
extern TypeHashAndId g_7101A13528;
extern u32 g_7101A13550, g_7101A1517C, g_7101A15180, g_7101A15184, g_7101A15188, g_7101A1518C, g_7101A15190;
extern f32 g_7101A15174, g_7101A15178;

void Init_0124F590() {  // 0x710124F590
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A13518 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A13528.Set(0x69D08E75);
    g_7101A13540 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A13550 = 0;
    g_7101A15174 = 0.17453292f;  // 10 degrees
    g_7101A15178 = 0.0872664601f;  // 5 degrees
    g_7101A1517C = 0x1D959583;
    g_7101A15180 = 0x78F3407C;
    g_7101A15184 = 0x88B3A0D2;
    g_7101A15188 = 0x8802D14B;
    g_7101A1518C = 0x8E3B9A5E;
    g_7101A15190 = 0x9AF65771;
}
