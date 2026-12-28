// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101ABB6A4");
extern u32 gLinkNone __asm__("g_7101ABB668"), gLinkThka __asm__("g_7101ABB66C"), gLinkComp __asm__("g_7101ABB670"),
    gLinkTemp __asm__("g_7101ABB674");
extern u32 gStateNone __asm__("g_7101ABB678"), gStateActv __asm__("g_7101ABB67C"), gStateIctv __asm__("g_7101ABB680");
extern u32 gMessageNone __asm__("g_7101ABB684"), gMessageActv __asm__("g_7101ABB688"),
    gMessageIctv __asm__("g_7101ABB68C"), gMessageXdel __asm__("g_7101ABB690"), gMessageLact __asm__("g_7101ABB694"),
    gMessageTact __asm__("g_7101ABB698"), gMessageAcmp __asm__("g_7101ABB69C"), gMessageIcmp __asm__("g_7101ABB6A0");
extern TypeHashAndId g_7101ABB6AC, g_7101ABB6C0, g_7101ABB6D4;
extern Guid g_7101ABB6E8;
extern u32 g_7101ABB6F8;

void Init_0135A6B0() {  // 0x710135A6B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101ABB6AC.Set(0xF1735348);
    g_7101ABB6C0.Set(0x8E3F9FA5);
    g_7101ABB6D4.Set(0x12D934F4);
    g_7101ABB6E8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101ABB6F8 = 0;
}
