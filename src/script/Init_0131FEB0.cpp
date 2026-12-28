// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98B1C"), gLinkThka __asm__("g_7101A98B20"), gLinkComp __asm__("g_7101A98B24"),
    gLinkTemp __asm__("g_7101A98B28");
extern u32 gStateNone __asm__("g_7101A98B2C"), gStateActv __asm__("g_7101A98B30"), gStateIctv __asm__("g_7101A98B34");
extern u32 gMessageNone __asm__("g_7101A98B38"), gMessageActv __asm__("g_7101A98B3C"),
    gMessageIctv __asm__("g_7101A98B40"), gMessageXdel __asm__("g_7101A98B44"), gMessageLact __asm__("g_7101A98B48"),
    gMessageTact __asm__("g_7101A98B4C"), gMessageAcmp __asm__("g_7101A98B50"), gMessageIcmp __asm__("g_7101A98B54");
extern bool gRegistered __asm__("g_7101A98B94");
extern TypeHashAndId g_7101A98B58, g_7101A98B6C, g_7101A98B80;
void Make_710131F770(void*) __asm__("Fn_710131F770");
void Layout_710131F810(void*) __asm__("Fn_710131F810");

// 0x710131FEB0
void Init_0131FEB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98B58.Set(0xF1735348);
    g_7101A98B6C.Set(0x8E3F9FA5);
    g_7101A98B80.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x14BE2E80, Make_710131F770, Layout_710131F810);  // hot
}
