// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976528"), gLinkThka __asm__("g_710197652C"), gLinkComp __asm__("g_7101976530"),
    gLinkTemp __asm__("g_7101976534");
extern u32 gStateNone __asm__("g_7101976538"), gStateActv __asm__("g_710197653C"), gStateIctv __asm__("g_7101976540");
extern u32 gMessageNone __asm__("g_7101976544"), gMessageActv __asm__("g_7101976548"),
    gMessageIctv __asm__("g_710197654C"), gMessageXdel __asm__("g_7101976550"), gMessageLact __asm__("g_7101976554"),
    gMessageTact __asm__("g_7101976558"), gMessageAcmp __asm__("g_710197655C"), gMessageIcmp __asm__("g_7101976560");
extern bool gRegistered __asm__("g_7101976564");
void Make_71006BF1E0(void*) __asm__("Fn_71006BF1E0");
void Layout_71005D6CA0(void*) __asm__("Fn_71005D6CA0");

// 0x71010668F0
void Init_010668F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x72268F18, Make_71006BF1E0, Layout_71005D6CA0);  // hot
}
