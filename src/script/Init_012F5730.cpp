// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AB58");
extern u32 gLinkNone __asm__("g_7101A8AB1C"), gLinkThka __asm__("g_7101A8AB20"), gLinkComp __asm__("g_7101A8AB24"),
    gLinkTemp __asm__("g_7101A8AB28");
extern u32 gStateNone __asm__("g_7101A8AB2C"), gStateActv __asm__("g_7101A8AB30"), gStateIctv __asm__("g_7101A8AB34");
extern u32 gMessageNone __asm__("g_7101A8AB38"), gMessageActv __asm__("g_7101A8AB3C"),
    gMessageIctv __asm__("g_7101A8AB40"), gMessageXdel __asm__("g_7101A8AB44"), gMessageLact __asm__("g_7101A8AB48"),
    gMessageTact __asm__("g_7101A8AB4C"), gMessageAcmp __asm__("g_7101A8AB50"), gMessageIcmp __asm__("g_7101A8AB54");
extern bool gRegistered __asm__("g_7101A8AB68");
extern u64a4 g_7101A8AB60;
void Make_71012F3EB0(void*) __asm__("Fn_71012F3EB0");
void Layout_71012F3F50(void*) __asm__("Fn_71012F3F50");

// 0x71012F5730
void Init_012F5730() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AB60 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x78C33C31, Make_71012F3EB0, Layout_71012F3F50);  // hot
}
