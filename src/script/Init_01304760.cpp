// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EC60");
extern u32 gLinkNone __asm__("g_7101A8EBE8"), gLinkThka __asm__("g_7101A8EBEC"), gLinkComp __asm__("g_7101A8EBF0"),
    gLinkTemp __asm__("g_7101A8EBF4");
extern u32 gStateNone __asm__("g_7101A8EBF8"), gStateActv __asm__("g_7101A8EBFC"), gStateIctv __asm__("g_7101A8EC00");
extern u32 gMessageNone __asm__("g_7101A8EC04"), gMessageActv __asm__("g_7101A8EC08"),
    gMessageIctv __asm__("g_7101A8EC0C"), gMessageXdel __asm__("g_7101A8EC10"), gMessageLact __asm__("g_7101A8EC14"),
    gMessageTact __asm__("g_7101A8EC18"), gMessageAcmp __asm__("g_7101A8EC1C"), gMessageIcmp __asm__("g_7101A8EC20");
extern bool gRegistered __asm__("g_7101A8EC68");
extern TypeHashAndId g_7101A8EC24, g_7101A8EC38, g_7101A8EC4C;
void Make_7100689FB0(void*) __asm__("Fn_7100689FB0");
void Layout_71005BE660(void*) __asm__("Fn_71005BE660");

// 0x7101304760
void Init_01304760() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8EC24.Set(0xF1735348);
    g_7101A8EC38.Set(0x8E3F9FA5);
    g_7101A8EC4C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x5AFDEE66, Make_7100689FB0, Layout_71005BE660);  // hot
}
