// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101972648");
extern u32 gLinkNone __asm__("g_710197260C"), gLinkThka __asm__("g_7101972610"), gLinkComp __asm__("g_7101972614"),
    gLinkTemp __asm__("g_7101972618");
extern u32 gStateNone __asm__("g_710197261C"), gStateActv __asm__("g_7101972620"), gStateIctv __asm__("g_7101972624");
extern u32 gMessageNone __asm__("g_7101972628"), gMessageActv __asm__("g_710197262C"),
    gMessageIctv __asm__("g_7101972630"), gMessageXdel __asm__("g_7101972634"), gMessageLact __asm__("g_7101972638"),
    gMessageTact __asm__("g_710197263C"), gMessageAcmp __asm__("g_7101972640"), gMessageIcmp __asm__("g_7101972644");
extern TypeHashAndId g_7101972650, g_7101972664, g_7101972678;
extern u64a4 g_710197268C;
extern Guid g_7101972698;
extern u32 g_71019726A8;

void Init_01032C80() {  // 0x7101032C80
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101972650.Set(0xF1735348);
    g_7101972664.Set(0x8E3F9FA5);
    g_7101972678.Set(0x12D934F4);
    g_710197268C = 0xFFFFFFFFFFFFFFFF;
    g_7101972698 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019726A8 = 0;
}
