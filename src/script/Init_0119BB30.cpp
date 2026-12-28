// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABD38"), gLinkThka __asm__("g_71019ABD3C"), gLinkComp __asm__("g_71019ABD40"),
    gLinkTemp __asm__("g_71019ABD44");
extern u32 gStateNone __asm__("g_71019ABD48"), gStateActv __asm__("g_71019ABD4C"), gStateIctv __asm__("g_71019ABD50");
extern u32 gMessageNone __asm__("g_71019ABD54"), gMessageActv __asm__("g_71019ABD58"),
    gMessageIctv __asm__("g_71019ABD5C"), gMessageXdel __asm__("g_71019ABD60"), gMessageLact __asm__("g_71019ABD64"),
    gMessageTact __asm__("g_71019ABD68"), gMessageAcmp __asm__("g_71019ABD6C"), gMessageIcmp __asm__("g_71019ABD70");
extern bool gRegistered __asm__("g_71019ABD74");
void Make_71009248B0(void*) __asm__("Fn_71009248B0");
void Layout_7100868230(void*) __asm__("Fn_7100868230");

// 0x710119BB30
void Init_0119BB30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3CCA7BB9, Make_71009248B0, Layout_7100868230);  // hot
}
