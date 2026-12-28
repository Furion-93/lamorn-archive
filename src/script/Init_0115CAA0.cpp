// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4E48"), gLinkThka __asm__("g_71019A4E4C"), gLinkComp __asm__("g_71019A4E50"),
    gLinkTemp __asm__("g_71019A4E54");
extern u32 gStateNone __asm__("g_71019A4E58"), gStateActv __asm__("g_71019A4E5C"), gStateIctv __asm__("g_71019A4E60");
extern u32 gMessageNone __asm__("g_71019A4E64"), gMessageActv __asm__("g_71019A4E68"),
    gMessageIctv __asm__("g_71019A4E6C"), gMessageXdel __asm__("g_71019A4E70"), gMessageLact __asm__("g_71019A4E74"),
    gMessageTact __asm__("g_71019A4E78"), gMessageAcmp __asm__("g_71019A4E7C"), gMessageIcmp __asm__("g_71019A4E80");
extern bool gRegistered __asm__("g_71019A4E84");
void Make_7100C875F0(void*) __asm__("Fn_7100C875F0");
void MeasureProps5C9690(void*) __asm__("_Z18MeasureProps5C9690R12CInputStream");

// 0x710115CAA0
void Init_0115CAA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBCAA6CEC, Make_7100C875F0, MeasureProps5C9690);  // hot
}
