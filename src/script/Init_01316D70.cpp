// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A98544");
extern u32 gLinkNone __asm__("g_7101A98508"), gLinkThka __asm__("g_7101A9850C"), gLinkComp __asm__("g_7101A98510"),
    gLinkTemp __asm__("g_7101A98514");
extern u32 gStateNone __asm__("g_7101A98518"), gStateActv __asm__("g_7101A9851C"), gStateIctv __asm__("g_7101A98520");
extern u32 gMessageNone __asm__("g_7101A98524"), gMessageActv __asm__("g_7101A98528"),
    gMessageIctv __asm__("g_7101A9852C"), gMessageXdel __asm__("g_7101A98530"), gMessageLact __asm__("g_7101A98534"),
    gMessageTact __asm__("g_7101A98538"), gMessageAcmp __asm__("g_7101A9853C"), gMessageIcmp __asm__("g_7101A98540");
extern Guid g_7101A98550;
extern TypeHashAndId g_7101A98560, g_7101A98574, g_7101A98588;
extern u32 g_7101A9859C;
extern f32 g_7101A985A0, g_7101A985A4;

void Init_01316D70() {  // 0x7101316D70
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A98550 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A98560.Set(0xF1735348);
    g_7101A98574.Set(0x8E3F9FA5);
    g_7101A98588.Set(0x12D934F4);
    g_7101A9859C = 0xFF0BF75A;
    g_7101A985A0 = HashAsFloat(0x3D3A4CA7);
    g_7101A985A4 = HashAsFloat(0xB43A5FB5);
}
