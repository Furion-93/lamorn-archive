// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB878"), gLinkThka __asm__("g_71019AB87C"), gLinkComp __asm__("g_71019AB880"),
    gLinkTemp __asm__("g_71019AB884");
extern u32 gStateNone __asm__("g_71019AB888"), gStateActv __asm__("g_71019AB88C"), gStateIctv __asm__("g_71019AB890");
extern u32 gMessageNone __asm__("g_71019AB894"), gMessageActv __asm__("g_71019AB898"),
    gMessageIctv __asm__("g_71019AB89C"), gMessageXdel __asm__("g_71019AB8A0"), gMessageLact __asm__("g_71019AB8A4"),
    gMessageTact __asm__("g_71019AB8A8"), gMessageAcmp __asm__("g_71019AB8AC"), gMessageIcmp __asm__("g_71019AB8B0");
extern bool gRegistered __asm__("g_71019AB8B4");
void Make_7100766A40(void*) __asm__("Fn_7100766A40");
void Layout_710088C3D0(void*) __asm__("Fn_710088C3D0");

// 0x710118AB70
void Init_0118AB70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF8EDC18B, Make_7100766A40, Layout_710088C3D0);  // hot
}
