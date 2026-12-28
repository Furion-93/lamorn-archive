// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A1A88C {
    u64 f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101A18BF0");
extern u32 gLinkNone __asm__("g_7101A18BB4"), gLinkThka __asm__("g_7101A18BB8"), gLinkComp __asm__("g_7101A18BBC"),
    gLinkTemp __asm__("g_7101A18BC0");
extern u32 gStateNone __asm__("g_7101A18BC4"), gStateActv __asm__("g_7101A18BC8"), gStateIctv __asm__("g_7101A18BCC");
extern u32 gMessageNone __asm__("g_7101A18BD0"), gMessageActv __asm__("g_7101A18BD4"),
    gMessageIctv __asm__("g_7101A18BD8"), gMessageXdel __asm__("g_7101A18BDC"), gMessageLact __asm__("g_7101A18BE0"),
    gMessageTact __asm__("g_7101A18BE4"), gMessageAcmp __asm__("g_7101A18BE8"), gMessageIcmp __asm__("g_7101A18BEC");
extern u64a4 g_7101A18BF8;
extern TypeHashAndId g_7101A18C00, g_7101A18C14, g_7101A18C28, g_7101A1A878;
extern u32 g_7101A18C3C, g_7101A1A8A4, g_7101A1A8A8, g_7101A1A8AC, g_7101A1A8B0, g_7101A1A8B4, g_7101A1A8B8,
    g_7101A1A8BC;
extern TypedRef g_7101A1A860;  // 0x7101A1A860
extern Obj_7101A1A88C g_7101A1A88C;  // 0x7101A1A88C
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01254AE0() {  // 0x7101254AE0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A18BF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A18C00.SetIdFirst(0xF1735348);
    g_7101A18C14.Set(0x8E3F9FA5);
    g_7101A18C28.Set(0x12D934F4);
    g_7101A18C3C = 0;
    g_7101A1A860.mType = kDefaultType;
    g_7101A1A860.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A1A860);
    g_7101A1A878.Set(0x69D08E75);
    g_7101A1A88C = Obj_7101A1A88C{0xC0A00000C0A00000, 0x40A00000C0A00000, 0x40A0000040A00000};
    g_7101A1A8A4 = 0xAB1AE657;
    g_7101A1A8A8 = 0x4E88EF93;
    g_7101A1A8AC = 0xCD2AD1F4;
    g_7101A1A8B0 = 0x91DDC72F;
    g_7101A1A8B4 = 0x7826D09F;
    g_7101A1A8B8 = 0xF842C462;
    g_7101A1A8BC = 0xEDB26E4A;
}
