// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197B664");
extern u32 gLinkNone __asm__("g_710197B5EC"), gLinkThka __asm__("g_710197B5F0"), gLinkComp __asm__("g_710197B5F4"),
    gLinkTemp __asm__("g_710197B5F8");
extern u32 gStateNone __asm__("g_710197B5FC"), gStateActv __asm__("g_710197B600"), gStateIctv __asm__("g_710197B604");
extern u32 gMessageNone __asm__("g_710197B608"), gMessageActv __asm__("g_710197B60C"),
    gMessageIctv __asm__("g_710197B610"), gMessageXdel __asm__("g_710197B614"), gMessageLact __asm__("g_710197B618"),
    gMessageTact __asm__("g_710197B61C"), gMessageAcmp __asm__("g_710197B620"), gMessageIcmp __asm__("g_710197B624");
extern bool gRegistered __asm__("g_710197D2AC");
extern TypeHashAndId g_710197B628, g_710197B63C, g_710197B650;
extern u64a4 g_710197B66C;
extern Guid g_710197B678;
extern u32 g_710197B688;
void Make_7100C5FA90(void*) __asm__("Fn_7100C5FA90");
void Layout_71006E2390(void*) __asm__("_Z10Init6E2390P9Obj6E2390");

// 0x71010926F0
void Init_010926F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710197B628.Set(0xF1735348);
    g_710197B63C.Set(0x8E3F9FA5);
    g_710197B650.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710197B66C = 0xFFFFFFFFFFFFFFFF;
    g_710197B678 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710197B688 = 0;
    gRegistered = RegisterType(0xE763A808, Make_7100C5FA90, Layout_71006E2390);  // hot
}
