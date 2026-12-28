// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101948734");
extern u32 gLinkNone __asm__("g_71019486F8"), gLinkThka __asm__("g_71019486FC"), gLinkComp __asm__("g_7101948700"),
    gLinkTemp __asm__("g_7101948704");
extern u32 gStateNone __asm__("g_7101948708"), gStateActv __asm__("g_710194870C"), gStateIctv __asm__("g_7101948710");
extern u32 gMessageNone __asm__("g_7101948714"), gMessageActv __asm__("g_7101948718"),
    gMessageIctv __asm__("g_710194871C"), gMessageXdel __asm__("g_7101948720"), gMessageLact __asm__("g_7101948724"),
    gMessageTact __asm__("g_7101948728"), gMessageAcmp __asm__("g_710194872C"), gMessageIcmp __asm__("g_7101948730");
extern u64a4 g_710194873C, g_7101948780;
extern TypeHashAndId g_7101948744, g_7101948758, g_710194876C;
extern Guid g_7101948788;
extern u32 g_7101948798, g_710194A3BC, g_710194A3C0, g_710194A3C4;

void Init_00FEB110() {  // 0x7100FEB110
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194873C = 0xFFFFFFFFFFFFFFFF;
    g_7101948744.SetIdFirst(0xF1735348);
    g_7101948758.SetIdFirst(0x8E3F9FA5);
    g_710194876C.SetIdFirst(0x12D934F4);
    g_7101948780 = 0xFFFFFFFFFFFFFFFF;
    g_7101948788 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101948798 = 0;
    g_710194A3BC = 0xD7140786;
    g_710194A3C0 = 0xF2C6A7BE;
    g_710194A3C4 = 0x7C3721CF;
}
