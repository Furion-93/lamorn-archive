// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDC4C"), gLinkThka __asm__("g_71019BDC50"), gLinkComp __asm__("g_71019BDC54"),
    gLinkTemp __asm__("g_71019BDC58");
extern u32 gStateNone __asm__("g_71019BDC5C"), gStateActv __asm__("g_71019BDC60"), gStateIctv __asm__("g_71019BDC64");
extern u32 gMessageNone __asm__("g_71019BDC68"), gMessageActv __asm__("g_71019BDC6C"),
    gMessageIctv __asm__("g_71019BDC70"), gMessageXdel __asm__("g_71019BDC74"), gMessageLact __asm__("g_71019BDC78"),
    gMessageTact __asm__("g_71019BDC7C"), gMessageAcmp __asm__("g_71019BDC80"), gMessageIcmp __asm__("g_71019BDC84");
extern bool gRegistered __asm__("g_71019BDC88");
void Make_71006F11D0(void*) __asm__("Fn_71006F11D0");
void Layout_71007F2150(void*) __asm__("Fn_71007F2150");

// 0x71011C6200
void Init_011C6200() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB415D54C, Make_71006F11D0, Layout_71007F2150);  // hot
}
