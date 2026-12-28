// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AB32C");
extern u32 gLinkNone __asm__("g_71019AB2F0"), gLinkThka __asm__("g_71019AB2F4"), gLinkComp __asm__("g_71019AB2F8"),
    gLinkTemp __asm__("g_71019AB2FC");
extern u32 gStateNone __asm__("g_71019AB300"), gStateActv __asm__("g_71019AB304"), gStateIctv __asm__("g_71019AB308");
extern u32 gMessageNone __asm__("g_71019AB30C"), gMessageActv __asm__("g_71019AB310"),
    gMessageIctv __asm__("g_71019AB314"), gMessageXdel __asm__("g_71019AB318"), gMessageLact __asm__("g_71019AB31C"),
    gMessageTact __asm__("g_71019AB320"), gMessageAcmp __asm__("g_71019AB324"), gMessageIcmp __asm__("g_71019AB328");
extern bool gRegistered __asm__("g_71019AB334");
void Make_7101174100(void*) __asm__("Fn_7101174100");
void Layout_71011741A0(void*) __asm__("Fn_71011741A0");

// 0x7101174C40
void Init_01174C40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xE21C5510, Make_7101174100, Layout_71011741A0);  // hot
}
