// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A72524");
extern u32 gLinkNone __asm__("g_7101A724AC"), gLinkThka __asm__("g_7101A724B0"), gLinkComp __asm__("g_7101A724B4"),
    gLinkTemp __asm__("g_7101A724B8");
extern u32 gStateNone __asm__("g_7101A724BC"), gStateActv __asm__("g_7101A724C0"), gStateIctv __asm__("g_7101A724C4");
extern u32 gMessageNone __asm__("g_7101A724C8"), gMessageActv __asm__("g_7101A724CC"),
    gMessageIctv __asm__("g_7101A724D0"), gMessageXdel __asm__("g_7101A724D4"), gMessageLact __asm__("g_7101A724D8"),
    gMessageTact __asm__("g_7101A724DC"), gMessageAcmp __asm__("g_7101A724E0"), gMessageIcmp __asm__("g_7101A724E4");
extern bool gRegistered __asm__("g_7101A72540");
extern TypeHashAndId g_7101A724E8, g_7101A724FC, g_7101A72510;
extern Guid g_7101A72530;
void Make_71006D3E60(void*) __asm__("Fn_71006D3E60");
void Layout_71006A6C50(void*) __asm__("_Z10Init6A6C50P9Obj6A6C50");

// 0x71012C2630
void Init_012C2630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A724E8.Set(0xF1735348);
    g_7101A724FC.Set(0x8E3F9FA5);
    g_7101A72510.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A72530 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    gRegistered = RegisterLocalType(0xE888BD6D, Make_71006D3E60, Layout_71006A6C50);  // hot
}
