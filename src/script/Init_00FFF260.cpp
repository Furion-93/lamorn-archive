// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019552E0 {
    u64 f_0;
    f32 f_8;
};

extern u64a4 gInvalid __asm__("g_7101955284");
extern u32 gLinkNone __asm__("g_7101955248"), gLinkThka __asm__("g_710195524C"), gLinkComp __asm__("g_7101955250"),
    gLinkTemp __asm__("g_7101955254");
extern u32 gStateNone __asm__("g_7101955258"), gStateActv __asm__("g_710195525C"), gStateIctv __asm__("g_7101955260");
extern u32 gMessageNone __asm__("g_7101955264"), gMessageActv __asm__("g_7101955268"),
    gMessageIctv __asm__("g_710195526C"), gMessageXdel __asm__("g_7101955270"), gMessageLact __asm__("g_7101955274"),
    gMessageTact __asm__("g_7101955278"), gMessageAcmp __asm__("g_710195527C"), gMessageIcmp __asm__("g_7101955280");
extern Guid g_7101955290;
extern TypeHashAndId g_71019552A0, g_71019552B4, g_71019552C8;
extern Obj_71019552E0 g_71019552E0;  // 0x71019552E0

void Init_00FFF260() {  // 0x7100FFF260
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101955290 = ParseGuid("424EA566-E6F4-4C65-8E6B-E6CDE8A1E753");
    g_71019552A0.Set(0xF1735348);
    g_71019552B4.Set(0x8E3F9FA5);
    g_71019552C8.Set(0x12D934F4);
    g_71019552E0 = Obj_71019552E0{0x3DCCCCCD3DCCCCCD, 0.10000000149011612f};
}
