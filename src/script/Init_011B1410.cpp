// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B7864");
extern u32 gLinkNone __asm__("g_71019B5C04"), gLinkThka __asm__("g_71019B5C08"), gLinkComp __asm__("g_71019B5C0C"),
    gLinkTemp __asm__("g_71019B5C10");
extern u32 gStateNone __asm__("g_71019B5C14"), gStateActv __asm__("g_71019B5C18"), gStateIctv __asm__("g_71019B5C1C");
extern u32 gMessageNone __asm__("g_71019B5C20"), gMessageActv __asm__("g_71019B5C24"),
    gMessageIctv __asm__("g_71019B5C28"), gMessageXdel __asm__("g_71019B5C2C"), gMessageLact __asm__("g_71019B5C30"),
    gMessageTact __asm__("g_71019B5C34"), gMessageAcmp __asm__("g_71019B5C38"), gMessageIcmp __asm__("g_71019B5C3C");
extern bool gRegistered __asm__("g_71019B786C");
extern u32 g_71019B5C40;
void Make_7100B0D0B0(void*) __asm__("Fn_7100B0D0B0");
void Layout_7100B1F2A0(void*) __asm__("Fn_7100B1F2A0");

// 0x71011B1410
void Init_011B1410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019B5C40 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xF7EF62E3, Make_7100B0D0B0, Layout_7100B1F2A0);  // hot
}
