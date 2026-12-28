// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019871E8"), gLinkThka __asm__("g_71019871EC"), gLinkComp __asm__("g_71019871F0"),
    gLinkTemp __asm__("g_71019871F4");
extern u32 gStateNone __asm__("g_71019871F8"), gStateActv __asm__("g_71019871FC"), gStateIctv __asm__("g_7101987200");
extern u32 gMessageNone __asm__("g_7101987204"), gMessageActv __asm__("g_7101987208"),
    gMessageIctv __asm__("g_710198720C"), gMessageXdel __asm__("g_7101987210"), gMessageLact __asm__("g_7101987214"),
    gMessageTact __asm__("g_7101987218"), gMessageAcmp __asm__("g_710198721C"), gMessageIcmp __asm__("g_7101987220");
extern bool gRegistered __asm__("g_7101987224");
void Make_71008C7480(void*) __asm__("Fn_71008C7480");
void Layout_71007F48D0(void*) __asm__("Fn_71007F48D0");

// 0x71010B3880
void Init_010B3880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB5F34BD6, Make_71008C7480, Layout_71007F48D0);  // hot
}
