// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101A33E64"), gLinkThka __asm__("g_7101A33E68"), gLinkComp __asm__("g_7101A33E6C"),
    gLinkTemp __asm__("g_7101A33E70");
extern u32 gStateNone __asm__("g_7101A33E74"), gStateActv __asm__("g_7101A33E78"), gStateIctv __asm__("g_7101A33E7C");
extern u32 gMessageNone __asm__("g_7101A33E80"), gMessageActv __asm__("g_7101A33E84"),
    gMessageIctv __asm__("g_7101A33E88"), gMessageXdel __asm__("g_7101A33E8C"), gMessageLact __asm__("g_7101A33E90"),
    gMessageTact __asm__("g_7101A33E94"), gMessageAcmp __asm__("g_7101A33E98"), gMessageIcmp __asm__("g_7101A33E9C");
extern TypedRef g_7101A33EA0;  // 0x7101A33EA0
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126C890() {  // 0x710126C890
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A33EA0.mType = *GetDefaultType();
    g_7101A33EA0.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A33EA0);
}
