// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8ED28"), gLinkThka __asm__("g_7101A8ED2C"), gLinkComp __asm__("g_7101A8ED30"),
    gLinkTemp __asm__("g_7101A8ED34");
extern u32 gStateNone __asm__("g_7101A8ED38"), gStateActv __asm__("g_7101A8ED3C"), gStateIctv __asm__("g_7101A8ED40");
extern u32 gMessageNone __asm__("g_7101A8ED44"), gMessageActv __asm__("g_7101A8ED48"),
    gMessageIctv __asm__("g_7101A8ED4C"), gMessageXdel __asm__("g_7101A8ED50"), gMessageLact __asm__("g_7101A8ED54"),
    gMessageTact __asm__("g_7101A8ED58"), gMessageAcmp __asm__("g_7101A8ED5C"), gMessageIcmp __asm__("g_7101A8ED60");
extern bool gRegistered __asm__("g_7101A8ED7C");
extern TypedRef g_7101A8ED64;  // 0x7101A8ED64
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7101305A00(void*) __asm__("Fn_7101305A00");
void Layout_7101305AA0(void*) __asm__("Fn_7101305AA0");

// 0x71013064F0
void Init_013064F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8ED64.mType = *GetDefaultType();
    g_7101A8ED64.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8ED64);
    gRegistered = RegisterLocalType(0xE3AF2E62, Make_7101305A00, Layout_7101305AA0);  // hot
}
