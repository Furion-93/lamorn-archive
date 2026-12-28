// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101978E34 {
    u64 f_0;
    u64 f_8;
};

extern u32 gLinkNone __asm__("g_7101978DBC"), gLinkThka __asm__("g_7101978DC0"), gLinkComp __asm__("g_7101978DC4"),
    gLinkTemp __asm__("g_7101978DC8");
extern u32 gStateNone __asm__("g_7101978DCC"), gStateActv __asm__("g_7101978DD0"), gStateIctv __asm__("g_7101978DD4");
extern u32 gMessageNone __asm__("g_7101978DD8"), gMessageActv __asm__("g_7101978DDC"),
    gMessageIctv __asm__("g_7101978DE0"), gMessageXdel __asm__("g_7101978DE4"), gMessageLact __asm__("g_7101978DE8"),
    gMessageTact __asm__("g_7101978DEC"), gMessageAcmp __asm__("g_7101978DF0"), gMessageIcmp __asm__("g_7101978DF4");
extern bool gRegistered __asm__("g_7101978E44");
extern TypeHashAndId g_7101978DF8, g_7101978E0C, g_7101978E20;
extern Obj_7101978E34 g_7101978E34;  // 0x7101978E34
void Make_710107BD50(void*) __asm__("Fn_710107BD50");
void Layout_710107BDF0(void*) __asm__("Fn_710107BDF0");

// 0x710107C4F0
void Init_0107C4F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101978DF8.Set(0xF1735348);
    g_7101978E0C.Set(0x8E3F9FA5);
    g_7101978E20.Set(0x12D934F4);
    g_7101978E34 = Obj_7101978E34{0x6E89BE706E89BE7, 0x8151997647DD70D9};
    gRegistered = RegisterType(0x9516C419, Make_710107BD50, Layout_710107BDF0);  // hot
}
