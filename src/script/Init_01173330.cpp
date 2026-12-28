// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB1EC"), gLinkThka __asm__("g_71019AB1F0"), gLinkComp __asm__("g_71019AB1F4"),
    gLinkTemp __asm__("g_71019AB1F8");
extern u32 gStateNone __asm__("g_71019AB1FC"), gStateActv __asm__("g_71019AB200"), gStateIctv __asm__("g_71019AB204");
extern u32 gMessageNone __asm__("g_71019AB208"), gMessageActv __asm__("g_71019AB20C"),
    gMessageIctv __asm__("g_71019AB210"), gMessageXdel __asm__("g_71019AB214"), gMessageLact __asm__("g_71019AB218"),
    gMessageTact __asm__("g_71019AB21C"), gMessageAcmp __asm__("g_71019AB220"), gMessageIcmp __asm__("g_71019AB224");
extern bool gRegistered __asm__("g_71019AB228");
void Make_7100C8EA60(void*) __asm__("Fn_7100C8EA60");
void Layout_710041D990(void*) __asm__("fn_710041D990");

// 0x7101173330
void Init_01173330() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x20E28FC0, Make_7100C8EA60, Layout_710041D990);  // hot
}
