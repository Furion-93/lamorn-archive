// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A728"), gLinkThka __asm__("g_7101A8A72C"), gLinkComp __asm__("g_7101A8A730"),
    gLinkTemp __asm__("g_7101A8A734");
extern u32 gStateNone __asm__("g_7101A8A738"), gStateActv __asm__("g_7101A8A73C"), gStateIctv __asm__("g_7101A8A740");
extern u32 gMessageNone __asm__("g_7101A8A744"), gMessageActv __asm__("g_7101A8A748"),
    gMessageIctv __asm__("g_7101A8A74C"), gMessageXdel __asm__("g_7101A8A750"), gMessageLact __asm__("g_7101A8A754"),
    gMessageTact __asm__("g_7101A8A758"), gMessageAcmp __asm__("g_7101A8A75C"), gMessageIcmp __asm__("g_7101A8A760");
extern bool gRegistered __asm__("g_7101A8A764");
void Make_71012EC920(void*) __asm__("Fn_71012EC920");
void Layout_71012EC9C0(void*) __asm__("Fn_71012EC9C0");

// 0x71012ED040
void Init_012ED040() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xFD60BDA4, Make_71012EC920, Layout_71012EC9C0);  // hot
}
