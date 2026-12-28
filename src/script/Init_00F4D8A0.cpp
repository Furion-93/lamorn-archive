// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018D75C0");
extern u32 gLinkNone __asm__("g_71018D7584"), gLinkThka __asm__("g_71018D7588"), gLinkComp __asm__("g_71018D758C"),
    gLinkTemp __asm__("g_71018D7590");
extern u32 gStateNone __asm__("g_71018D7594"), gStateActv __asm__("g_71018D7598"), gStateIctv __asm__("g_71018D759C");
extern u32 gMessageNone __asm__("g_71018D75A0"), gMessageActv __asm__("g_71018D75A4"),
    gMessageIctv __asm__("g_71018D75A8"), gMessageXdel __asm__("g_71018D75AC"), gMessageLact __asm__("g_71018D75B0"),
    gMessageTact __asm__("g_71018D75B4"), gMessageAcmp __asm__("g_71018D75B8"), gMessageIcmp __asm__("g_71018D75BC");
extern u64a4 g_71018D75C8;
extern TypeHashAndId g_71018D75D0, g_71018D75E4, g_71018D75F8;
extern Guid g_71018D7610;
extern u32 g_71018D7620, g_71018D9244, g_71018D9248, g_71018D924C, g_71018D9250, g_71018D9254, g_71018D925C,
    g_71018D9264, g_71018D9268, g_71018D9274, g_71018D9278, g_71018D927C;
extern f32 g_71018D9258, g_71018D9260, g_71018D926C, g_71018D9270;

void Init_00F4D8A0() {  // 0x7100F4D8A0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018D75C8 = 0xFFFFFFFFFFFFFFFF;
    g_71018D75D0.SetIdFirst(0xF1735348);
    g_71018D75E4.SetIdFirst(0x8E3F9FA5);
    g_71018D75F8.SetIdFirst(0x12D934F4);
    g_71018D7610 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018D7620 = 0;
    g_71018D9244 = 0xB12050F0;
    g_71018D9248 = 0x7BEB3587;
    g_71018D924C = 0x4FF0DCCA;
    g_71018D9250 = 0x1B5A48F9;
    g_71018D9254 = 0xEA5ED6ED;
    g_71018D9258 = HashAsFloat(0x36EDB22C);
    g_71018D925C = 0x942AEBEC;
    g_71018D9260 = HashAsFloat(0xB7F92418);
    g_71018D9264 = 0xFB62582B;
    g_71018D9268 = 0x2C284BC9;
    g_71018D926C = HashAsFloat(0xC810EB54);
    g_71018D9270 = HashAsFloat(0x366BF7B1);
    g_71018D9274 = 0x049F7BA3;
    g_71018D9278 = 0x7E9E34B5;
    g_71018D927C = 0xF091C935;
}
