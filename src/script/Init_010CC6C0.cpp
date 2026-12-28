// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987BF0"), gLinkThka __asm__("g_7101987BF4"), gLinkComp __asm__("g_7101987BF8"),
    gLinkTemp __asm__("g_7101987BFC");
extern u32 gStateNone __asm__("g_7101987C00"), gStateActv __asm__("g_7101987C04"), gStateIctv __asm__("g_7101987C08");
extern u32 gMessageNone __asm__("g_7101987C0C"), gMessageActv __asm__("g_7101987C10"),
    gMessageIctv __asm__("g_7101987C14"), gMessageXdel __asm__("g_7101987C18"), gMessageLact __asm__("g_7101987C1C"),
    gMessageTact __asm__("g_7101987C20"), gMessageAcmp __asm__("g_7101987C24"), gMessageIcmp __asm__("g_7101987C28");
extern bool gRegistered __asm__("g_7101987C2C");
void Make_71010CBE20(void*) __asm__("Fn_71010CBE20");
void Layout_71010CBEC0(void*) __asm__("Fn_71010CBEC0");

// 0x71010CC6C0
void Init_010CC6C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x435C7F1C, Make_71010CBE20, Layout_71010CBEC0);  // hot
}
