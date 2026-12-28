// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DB44"), gLinkThka __asm__("g_710198DB48"), gLinkComp __asm__("g_710198DB4C"),
    gLinkTemp __asm__("g_710198DB50");
extern u32 gStateNone __asm__("g_710198DB54"), gStateActv __asm__("g_710198DB58"), gStateIctv __asm__("g_710198DB5C");
extern u32 gMessageNone __asm__("g_710198DB60"), gMessageActv __asm__("g_710198DB64"),
    gMessageIctv __asm__("g_710198DB68"), gMessageXdel __asm__("g_710198DB6C"), gMessageLact __asm__("g_710198DB70"),
    gMessageTact __asm__("g_710198DB74"), gMessageAcmp __asm__("g_710198DB78"), gMessageIcmp __asm__("g_710198DB7C");
extern bool gRegistered __asm__("g_710198DB80");
void Make_7100C6D830(void*) __asm__("_Z10InitC6D830P9ObjC6D830");
void Layout_7100C6D960(void*) __asm__("fn_7100C6D960");

// 0x71010E1100
void Init_010E1100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xABBA4579, Make_7100C6D830, Layout_7100C6D960);  // hot
}
