// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDBB4"), gLinkThka __asm__("g_71019BDBB8"), gLinkComp __asm__("g_71019BDBBC"),
    gLinkTemp __asm__("g_71019BDBC0");
extern u32 gStateNone __asm__("g_71019BDBC4"), gStateActv __asm__("g_71019BDBC8"), gStateIctv __asm__("g_71019BDBCC");
extern u32 gMessageNone __asm__("g_71019BDBD0"), gMessageActv __asm__("g_71019BDBD4"),
    gMessageIctv __asm__("g_71019BDBD8"), gMessageXdel __asm__("g_71019BDBDC"), gMessageLact __asm__("g_71019BDBE0"),
    gMessageTact __asm__("g_71019BDBE4"), gMessageAcmp __asm__("g_71019BDBE8"), gMessageIcmp __asm__("g_71019BDBEC");
extern bool gRegistered __asm__("g_71019BDBF0");
void Make_71007AE670(void*) __asm__("Fn_71007AE670");
void Layout_7100718870(void*) __asm__("Fn_7100718870");

// 0x71011C5610
void Init_011C5610() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x689A7E50, Make_71007AE670, Layout_7100718870);  // hot
}
