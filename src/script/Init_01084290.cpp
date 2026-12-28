// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979100"), gLinkThka __asm__("g_7101979104"), gLinkComp __asm__("g_7101979108"),
    gLinkTemp __asm__("g_710197910C");
extern u32 gStateNone __asm__("g_7101979110"), gStateActv __asm__("g_7101979114"), gStateIctv __asm__("g_7101979118");
extern u32 gMessageNone __asm__("g_710197911C"), gMessageActv __asm__("g_7101979120"),
    gMessageIctv __asm__("g_7101979124"), gMessageXdel __asm__("g_7101979128"), gMessageLact __asm__("g_710197912C"),
    gMessageTact __asm__("g_7101979130"), gMessageAcmp __asm__("g_7101979134"), gMessageIcmp __asm__("g_7101979138");
extern bool gRegistered __asm__("g_710197913C");
void Make_7100C5A9A0(void*) __asm__("Fn_7100C5A9A0");
void Layout_7100C5AAA0(void*) __asm__("fn_7100C5AAA0");

// 0x7101084290
void Init_01084290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDA097CA1, Make_7100C5A9A0, Layout_7100C5AAA0);  // hot
}
