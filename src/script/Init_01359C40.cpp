// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AB7D28");
extern u32 gLinkNone __asm__("g_7101AB7CEC"), gLinkThka __asm__("g_7101AB7CF0"), gLinkComp __asm__("g_7101AB7CF4"),
    gLinkTemp __asm__("g_7101AB7CF8");
extern u32 gStateNone __asm__("g_7101AB7CFC"), gStateActv __asm__("g_7101AB7D00"), gStateIctv __asm__("g_7101AB7D04");
extern u32 gMessageNone __asm__("g_7101AB7D08"), gMessageActv __asm__("g_7101AB7D0C"),
    gMessageIctv __asm__("g_7101AB7D10"), gMessageXdel __asm__("g_7101AB7D14"), gMessageLact __asm__("g_7101AB7D18"),
    gMessageTact __asm__("g_7101AB7D1C"), gMessageAcmp __asm__("g_7101AB7D20"), gMessageIcmp __asm__("g_7101AB7D24");
extern TypeHashAndId g_7101AB7D30, g_7101AB7D44, g_7101AB7D58;
extern Guid g_7101AB7D70;
extern u32 g_7101AB7D80, g_7101AB99A4, g_7101AB99A8;

void Init_01359C40() {  // 0x7101359C40
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AB7D30.Set(0xF1735348);
    g_7101AB7D44.Set(0x8E3F9FA5);
    g_7101AB7D58.Set(0x12D934F4);
    g_7101AB7D70 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101AB7D80 = 0;
    g_7101AB99A4 = 0x976F4155;
    g_7101AB99A8 = 0x58D4DAE5;
}
