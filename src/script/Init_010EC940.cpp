// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DFC0"), gLinkThka __asm__("g_710198DFC4"), gLinkComp __asm__("g_710198DFC8"),
    gLinkTemp __asm__("g_710198DFCC");
extern u32 gStateNone __asm__("g_710198DFD0"), gStateActv __asm__("g_710198DFD4"), gStateIctv __asm__("g_710198DFD8");
extern u32 gMessageNone __asm__("g_710198DFDC"), gMessageActv __asm__("g_710198DFE0"),
    gMessageIctv __asm__("g_710198DFE4"), gMessageXdel __asm__("g_710198DFE8"), gMessageLact __asm__("g_710198DFEC"),
    gMessageTact __asm__("g_710198DFF0"), gMessageAcmp __asm__("g_710198DFF4"), gMessageIcmp __asm__("g_710198DFF8");
extern bool gRegistered __asm__("g_710198DFFC");
void Make_71010EBDE0(void*) __asm__("Fn_71010EBDE0");
void Layout_71010EBE80(void*) __asm__("Fn_71010EBE80");

// 0x71010EC940
void Init_010EC940() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x26D791DD, Make_71010EBDE0, Layout_71010EBE80);  // hot
}
