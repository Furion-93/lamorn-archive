// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019872E8"), gLinkThka __asm__("g_71019872EC"), gLinkComp __asm__("g_71019872F0"),
    gLinkTemp __asm__("g_71019872F4");
extern u32 gStateNone __asm__("g_71019872F8"), gStateActv __asm__("g_71019872FC"), gStateIctv __asm__("g_7101987300");
extern u32 gMessageNone __asm__("g_7101987304"), gMessageActv __asm__("g_7101987308"),
    gMessageIctv __asm__("g_710198730C"), gMessageXdel __asm__("g_7101987310"), gMessageLact __asm__("g_7101987314"),
    gMessageTact __asm__("g_7101987318"), gMessageAcmp __asm__("g_710198731C"), gMessageIcmp __asm__("g_7101987320");
extern bool gRegistered __asm__("g_7101987324");
void Make_7100C672A0(void*) __asm__("Fn_7100C672A0");
void Layout_71006A6480(void*) __asm__("_Z10Init6A6480P9Obj6A6480ffffffff");

// 0x71010B6CC0
void Init_010B6CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD9286FE9, Make_7100C672A0, Layout_71006A6480);  // hot
}
