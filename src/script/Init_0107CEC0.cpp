// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978E48"), gLinkThka __asm__("g_7101978E4C"), gLinkComp __asm__("g_7101978E50"),
    gLinkTemp __asm__("g_7101978E54");
extern u32 gStateNone __asm__("g_7101978E58"), gStateActv __asm__("g_7101978E5C"), gStateIctv __asm__("g_7101978E60");
extern u32 gMessageNone __asm__("g_7101978E64"), gMessageActv __asm__("g_7101978E68"),
    gMessageIctv __asm__("g_7101978E6C"), gMessageXdel __asm__("g_7101978E70"), gMessageLact __asm__("g_7101978E74"),
    gMessageTact __asm__("g_7101978E78"), gMessageAcmp __asm__("g_7101978E7C"), gMessageIcmp __asm__("g_7101978E80");
extern bool gRegistered __asm__("g_7101978E84");
void Make_71008D5EF0(void*) __asm__("Fn_71008D5EF0");
void Layout_7100808570(void*) __asm__("Fn_7100808570");

// 0x710107CEC0
void Init_0107CEC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2AA11A76, Make_71008D5EF0, Layout_7100808570);  // hot
}
