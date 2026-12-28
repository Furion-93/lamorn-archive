// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8ABF8");
extern u32 gLinkNone __asm__("g_7101A8ABBC"), gLinkThka __asm__("g_7101A8ABC0"), gLinkComp __asm__("g_7101A8ABC4"),
    gLinkTemp __asm__("g_7101A8ABC8");
extern u32 gStateNone __asm__("g_7101A8ABCC"), gStateActv __asm__("g_7101A8ABD0"), gStateIctv __asm__("g_7101A8ABD4");
extern u32 gMessageNone __asm__("g_7101A8ABD8"), gMessageActv __asm__("g_7101A8ABDC"),
    gMessageIctv __asm__("g_7101A8ABE0"), gMessageXdel __asm__("g_7101A8ABE4"), gMessageLact __asm__("g_7101A8ABE8"),
    gMessageTact __asm__("g_7101A8ABEC"), gMessageAcmp __asm__("g_7101A8ABF0"), gMessageIcmp __asm__("g_7101A8ABF4");
extern bool gRegistered __asm__("g_7101A8AC44");
extern u64a4 g_7101A8AC00;
extern TypeHashAndId g_7101A8AC08, g_7101A8AC1C, g_7101A8AC30;
void Make_7100A95010(void*) __asm__("Fn_7100A95010");
void Layout_7100AC6500(void*) __asm__("Fn_7100AC6500");

// 0x71012F7580
void Init_012F7580() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AC00 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AC08.SetIdFirst(0xF1735348);
    g_7101A8AC1C.Set(0x8E3F9FA5);
    g_7101A8AC30.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x67D42A5D, Make_7100A95010, Layout_7100AC6500);  // hot
}
