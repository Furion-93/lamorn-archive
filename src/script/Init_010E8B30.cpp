// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DE04"), gLinkThka __asm__("g_710198DE08"), gLinkComp __asm__("g_710198DE0C"),
    gLinkTemp __asm__("g_710198DE10");
extern u32 gStateNone __asm__("g_710198DE14"), gStateActv __asm__("g_710198DE18"), gStateIctv __asm__("g_710198DE1C");
extern u32 gMessageNone __asm__("g_710198DE20"), gMessageActv __asm__("g_710198DE24"),
    gMessageIctv __asm__("g_710198DE28"), gMessageXdel __asm__("g_710198DE2C"), gMessageLact __asm__("g_710198DE30"),
    gMessageTact __asm__("g_710198DE34"), gMessageAcmp __asm__("g_710198DE38"), gMessageIcmp __asm__("g_710198DE3C");
extern bool gRegistered __asm__("g_710198DE40");
void Make_7100698120(void*) __asm__("Fn_7100698120");
void Layout_7100722160(void*) __asm__("Fn_7100722160");

// 0x71010E8B30
void Init_010E8B30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x80D8F0D7, Make_7100698120, Layout_7100722160);  // hot
}
