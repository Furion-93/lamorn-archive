// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A77EA8"), gLinkThka __asm__("g_7101A77EAC"), gLinkComp __asm__("g_7101A77EB0"),
    gLinkTemp __asm__("g_7101A77EB4");
extern u32 gStateNone __asm__("g_7101A77EB8"), gStateActv __asm__("g_7101A77EBC"), gStateIctv __asm__("g_7101A77EC0");
extern u32 gMessageNone __asm__("g_7101A77EC4"), gMessageActv __asm__("g_7101A77EC8"),
    gMessageIctv __asm__("g_7101A77ECC"), gMessageXdel __asm__("g_7101A77ED0"), gMessageLact __asm__("g_7101A77ED4"),
    gMessageTact __asm__("g_7101A77ED8"), gMessageAcmp __asm__("g_7101A77EDC"), gMessageIcmp __asm__("g_7101A77EE0");
extern bool gRegistered __asm__("g_7101A77F20");
extern TypeHashAndId g_7101A77EE4, g_7101A77EF8, g_7101A77F0C;
void Make_71012D3470(void*) __asm__("Fn_71012D3470");
void Layout_71012D3510(void*) __asm__("Fn_71012D3510");

// 0x71012D3B50
void Init_012D3B50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A77EE4.Set(0xF1735348);
    g_7101A77EF8.Set(0x8E3F9FA5);
    g_7101A77F0C.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x00543A7C, Make_71012D3470, Layout_71012D3510);  // hot
}
