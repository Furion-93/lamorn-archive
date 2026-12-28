// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A4FCC");
extern u32 gLinkNone __asm__("g_71019A4F90"), gLinkThka __asm__("g_71019A4F94"), gLinkComp __asm__("g_71019A4F98"),
    gLinkTemp __asm__("g_71019A4F9C");
extern u32 gStateNone __asm__("g_71019A4FA0"), gStateActv __asm__("g_71019A4FA4"), gStateIctv __asm__("g_71019A4FA8");
extern u32 gMessageNone __asm__("g_71019A4FAC"), gMessageActv __asm__("g_71019A4FB0"),
    gMessageIctv __asm__("g_71019A4FB4"), gMessageXdel __asm__("g_71019A4FB8"), gMessageLact __asm__("g_71019A4FBC"),
    gMessageTact __asm__("g_71019A4FC0"), gMessageAcmp __asm__("g_71019A4FC4"), gMessageIcmp __asm__("g_71019A4FC8");
extern bool gRegistered __asm__("g_71019A4FD4");
void Make_71006339D0(void*) __asm__("Fn_71006339D0");
void Layout_71007871A0(void*) __asm__("Fn_71007871A0");

// 0x710115F570
void Init_0115F570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC615D269, Make_71006339D0, Layout_71007871A0);  // hot
}
