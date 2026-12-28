// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882260 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882278 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101882290 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101882254");
extern u32 gLinkNone __asm__("g_7101882218"), gLinkThka __asm__("g_710188221C"), gLinkComp __asm__("g_7101882220"),
    gLinkTemp __asm__("g_7101882224");
extern u32 gStateNone __asm__("g_7101882228"), gStateActv __asm__("g_710188222C"), gStateIctv __asm__("g_7101882230");
extern u32 gMessageNone __asm__("g_7101882234"), gMessageActv __asm__("g_7101882238"),
    gMessageIctv __asm__("g_710188223C"), gMessageXdel __asm__("g_7101882240"), gMessageLact __asm__("g_7101882244"),
    gMessageTact __asm__("g_7101882248"), gMessageAcmp __asm__("g_710188224C"), gMessageIcmp __asm__("g_7101882250");
extern u32 g_71018822A8;
extern Obj_7101882260 g_7101882260;  // 0x7101882260
extern Obj_7101882278 g_7101882278;  // 0x7101882278
extern Obj_7101882290 g_7101882290;  // 0x7101882290
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00EA6610() {  // 0x7100EA6610
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101882260 = Obj_7101882260{"PreloadResources_DGRP", 0, 0x15};
    DestroyAtExit(DestroyString_710097F080, &g_7101882260);
    g_7101882278 = Obj_7101882278{"Preload/", 0, 8};
    DestroyAtExit(DestroyString_710097F080, &g_7101882278);
    g_7101882290 = Obj_7101882290{".pak", 0, 4};
    DestroyAtExit(DestroyString_710097F080, &g_7101882290);
    g_71018822A8 = 0x2D2D2D2D;
}
