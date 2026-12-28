// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DD84"), gLinkThka __asm__("g_710198DD88"), gLinkComp __asm__("g_710198DD8C"),
    gLinkTemp __asm__("g_710198DD90");
extern u32 gStateNone __asm__("g_710198DD94"), gStateActv __asm__("g_710198DD98"), gStateIctv __asm__("g_710198DD9C");
extern u32 gMessageNone __asm__("g_710198DDA0"), gMessageActv __asm__("g_710198DDA4"),
    gMessageIctv __asm__("g_710198DDA8"), gMessageXdel __asm__("g_710198DDAC"), gMessageLact __asm__("g_710198DDB0"),
    gMessageTact __asm__("g_710198DDB4"), gMessageAcmp __asm__("g_710198DDB8"), gMessageIcmp __asm__("g_710198DDBC");
extern bool gRegistered __asm__("g_710198DDC0");
void Make_7100739880(void*) __asm__("Fn_7100739880");
void Layout_71006A4E50(void*) __asm__("Fn_71006A4E50");

// 0x71010E7750
void Init_010E7750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x747F07E1, Make_7100739880, Layout_71006A4E50);  // hot
}
