// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198BB34");
extern u32 gLinkNone __asm__("g_710198BAF8"), gLinkThka __asm__("g_710198BAFC"), gLinkComp __asm__("g_710198BB00"),
    gLinkTemp __asm__("g_710198BB04");
extern u32 gStateNone __asm__("g_710198BB08"), gStateActv __asm__("g_710198BB0C"), gStateIctv __asm__("g_710198BB10");
extern u32 gMessageNone __asm__("g_710198BB14"), gMessageActv __asm__("g_710198BB18"),
    gMessageIctv __asm__("g_710198BB1C"), gMessageXdel __asm__("g_710198BB20"), gMessageLact __asm__("g_710198BB24"),
    gMessageTact __asm__("g_710198BB28"), gMessageAcmp __asm__("g_710198BB2C"), gMessageIcmp __asm__("g_710198BB30");
extern bool gRegistered __asm__("g_710198D7B4");
extern TypeHashAndId g_710198BB3C, g_710198BB50, g_710198BB64;
extern u64a4 g_710198BB78;
extern Guid g_710198BB80;
extern u32 g_710198BB90;
void Make_71008AEDF0(void*) __asm__("Fn_71008AEDF0");
void Layout_71009215C0(void*) __asm__("Fn_71009215C0");

// 0x71010DBB90
void Init_010DBB90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198BB3C.Set(0xF1735348);
    g_710198BB50.Set(0x8E3F9FA5);
    g_710198BB64.Set(0x12D934F4);
    g_710198BB78 = 0xFFFFFFFFFFFFFFFF;
    g_710198BB80 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710198BB90 = 0;
    gRegistered = RegisterType(0x18249771, Make_71008AEDF0, Layout_71009215C0);  // hot
}
