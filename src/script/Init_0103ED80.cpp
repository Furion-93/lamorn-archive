// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974AEC"), gLinkThka __asm__("g_7101974AF0"), gLinkComp __asm__("g_7101974AF4"),
    gLinkTemp __asm__("g_7101974AF8");
extern u32 gStateNone __asm__("g_7101974AFC"), gStateActv __asm__("g_7101974B00"), gStateIctv __asm__("g_7101974B04");
extern u32 gMessageNone __asm__("g_7101974B08"), gMessageActv __asm__("g_7101974B0C"),
    gMessageIctv __asm__("g_7101974B10"), gMessageXdel __asm__("g_7101974B14"), gMessageLact __asm__("g_7101974B18"),
    gMessageTact __asm__("g_7101974B1C"), gMessageAcmp __asm__("g_7101974B20"), gMessageIcmp __asm__("g_7101974B24");
extern bool gRegistered __asm__("g_7101974B28");
void Make_710087D360(void*) __asm__("Fn_710087D360");
void Layout_71007F0BE0(void*) __asm__("Fn_71007F0BE0");

// 0x710103ED80
void Init_0103ED80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x266916CA, Make_710087D360, Layout_71007F0BE0);  // hot
}
