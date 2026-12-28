// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A984B0 {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
};

extern u64a4 gInvalid __asm__("g_7101A98418");
extern u32 gLinkNone __asm__("g_7101A983A0"), gLinkThka __asm__("g_7101A983A4"), gLinkComp __asm__("g_7101A983A8"),
    gLinkTemp __asm__("g_7101A983AC");
extern u32 gStateNone __asm__("g_7101A983B0"), gStateActv __asm__("g_7101A983B4"), gStateIctv __asm__("g_7101A983B8");
extern u32 gMessageNone __asm__("g_7101A983BC"), gMessageActv __asm__("g_7101A983C0"),
    gMessageIctv __asm__("g_7101A983C4"), gMessageXdel __asm__("g_7101A983C8"), gMessageLact __asm__("g_7101A983CC"),
    gMessageTact __asm__("g_7101A983D0"), gMessageAcmp __asm__("g_7101A983D4"), gMessageIcmp __asm__("g_7101A983D8");
extern TypeHashAndId g_7101A983DC, g_7101A983F0, g_7101A98404, g_7101A98428;
extern u64a4 g_7101A98420;
extern Guid g_7101A98440;
extern u32 g_7101A98450, g_7101A98454, g_7101A98458, g_7101A9845C, g_7101A98464, g_7101A98468, g_7101A9846C,
    g_7101A98474, g_7101A98478, g_7101A9847C, g_7101A98484, g_7101A98488, g_7101A9848C, g_7101A98490, g_7101A98494,
    g_7101A98498, g_7101A9849C, g_7101A984A0;
extern f32 g_7101A98460, g_7101A98470, g_7101A98480;
extern Obj_7101A984B0 g_7101A984B0;  // 0x7101A984B0

void Init_01316350() {  // 0x7101316350
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A983DC.Set(0xF1735348);
    g_7101A983F0.Set(0x8E3F9FA5);
    g_7101A98404.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A98420 = 0xFFFFFFFFFFFFFFFF;
    g_7101A98428.Set(0x69D08E75);
    g_7101A98440 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A98450 = 0x76984383;
    g_7101A98454 = 0xCED6C88E;
    g_7101A98458 = 0xF25C60EF;
    g_7101A9845C = 0xD93B217B;
    g_7101A98460 = HashAsFloat(0xC1F4BFB2);
    g_7101A98464 = 0xDC9F57E1;
    g_7101A98468 = 0x2503E588;
    g_7101A9846C = 0xF6D3FB3B;
    g_7101A98470 = HashAsFloat(0xB40159BA);
    g_7101A98474 = 0x668A7E40;
    g_7101A98478 = 0x276299B8;
    g_7101A9847C = 0x2FFA0B9E;
    g_7101A98480 = HashAsFloat(0x4A68DD08);
    g_7101A98484 = 0xA183CD0A;
    g_7101A98488 = 0x2B6DCA29;
    g_7101A9848C = 0x919B84B3;
    g_7101A98490 = 0x0D71CB31;
    g_7101A98494 = 0xF6AF408D;
    g_7101A98498 = 0x6351F45F;
    g_7101A9849C = 0xEBBD2A04;
    g_7101A984A0 = 0xD09D65B6;
    g_7101A984B0 = Obj_7101A984B0{0xBF800000, 0xB3BBBD2E, 0x3F80000000000000, 0, 0x33BBBD2E, 0xBF800000};
}
