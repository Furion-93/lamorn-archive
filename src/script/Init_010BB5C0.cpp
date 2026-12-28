// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019874E8"), gLinkThka __asm__("g_71019874EC"), gLinkComp __asm__("g_71019874F0"),
    gLinkTemp __asm__("g_71019874F4");
extern u32 gStateNone __asm__("g_71019874F8"), gStateActv __asm__("g_71019874FC"), gStateIctv __asm__("g_7101987500");
extern u32 gMessageNone __asm__("g_7101987504"), gMessageActv __asm__("g_7101987508"),
    gMessageIctv __asm__("g_710198750C"), gMessageXdel __asm__("g_7101987510"), gMessageLact __asm__("g_7101987514"),
    gMessageTact __asm__("g_7101987518"), gMessageAcmp __asm__("g_710198751C"), gMessageIcmp __asm__("g_7101987520");
extern bool gRegistered __asm__("g_7101987524");
void Make_71010BAE50(void*) __asm__("Fn_71010BAE50");
void Layout_71010BAEF0(void*) __asm__("Fn_71010BAEF0");

// 0x71010BB5C0
void Init_010BB5C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9B395543, Make_71010BAE50, Layout_71010BAEF0);  // hot
}
