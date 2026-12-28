// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019763B0"), gLinkThka __asm__("g_71019763B4"), gLinkComp __asm__("g_71019763B8"),
    gLinkTemp __asm__("g_71019763BC");
extern u32 gStateNone __asm__("g_71019763C0"), gStateActv __asm__("g_71019763C4"), gStateIctv __asm__("g_71019763C8");
extern u32 gMessageNone __asm__("g_71019763CC"), gMessageActv __asm__("g_71019763D0"),
    gMessageIctv __asm__("g_71019763D4"), gMessageXdel __asm__("g_71019763D8"), gMessageLact __asm__("g_71019763DC"),
    gMessageTact __asm__("g_71019763E0"), gMessageAcmp __asm__("g_71019763E4"), gMessageIcmp __asm__("g_71019763E8");
extern bool gRegistered __asm__("g_7101976428");
extern TypeHashAndId g_71019763EC, g_7101976400, g_7101976414;
void Make_7100C554D0(void*) __asm__("Fn_7100C554D0");
void Layout_71007B7340(void*) __asm__("_Z10Init7B7340P9Obj7B7340ffffffff");

// 0x7101065420
void Init_01065420() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019763EC.Set(0xF1735348);
    g_7101976400.Set(0x8E3F9FA5);
    g_7101976414.Set(0x12D934F4);
    gRegistered = RegisterType(0x5C1AA02A, Make_7100C554D0, Layout_71007B7340);  // hot
}
