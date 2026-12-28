// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101A33EB8"), gLinkThka __asm__("g_7101A33EBC"), gLinkComp __asm__("g_7101A33EC0"),
    gLinkTemp __asm__("g_7101A33EC4");
extern u32 gStateNone __asm__("g_7101A33EC8"), gStateActv __asm__("g_7101A33ECC"), gStateIctv __asm__("g_7101A33ED0");
extern u32 gMessageNone __asm__("g_7101A33ED4"), gMessageActv __asm__("g_7101A33ED8"),
    gMessageIctv __asm__("g_7101A33EDC"), gMessageXdel __asm__("g_7101A33EE0"), gMessageLact __asm__("g_7101A33EE4"),
    gMessageTact __asm__("g_7101A33EE8"), gMessageAcmp __asm__("g_7101A33EEC"), gMessageIcmp __asm__("g_7101A33EF0");
extern TypedRef g_7101A33EF4;  // 0x7101A33EF4
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126C990() {  // 0x710126C990
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A33EF4.mType = *GetDefaultType();
    g_7101A33EF4.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A33EF4);
}
