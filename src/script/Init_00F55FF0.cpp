// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018E3CF8");
extern u32 gLinkNone __asm__("g_71018E3CBC"), gLinkThka __asm__("g_71018E3CC0"), gLinkComp __asm__("g_71018E3CC4"),
    gLinkTemp __asm__("g_71018E3CC8");
extern u32 gStateNone __asm__("g_71018E3CCC"), gStateActv __asm__("g_71018E3CD0"), gStateIctv __asm__("g_71018E3CD4");
extern u32 gMessageNone __asm__("g_71018E3CD8"), gMessageActv __asm__("g_71018E3CDC"),
    gMessageIctv __asm__("g_71018E3CE0"), gMessageXdel __asm__("g_71018E3CE4"), gMessageLact __asm__("g_71018E3CE8"),
    gMessageTact __asm__("g_71018E3CEC"), gMessageAcmp __asm__("g_71018E3CF0"), gMessageIcmp __asm__("g_71018E3CF4");
extern u64a4 g_71018E3D00;
extern TypeHashAndId g_71018E3D08, g_71018E3D1C, g_71018E3D30;
extern Guid g_71018E3D48;
extern u32 g_71018E3D58, g_71018E597C;
extern f32 g_71018E5980;

void Init_00F55FF0() {  // 0x7100F55FF0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018E3D00 = 0xFFFFFFFFFFFFFFFF;
    g_71018E3D08.SetIdFirst(0xF1735348);
    g_71018E3D1C.SetIdFirst(0x8E3F9FA5);
    g_71018E3D30.SetIdFirst(0x12D934F4);
    g_71018E3D48 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018E3D58 = 0;
    g_71018E597C = 0x03F9AC20;
    g_71018E5980 = HashAsFloat(0x34C55BC6);
}
