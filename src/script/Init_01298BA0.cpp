// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A51DF4");
extern u32 gLinkNone __asm__("g_7101A51DB8"), gLinkThka __asm__("g_7101A51DBC"), gLinkComp __asm__("g_7101A51DC0"),
    gLinkTemp __asm__("g_7101A51DC4");
extern u32 gStateNone __asm__("g_7101A51DC8"), gStateActv __asm__("g_7101A51DCC"), gStateIctv __asm__("g_7101A51DD0");
extern u32 gMessageNone __asm__("g_7101A51DD4"), gMessageActv __asm__("g_7101A51DD8"),
    gMessageIctv __asm__("g_7101A51DDC"), gMessageXdel __asm__("g_7101A51DE0"), gMessageLact __asm__("g_7101A51DE4"),
    gMessageTact __asm__("g_7101A51DE8"), gMessageAcmp __asm__("g_7101A51DEC"), gMessageIcmp __asm__("g_7101A51DF0");
extern Guid g_7101A51E00;
extern TypeHashAndId g_7101A51E10, g_7101A51E24, g_7101A51E38;
extern u32 g_7101A51E4C;

void Init_01298BA0() {  // 0x7101298BA0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A51E00 = ParseGuid("1e85abbf-382f-4f57-883c-4a4d55a031be");
    g_7101A51E10.Set(0xF1735348);
    g_7101A51E24.Set(0x8E3F9FA5);
    g_7101A51E38.Set(0x12D934F4);
    g_7101A51E4C = 0xF5BE0D2B;
}
