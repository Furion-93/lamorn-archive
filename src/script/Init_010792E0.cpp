// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978BFC"), gLinkThka __asm__("g_7101978C00"), gLinkComp __asm__("g_7101978C04"),
    gLinkTemp __asm__("g_7101978C08");
extern u32 gStateNone __asm__("g_7101978C0C"), gStateActv __asm__("g_7101978C10"), gStateIctv __asm__("g_7101978C14");
extern u32 gMessageNone __asm__("g_7101978C18"), gMessageActv __asm__("g_7101978C1C"),
    gMessageIctv __asm__("g_7101978C20"), gMessageXdel __asm__("g_7101978C24"), gMessageLact __asm__("g_7101978C28"),
    gMessageTact __asm__("g_7101978C2C"), gMessageAcmp __asm__("g_7101978C30"), gMessageIcmp __asm__("g_7101978C34");
extern bool gRegistered __asm__("g_7101978C38");
void Make_71009A3030(void*) __asm__("Fn_71009A3030");
void Layout_71009A3220(void*) __asm__("Fn_71009A3220");

// 0x71010792E0
void Init_010792E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB8AA1A49, Make_71009A3030, Layout_71009A3220);  // hot
}
