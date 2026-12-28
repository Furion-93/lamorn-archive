// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8B1A0");
extern u32 gLinkNone __asm__("g_7101A8B164"), gLinkThka __asm__("g_7101A8B168"), gLinkComp __asm__("g_7101A8B16C"),
    gLinkTemp __asm__("g_7101A8B170");
extern u32 gStateNone __asm__("g_7101A8B174"), gStateActv __asm__("g_7101A8B178"), gStateIctv __asm__("g_7101A8B17C");
extern u32 gMessageNone __asm__("g_7101A8B180"), gMessageActv __asm__("g_7101A8B184"),
    gMessageIctv __asm__("g_7101A8B188"), gMessageXdel __asm__("g_7101A8B18C"), gMessageLact __asm__("g_7101A8B190"),
    gMessageTact __asm__("g_7101A8B194"), gMessageAcmp __asm__("g_7101A8B198"), gMessageIcmp __asm__("g_7101A8B19C");
extern bool gRegistered __asm__("g_7101A8CE3C");
extern u64a4 g_7101A8B1A8;
extern TypeHashAndId g_7101A8B1B0, g_7101A8B1C4, g_7101A8B1D8;
extern Guid g_7101A8B1F0;
extern u32 g_7101A8B200;
extern TypedRef g_7101A8CE24;  // 0x7101A8CE24
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100A87310(void*) __asm__("Fn_7100A87310");
void Layout_7100AC3AC0(void*) __asm__("Fn_7100AC3AC0");

// 0x7101302F20
void Init_01302F20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8B1A8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8B1B0.SetIdFirst(0xF1735348);
    g_7101A8B1C4.Set(0x8E3F9FA5);
    g_7101A8B1D8.Set(0x12D934F4);
    g_7101A8B1F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A8B200 = 0;
    g_7101A8CE24.mType = *GetDefaultType();
    g_7101A8CE24.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8CE24);
    gRegistered = RegisterLocalType(0x457649A5, Make_7100A87310, Layout_7100AC3AC0);  // hot
}
