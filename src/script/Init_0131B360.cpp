// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A987C8"), gLinkThka __asm__("g_7101A987CC"), gLinkComp __asm__("g_7101A987D0"),
    gLinkTemp __asm__("g_7101A987D4");
extern u32 gStateNone __asm__("g_7101A987D8"), gStateActv __asm__("g_7101A987DC"), gStateIctv __asm__("g_7101A987E0");
extern u32 gMessageNone __asm__("g_7101A987E4"), gMessageActv __asm__("g_7101A987E8"),
    gMessageIctv __asm__("g_7101A987EC"), gMessageXdel __asm__("g_7101A987F0"), gMessageLact __asm__("g_7101A987F4"),
    gMessageTact __asm__("g_7101A987F8"), gMessageAcmp __asm__("g_7101A987FC"), gMessageIcmp __asm__("g_7101A98800");
extern bool gRegistered __asm__("g_7101A98804");
void Make_710131ABC0(void*) __asm__("Fn_710131ABC0");
void Layout_710131AC60(void*) __asm__("Fn_710131AC60");

// 0x710131B360
void Init_0131B360() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xC4B3F5E5, Make_710131ABC0, Layout_710131AC60);  // hot
}
