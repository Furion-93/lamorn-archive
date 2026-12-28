// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A81094");
extern u32 gLinkNone __asm__("g_7101A7F420"), gLinkThka __asm__("g_7101A7F424"), gLinkComp __asm__("g_7101A7F428"),
    gLinkTemp __asm__("g_7101A7F42C");
extern u32 gStateNone __asm__("g_7101A7F430"), gStateActv __asm__("g_7101A7F434"), gStateIctv __asm__("g_7101A7F438");
extern u32 gMessageNone __asm__("g_7101A7F43C"), gMessageActv __asm__("g_7101A7F440"),
    gMessageIctv __asm__("g_7101A7F444"), gMessageXdel __asm__("g_7101A7F448"), gMessageLact __asm__("g_7101A7F44C"),
    gMessageTact __asm__("g_7101A7F450"), gMessageAcmp __asm__("g_7101A7F454"), gMessageIcmp __asm__("g_7101A7F458");
extern bool gRegistered __asm__("g_7101A8109C");
extern Guid g_7101A7F460;
extern u32 g_7101A7F470;
void Make_71008FC3A0(void*) __asm__("Fn_71008FC3A0");
void Layout_710083A4B0(void*) __asm__("Fn_710083A4B0");

// 0x71012DB9F0
void Init_012DB9F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A7F460 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A7F470 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x8150CA75, Make_71008FC3A0, Layout_710083A4B0);  // hot
}
