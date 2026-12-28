// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DD44"), gLinkThka __asm__("g_710198DD48"), gLinkComp __asm__("g_710198DD4C"),
    gLinkTemp __asm__("g_710198DD50");
extern u32 gStateNone __asm__("g_710198DD54"), gStateActv __asm__("g_710198DD58"), gStateIctv __asm__("g_710198DD5C");
extern u32 gMessageNone __asm__("g_710198DD60"), gMessageActv __asm__("g_710198DD64"),
    gMessageIctv __asm__("g_710198DD68"), gMessageXdel __asm__("g_710198DD6C"), gMessageLact __asm__("g_710198DD70"),
    gMessageTact __asm__("g_710198DD74"), gMessageAcmp __asm__("g_710198DD78"), gMessageIcmp __asm__("g_710198DD7C");
extern bool gRegistered __asm__("g_710198DD80");
void Make_7100C6DF90(void*) __asm__("fn_7100C6DF90");
void Layout_7100C6E090(void*) __asm__("_Z10InitC6E090P9ObjC6E090");

// 0x71010E7010
void Init_010E7010() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3F85FEE0, Make_7100C6DF90, Layout_7100C6E090);  // hot
}
