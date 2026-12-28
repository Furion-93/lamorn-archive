// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_71019C3400"), gLinkThka __asm__("g_71019C3404"), gLinkComp __asm__("g_71019C3408"),
    gLinkTemp __asm__("g_71019C340C");
extern u32 gStateNone __asm__("g_71019C3410"), gStateActv __asm__("g_71019C3414"), gStateIctv __asm__("g_71019C3418");
extern u32 gMessageNone __asm__("g_71019C341C"), gMessageActv __asm__("g_71019C3420"),
    gMessageIctv __asm__("g_71019C3424"), gMessageXdel __asm__("g_71019C3428"), gMessageLact __asm__("g_71019C342C"),
    gMessageTact __asm__("g_71019C3430"), gMessageAcmp __asm__("g_71019C3434"), gMessageIcmp __asm__("g_71019C3438");
extern TypeHashAndId g_71019C343C, g_71019C3450, g_71019C3464, g_71019C3478, g_71019C348C, g_71019C34A0, g_71019C34B4;
extern f32 g_71019C33F8, g_71019C33FC;

void Init_011DCEC0() {  // 0x71011DCEC0
    g_71019C33F8 = 0.17453292f;  // 10 degrees
    g_71019C33FC = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019C343C = kDefaultType;
    g_71019C3450 = kDefaultType;
    g_71019C3464 = kDefaultType;
    g_71019C3478 = kDefaultType;
    g_71019C348C = kDefaultType;
    g_71019C34A0 = kDefaultType;
    g_71019C34B4 = kDefaultType;
}
