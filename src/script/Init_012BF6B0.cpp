// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A723BC");
extern u32 gLinkNone __asm__("g_7101A7236C"), gLinkThka __asm__("g_7101A72370"), gLinkComp __asm__("g_7101A72374"),
    gLinkTemp __asm__("g_7101A72378");
extern u32 gStateNone __asm__("g_7101A7237C"), gStateActv __asm__("g_7101A72380"), gStateIctv __asm__("g_7101A72384");
extern u32 gMessageNone __asm__("g_7101A72388"), gMessageActv __asm__("g_7101A7238C"),
    gMessageIctv __asm__("g_7101A72390"), gMessageXdel __asm__("g_7101A72394"), gMessageLact __asm__("g_7101A72398"),
    gMessageTact __asm__("g_7101A7239C"), gMessageAcmp __asm__("g_7101A723A0"), gMessageIcmp __asm__("g_7101A723A4");
extern bool gRegistered __asm__("g_7101A72400");
extern TypeHashAndId g_7101A723A8, g_7101A723C4, g_7101A723D8, g_7101A723EC;
void Make_7100CF9550(void*) __asm__("_Z10InitCF9550P9ObjCF9550");
void Layout_7100CF9680(void*) __asm__("fn_7100CF9680");

// 0x71012BF6B0
void Init_012BF6B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A723A8.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A723C4.Set(0xF1735348);
    g_7101A723D8.Set(0x8E3F9FA5);
    g_7101A723EC.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x715054E0, Make_7100CF9550, Layout_7100CF9680);  // hot
}
