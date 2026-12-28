// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A41D14");
extern u32 gLinkNone __asm__("g_7101A41CD8"), gLinkThka __asm__("g_7101A41CDC"), gLinkComp __asm__("g_7101A41CE0"),
    gLinkTemp __asm__("g_7101A41CE4");
extern u32 gStateNone __asm__("g_7101A41CE8"), gStateActv __asm__("g_7101A41CEC"), gStateIctv __asm__("g_7101A41CF0");
extern u32 gMessageNone __asm__("g_7101A41CF4"), gMessageActv __asm__("g_7101A41CF8"),
    gMessageIctv __asm__("g_7101A41CFC"), gMessageXdel __asm__("g_7101A41D00"), gMessageLact __asm__("g_7101A41D04"),
    gMessageTact __asm__("g_7101A41D08"), gMessageAcmp __asm__("g_7101A41D0C"), gMessageIcmp __asm__("g_7101A41D10");
extern Guid g_7101A41D20;
extern u32 g_7101A41D30, g_7101A43954, g_7101A43958, g_7101A4395C, g_7101A43960;
extern f32 g_7101A43964;

void Init_01287090() {  // 0x7101287090
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A41D20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A41D30 = 0;
    g_7101A43954 = 0x228F168D;
    g_7101A43958 = 0xFBB4FA3D;
    g_7101A4395C = 0xB1822624;
    g_7101A43960 = 0xEFB2DF15;
    g_7101A43964 = HashAsFloat(0x43305885);
}
