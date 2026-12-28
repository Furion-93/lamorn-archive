// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974C28"), gLinkThka __asm__("g_7101974C2C"), gLinkComp __asm__("g_7101974C30"),
    gLinkTemp __asm__("g_7101974C34");
extern u32 gStateNone __asm__("g_7101974C38"), gStateActv __asm__("g_7101974C3C"), gStateIctv __asm__("g_7101974C40");
extern u32 gMessageNone __asm__("g_7101974C44"), gMessageActv __asm__("g_7101974C48"),
    gMessageIctv __asm__("g_7101974C4C"), gMessageXdel __asm__("g_7101974C50"), gMessageLact __asm__("g_7101974C54"),
    gMessageTact __asm__("g_7101974C58"), gMessageAcmp __asm__("g_7101974C5C"), gMessageIcmp __asm__("g_7101974C60");
extern bool gRegistered __asm__("g_7101974C64");
void Make_7100C514B0(void*) __asm__("Fn_7100C514B0");
void SkipPropsSizeAlign(void*) __asm__("_Z18SkipPropsSizeAlignR12CInputStream");

// 0x7101040870
void Init_01040870() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC2ADD041, Make_7100C514B0, SkipPropsSizeAlign);  // hot
}
