// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8ABA8");
extern u32 gLinkNone __asm__("g_7101A8AB6C"), gLinkThka __asm__("g_7101A8AB70"), gLinkComp __asm__("g_7101A8AB74"),
    gLinkTemp __asm__("g_7101A8AB78");
extern u32 gStateNone __asm__("g_7101A8AB7C"), gStateActv __asm__("g_7101A8AB80"), gStateIctv __asm__("g_7101A8AB84");
extern u32 gMessageNone __asm__("g_7101A8AB88"), gMessageActv __asm__("g_7101A8AB8C"),
    gMessageIctv __asm__("g_7101A8AB90"), gMessageXdel __asm__("g_7101A8AB94"), gMessageLact __asm__("g_7101A8AB98"),
    gMessageTact __asm__("g_7101A8AB9C"), gMessageAcmp __asm__("g_7101A8ABA0"), gMessageIcmp __asm__("g_7101A8ABA4");
extern bool gRegistered __asm__("g_7101A8ABB8");
extern u64a4 g_7101A8ABB0;
void Make_710083F910(void*) __asm__("Fn_710083F910");
void Layout_71008F1F00(void*) __asm__("Fn_71008F1F00");

// 0x71012F6A80
void Init_012F6A80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ABB0 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x0A510455, Make_710083F910, Layout_71008F1F00);  // hot
}
