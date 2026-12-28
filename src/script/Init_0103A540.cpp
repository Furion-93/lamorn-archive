// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019747B0"), gLinkThka __asm__("g_71019747B4"), gLinkComp __asm__("g_71019747B8"),
    gLinkTemp __asm__("g_71019747BC");
extern u32 gStateNone __asm__("g_71019747C0"), gStateActv __asm__("g_71019747C4"), gStateIctv __asm__("g_71019747C8");
extern u32 gMessageNone __asm__("g_71019747CC"), gMessageActv __asm__("g_71019747D0"),
    gMessageIctv __asm__("g_71019747D4"), gMessageXdel __asm__("g_71019747D8"), gMessageLact __asm__("g_71019747DC"),
    gMessageTact __asm__("g_71019747E0"), gMessageAcmp __asm__("g_71019747E4"), gMessageIcmp __asm__("g_71019747E8");
extern bool gRegistered __asm__("g_7101974828");
extern TypeHashAndId g_71019747EC, g_7101974800, g_7101974814;
void Make_7100C50120(void*) __asm__("Fn_7100C50120");
void Layout_7100C503E0(void*) __asm__("fn_7100C503E0");

// 0x710103A540
void Init_0103A540() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019747EC.Set(0xF1735348);
    g_7101974800.Set(0x8E3F9FA5);
    g_7101974814.Set(0x12D934F4);
    gRegistered = RegisterType(0x42A85D6F, Make_7100C50120, Layout_7100C503E0);  // hot
}
