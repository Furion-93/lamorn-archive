// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E304"), gLinkThka __asm__("g_710198E308"), gLinkComp __asm__("g_710198E30C"),
    gLinkTemp __asm__("g_710198E310");
extern u32 gStateNone __asm__("g_710198E314"), gStateActv __asm__("g_710198E318"), gStateIctv __asm__("g_710198E31C");
extern u32 gMessageNone __asm__("g_710198E320"), gMessageActv __asm__("g_710198E324"),
    gMessageIctv __asm__("g_710198E328"), gMessageXdel __asm__("g_710198E32C"), gMessageLact __asm__("g_710198E330"),
    gMessageTact __asm__("g_710198E334"), gMessageAcmp __asm__("g_710198E338"), gMessageIcmp __asm__("g_710198E33C");
extern bool gRegistered __asm__("g_710198E340");
void Make_71010F69F0(void*) __asm__("Fn_71010F69F0");
void Layout_71010F6A90(void*) __asm__("Fn_71010F6A90");

// 0x71010F73F0
void Init_010F73F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCE80AAF5, Make_71010F69F0, Layout_71010F6A90);  // hot
}
