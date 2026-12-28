// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018D3C34");
extern u32 gLinkNone __asm__("g_71018D3BF8"), gLinkThka __asm__("g_71018D3BFC"), gLinkComp __asm__("g_71018D3C00"),
    gLinkTemp __asm__("g_71018D3C04");
extern u32 gStateNone __asm__("g_71018D3C08"), gStateActv __asm__("g_71018D3C0C"), gStateIctv __asm__("g_71018D3C10");
extern u32 gMessageNone __asm__("g_71018D3C14"), gMessageActv __asm__("g_71018D3C18"),
    gMessageIctv __asm__("g_71018D3C1C"), gMessageXdel __asm__("g_71018D3C20"), gMessageLact __asm__("g_71018D3C24"),
    gMessageTact __asm__("g_71018D3C28"), gMessageAcmp __asm__("g_71018D3C2C"), gMessageIcmp __asm__("g_71018D3C30");
extern Guid g_71018D3C40;
extern TypeHashAndId g_71018D3C50, g_71018D3C64, g_71018D3C78;
extern u64a4 g_71018D3C8C;
extern u32 g_71018D3C94;

void Init_00F48D20() {  // 0x7100F48D20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018D3C40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018D3C50.Set(0xF1735348);
    g_71018D3C64.Set(0x8E3F9FA5);
    g_71018D3C78.Set(0x12D934F4);
    g_71018D3C8C = 0xFFFFFFFFFFFFFFFF;
    g_71018D3C94 = 0;
}
