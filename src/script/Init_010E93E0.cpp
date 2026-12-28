// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DE44"), gLinkThka __asm__("g_710198DE48"), gLinkComp __asm__("g_710198DE4C"),
    gLinkTemp __asm__("g_710198DE50");
extern u32 gStateNone __asm__("g_710198DE54"), gStateActv __asm__("g_710198DE58"), gStateIctv __asm__("g_710198DE5C");
extern u32 gMessageNone __asm__("g_710198DE60"), gMessageActv __asm__("g_710198DE64"),
    gMessageIctv __asm__("g_710198DE68"), gMessageXdel __asm__("g_710198DE6C"), gMessageLact __asm__("g_710198DE70"),
    gMessageTact __asm__("g_710198DE74"), gMessageAcmp __asm__("g_710198DE78"), gMessageIcmp __asm__("g_710198DE7C");
extern bool gRegistered __asm__("g_710198DE80");
void Make_7100C6E4F0(void*) __asm__("_Z10InitC6E4F0P9ObjC6E4F0");
void Layout_71010E8CC0(void*) __asm__("fn_71010E8CC0");

// 0x71010E93E0
void Init_010E93E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD6C19911, Make_7100C6E4F0, Layout_71010E8CC0);  // hot
}
