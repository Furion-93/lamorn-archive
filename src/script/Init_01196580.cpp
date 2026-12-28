// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABB78"), gLinkThka __asm__("g_71019ABB7C"), gLinkComp __asm__("g_71019ABB80"),
    gLinkTemp __asm__("g_71019ABB84");
extern u32 gStateNone __asm__("g_71019ABB88"), gStateActv __asm__("g_71019ABB8C"), gStateIctv __asm__("g_71019ABB90");
extern u32 gMessageNone __asm__("g_71019ABB94"), gMessageActv __asm__("g_71019ABB98"),
    gMessageIctv __asm__("g_71019ABB9C"), gMessageXdel __asm__("g_71019ABBA0"), gMessageLact __asm__("g_71019ABBA4"),
    gMessageTact __asm__("g_71019ABBA8"), gMessageAcmp __asm__("g_71019ABBAC"), gMessageIcmp __asm__("g_71019ABBB0");
extern bool gRegistered __asm__("g_71019ABBB4");
void Make_7100C91790(void*) __asm__("_Z10InitC91790P9ObjC91790");
void MeasureProps6595C0(void*) __asm__("_Z18MeasureProps6595C0R12CInputStream");

// 0x7101196580
void Init_01196580() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBE59796A, Make_7100C91790, MeasureProps6595C0);  // hot
}
