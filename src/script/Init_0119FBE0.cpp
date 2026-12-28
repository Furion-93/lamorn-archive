// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABF34"), gLinkThka __asm__("g_71019ABF38"), gLinkComp __asm__("g_71019ABF3C"),
    gLinkTemp __asm__("g_71019ABF40");
extern u32 gStateNone __asm__("g_71019ABF44"), gStateActv __asm__("g_71019ABF48"), gStateIctv __asm__("g_71019ABF4C");
extern u32 gMessageNone __asm__("g_71019ABF50"), gMessageActv __asm__("g_71019ABF54"),
    gMessageIctv __asm__("g_71019ABF58"), gMessageXdel __asm__("g_71019ABF5C"), gMessageLact __asm__("g_71019ABF60"),
    gMessageTact __asm__("g_71019ABF64"), gMessageAcmp __asm__("g_71019ABF68"), gMessageIcmp __asm__("g_71019ABF6C");
extern bool gRegistered __asm__("g_71019ABF70");
void Make_7100C93000(void*) __asm__("Fn_7100C93000");
void Layout_7100C93160(void*) __asm__("_Z10InitC93160P9ObjC93160");

// 0x710119FBE0
void Init_0119FBE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9019068D, Make_7100C93000, Layout_7100C93160);  // hot
}
