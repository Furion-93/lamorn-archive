// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101946A5C");
extern u32 gLinkNone __asm__("g_7101946A20"), gLinkThka __asm__("g_7101946A24"), gLinkComp __asm__("g_7101946A28"),
    gLinkTemp __asm__("g_7101946A2C");
extern u32 gStateNone __asm__("g_7101946A30"), gStateActv __asm__("g_7101946A34"), gStateIctv __asm__("g_7101946A38");
extern u32 gMessageNone __asm__("g_7101946A3C"), gMessageActv __asm__("g_7101946A40"),
    gMessageIctv __asm__("g_7101946A44"), gMessageXdel __asm__("g_7101946A48"), gMessageLact __asm__("g_7101946A4C"),
    gMessageTact __asm__("g_7101946A50"), gMessageAcmp __asm__("g_7101946A54"), gMessageIcmp __asm__("g_7101946A58");
extern u64a4 g_7101946A64;
extern TypeHashAndId g_7101946A6C, g_7101946A80, g_7101946A94;
extern Guid g_7101946AA8;
extern u32 g_7101946AB8, g_71019486DC, g_71019486E0, g_71019486E4, g_71019486E8;

void Init_00FD97A0() {  // 0x7100FD97A0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101946A64 = 0xFFFFFFFFFFFFFFFF;
    g_7101946A6C.SetIdFirst(0xF1735348);
    g_7101946A80.SetIdFirst(0x8E3F9FA5);
    g_7101946A94.SetIdFirst(0x12D934F4);
    g_7101946AA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101946AB8 = 0;
    g_71019486DC = 0xF29A3C86;
    g_71019486E0 = 0x7BDD0829;
    g_71019486E4 = 0x2DAB2804;
    g_71019486E8 = 0x522E5BBF;
}
