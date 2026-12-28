// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019F4A9C");
extern u32 gLinkNone __asm__("g_71019F4A24"), gLinkThka __asm__("g_71019F4A28"), gLinkComp __asm__("g_71019F4A2C"),
    gLinkTemp __asm__("g_71019F4A30");
extern u32 gStateNone __asm__("g_71019F4A34"), gStateActv __asm__("g_71019F4A38"), gStateIctv __asm__("g_71019F4A3C");
extern u32 gMessageNone __asm__("g_71019F4A40"), gMessageActv __asm__("g_71019F4A44"),
    gMessageIctv __asm__("g_71019F4A48"), gMessageXdel __asm__("g_71019F4A4C"), gMessageLact __asm__("g_71019F4A50"),
    gMessageTact __asm__("g_71019F4A54"), gMessageAcmp __asm__("g_71019F4A58"), gMessageIcmp __asm__("g_71019F4A5C");
extern TypeHashAndId g_71019F4A60, g_71019F4A74, g_71019F4A88, g_71019F4AA4;
extern Guid g_71019F4AB8;
extern u32 g_71019F4AC8, g_71019F66EC, g_71019F66F0;

void Init_0122DF60() {  // 0x710122DF60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019F4A60.Set(0xF1735348);
    g_71019F4A74.Set(0x8E3F9FA5);
    g_71019F4A88.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019F4AA4.Set(0x69D08E75);
    g_71019F4AB8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019F4AC8 = 0;
    g_71019F66EC = 0xA06FDA58;
    g_71019F66F0 = 0x62CF16EB;
}
