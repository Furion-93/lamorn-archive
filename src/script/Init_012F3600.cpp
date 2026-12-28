// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AB10");
extern u32 gLinkNone __asm__("g_7101A8AAD4"), gLinkThka __asm__("g_7101A8AAD8"), gLinkComp __asm__("g_7101A8AADC"),
    gLinkTemp __asm__("g_7101A8AAE0");
extern u32 gStateNone __asm__("g_7101A8AAE4"), gStateActv __asm__("g_7101A8AAE8"), gStateIctv __asm__("g_7101A8AAEC");
extern u32 gMessageNone __asm__("g_7101A8AAF0"), gMessageActv __asm__("g_7101A8AAF4"),
    gMessageIctv __asm__("g_7101A8AAF8"), gMessageXdel __asm__("g_7101A8AAFC"), gMessageLact __asm__("g_7101A8AB00"),
    gMessageTact __asm__("g_7101A8AB04"), gMessageAcmp __asm__("g_7101A8AB08"), gMessageIcmp __asm__("g_7101A8AB0C");
extern bool gRegistered __asm__("g_7101A8AB18");
void Make_71005BF460(void*) __asm__("Fn_71005BF460");
void Layout_71006CA3C0(void*) __asm__("Fn_71006CA3C0");

// 0x71012F3600
void Init_012F3600() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x6C507C77, Make_71005BF460, Layout_71006CA3C0);  // hot
}
