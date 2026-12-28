// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8AD1C"), gLinkThka __asm__("g_7101A8AD20"), gLinkComp __asm__("g_7101A8AD24"),
    gLinkTemp __asm__("g_7101A8AD28");
extern u32 gStateNone __asm__("g_7101A8AD2C"), gStateActv __asm__("g_7101A8AD30"), gStateIctv __asm__("g_7101A8AD34");
extern u32 gMessageNone __asm__("g_7101A8AD38"), gMessageActv __asm__("g_7101A8AD3C"),
    gMessageIctv __asm__("g_7101A8AD40"), gMessageXdel __asm__("g_7101A8AD44"), gMessageLact __asm__("g_7101A8AD48"),
    gMessageTact __asm__("g_7101A8AD4C"), gMessageAcmp __asm__("g_7101A8AD50"), gMessageIcmp __asm__("g_7101A8AD54");
extern bool gRegistered __asm__("g_7101A8AD58");
void Make_71012FA360(void*) __asm__("Fn_71012FA360");
void Layout_71012FA400(void*) __asm__("Fn_71012FA400");

// 0x71012FABD0
void Init_012FABD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xC3DC01C1, Make_71012FA360, Layout_71012FA400);  // hot
}
