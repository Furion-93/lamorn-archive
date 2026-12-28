// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EDD4");
extern u32 gLinkNone __asm__("g_7101A8ED80"), gLinkThka __asm__("g_7101A8ED84"), gLinkComp __asm__("g_7101A8ED88"),
    gLinkTemp __asm__("g_7101A8ED8C");
extern u32 gStateNone __asm__("g_7101A8ED90"), gStateActv __asm__("g_7101A8ED94"), gStateIctv __asm__("g_7101A8ED98");
extern u32 gMessageNone __asm__("g_7101A8ED9C"), gMessageActv __asm__("g_7101A8EDA0"),
    gMessageIctv __asm__("g_7101A8EDA4"), gMessageXdel __asm__("g_7101A8EDA8"), gMessageLact __asm__("g_7101A8EDAC"),
    gMessageTact __asm__("g_7101A8EDB0"), gMessageAcmp __asm__("g_7101A8EDB4"), gMessageIcmp __asm__("g_7101A8EDB8");
extern bool gRegistered __asm__("g_7101A8EDDC");
extern TypedRef g_7101A8EDBC;  // 0x7101A8EDBC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100A1A4B0(void*) __asm__("Fn_7100A1A4B0");
void Layout_7100A6AC40(void*) __asm__("Fn_7100A6AC40");

// 0x7101306C80
void Init_01306C80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8EDBC.mType = *GetDefaultType();
    g_7101A8EDBC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8EDBC);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x86428169, Make_7100A1A4B0, Layout_7100A6AC40);  // hot
}
