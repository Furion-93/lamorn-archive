// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986F28"), gLinkThka __asm__("g_7101986F2C"), gLinkComp __asm__("g_7101986F30"),
    gLinkTemp __asm__("g_7101986F34");
extern u32 gStateNone __asm__("g_7101986F38"), gStateActv __asm__("g_7101986F3C"), gStateIctv __asm__("g_7101986F40");
extern u32 gMessageNone __asm__("g_7101986F44"), gMessageActv __asm__("g_7101986F48"),
    gMessageIctv __asm__("g_7101986F4C"), gMessageXdel __asm__("g_7101986F50"), gMessageLact __asm__("g_7101986F54"),
    gMessageTact __asm__("g_7101986F58"), gMessageAcmp __asm__("g_7101986F5C"), gMessageIcmp __asm__("g_7101986F60");
extern bool gRegistered __asm__("g_7101986F64");
void Make_71010AC760(void*) __asm__("Fn_71010AC760");
void Layout_71010AC800(void*) __asm__("Fn_71010AC800");

// 0x71010AD2C0
void Init_010AD2C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9AB9AD47, Make_71010AC760, Layout_71010AC800);  // hot
}
