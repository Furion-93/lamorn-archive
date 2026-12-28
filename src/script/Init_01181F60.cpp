// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB638"), gLinkThka __asm__("g_71019AB63C"), gLinkComp __asm__("g_71019AB640"),
    gLinkTemp __asm__("g_71019AB644");
extern u32 gStateNone __asm__("g_71019AB648"), gStateActv __asm__("g_71019AB64C"), gStateIctv __asm__("g_71019AB650");
extern u32 gMessageNone __asm__("g_71019AB654"), gMessageActv __asm__("g_71019AB658"),
    gMessageIctv __asm__("g_71019AB65C"), gMessageXdel __asm__("g_71019AB660"), gMessageLact __asm__("g_71019AB664"),
    gMessageTact __asm__("g_71019AB668"), gMessageAcmp __asm__("g_71019AB66C"), gMessageIcmp __asm__("g_71019AB670");
extern bool gRegistered __asm__("g_71019AB674");
void Make_710093D2B0(void*) __asm__("Fn_710093D2B0");
void Layout_7100979D40(void*) __asm__("Fn_7100979D40");

// 0x7101181F60
void Init_01181F60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE8FDBD42, Make_710093D2B0, Layout_7100979D40);  // hot
}
