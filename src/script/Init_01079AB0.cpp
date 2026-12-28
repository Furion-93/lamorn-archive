// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978C3C"), gLinkThka __asm__("g_7101978C40"), gLinkComp __asm__("g_7101978C44"),
    gLinkTemp __asm__("g_7101978C48");
extern u32 gStateNone __asm__("g_7101978C4C"), gStateActv __asm__("g_7101978C50"), gStateIctv __asm__("g_7101978C54");
extern u32 gMessageNone __asm__("g_7101978C58"), gMessageActv __asm__("g_7101978C5C"),
    gMessageIctv __asm__("g_7101978C60"), gMessageXdel __asm__("g_7101978C64"), gMessageLact __asm__("g_7101978C68"),
    gMessageTact __asm__("g_7101978C6C"), gMessageAcmp __asm__("g_7101978C70"), gMessageIcmp __asm__("g_7101978C74");
extern bool gRegistered __asm__("g_7101978C78");
void Make_7100A08890(void*) __asm__("Fn_7100A08890");
void Layout_71010795E0(void*) __asm__("Fn_71010795E0");

// 0x7101079AB0
void Init_01079AB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2E957C2B, Make_7100A08890, Layout_71010795E0);  // hot
}
