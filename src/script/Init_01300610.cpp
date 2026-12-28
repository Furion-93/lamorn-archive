// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101A8AFC0"), gLinkThka __asm__("g_7101A8AFC4"), gLinkComp __asm__("g_7101A8AFC8"),
    gLinkTemp __asm__("g_7101A8AFCC");
extern u32 gStateNone __asm__("g_7101A8AFD0"), gStateActv __asm__("g_7101A8AFD4"), gStateIctv __asm__("g_7101A8AFD8");
extern u32 gMessageNone __asm__("g_7101A8AFDC"), gMessageActv __asm__("g_7101A8AFE0"),
    gMessageIctv __asm__("g_7101A8AFE4"), gMessageXdel __asm__("g_7101A8AFE8"), gMessageLact __asm__("g_7101A8AFEC"),
    gMessageTact __asm__("g_7101A8AFF0"), gMessageAcmp __asm__("g_7101A8AFF4"), gMessageIcmp __asm__("g_7101A8AFF8");
extern TypedRef g_7101A8AFFC;  // 0x7101A8AFFC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01300610() {  // 0x7101300610
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8AFFC.mType = *GetDefaultType();
    g_7101A8AFFC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8AFFC);
}
