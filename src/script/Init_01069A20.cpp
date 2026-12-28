// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976728"), gLinkThka __asm__("g_710197672C"), gLinkComp __asm__("g_7101976730"),
    gLinkTemp __asm__("g_7101976734");
extern u32 gStateNone __asm__("g_7101976738"), gStateActv __asm__("g_710197673C"), gStateIctv __asm__("g_7101976740");
extern u32 gMessageNone __asm__("g_7101976744"), gMessageActv __asm__("g_7101976748"),
    gMessageIctv __asm__("g_710197674C"), gMessageXdel __asm__("g_7101976750"), gMessageLact __asm__("g_7101976754"),
    gMessageTact __asm__("g_7101976758"), gMessageAcmp __asm__("g_710197675C"), gMessageIcmp __asm__("g_7101976760");
extern bool gRegistered __asm__("g_7101976764");
void Make_71008FABA0(void*) __asm__("Fn_71008FABA0");
void Layout_7100824F30(void*) __asm__("Fn_7100824F30");

// 0x7101069A20
void Init_01069A20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE65F6844, Make_71008FABA0, Layout_7100824F30);  // hot
}
