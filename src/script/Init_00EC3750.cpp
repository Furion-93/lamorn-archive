// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101884230 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71018841D8");
extern u32 gLinkNone __asm__("g_71018841E0"), gLinkThka __asm__("g_71018841E4"), gLinkComp __asm__("g_71018841E8"),
    gLinkTemp __asm__("g_71018841EC");
extern u32 gStateActv __asm__("g_71018841F4"), gStateIctv __asm__("g_71018841F8"), gStateNone __asm__("g_71018841F0");
extern u32 gMessageXdel __asm__("g_7101884208"), gMessageLact __asm__("g_710188420C"),
    gMessageTact __asm__("g_7101884210"), gMessageActv __asm__("g_7101884200"), gMessageAcmp __asm__("g_7101884214"),
    gMessageIctv __asm__("g_7101884204"), gMessageIcmp __asm__("g_7101884218"), gMessageNone __asm__("g_71018841FC");
extern u64a4 g_7101884224;
extern f32 g_710188421C, g_7101884220;
extern Obj_7101884230 g_7101884230;  // 0x7101884230
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00EC3750() {  // 0x7100EC3750
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710188421C = 0.17453292f;  // 10 degrees
    g_7101884220 = 0.0872664601f;  // 5 degrees
    g_7101884224 = 0xFFFFFFFFFFFFFFFF;
    g_7101884230 = Obj_7101884230{"COcclusionContextNode", 0, 0x15};
    DestroyAtExit(DestroyString_710097F080, &g_7101884230);
}
