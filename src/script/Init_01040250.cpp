// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974BAC"), gLinkThka __asm__("g_7101974BB0"), gLinkComp __asm__("g_7101974BB4"),
    gLinkTemp __asm__("g_7101974BB8");
extern u32 gStateNone __asm__("g_7101974BBC"), gStateActv __asm__("g_7101974BC0"), gStateIctv __asm__("g_7101974BC4");
extern u32 gMessageNone __asm__("g_7101974BC8"), gMessageActv __asm__("g_7101974BCC"),
    gMessageIctv __asm__("g_7101974BD0"), gMessageXdel __asm__("g_7101974BD4"), gMessageLact __asm__("g_7101974BD8"),
    gMessageTact __asm__("g_7101974BDC"), gMessageAcmp __asm__("g_7101974BE0"), gMessageIcmp __asm__("g_7101974BE4");
extern bool gRegistered __asm__("g_7101974C24");
extern TypeHashAndId g_7101974BE8, g_7101974BFC, g_7101974C10;
void Make_7100925E70(void*) __asm__("Fn_7100925E70");
void Layout_71008AB330(void*) __asm__("Fn_71008AB330");

// 0x7101040250
void Init_01040250() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101974BE8.Set(0xF1735348);
    g_7101974BFC.Set(0x8E3F9FA5);
    g_7101974C10.Set(0x12D934F4);
    gRegistered = RegisterType(0x0EA2E8C6, Make_7100925E70, Layout_71008AB330);  // hot
}
