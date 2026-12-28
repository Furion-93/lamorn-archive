// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA2060");
extern u32 gLinkNone __asm__("g_7101AA2010"), gLinkThka __asm__("g_7101AA2014"), gLinkComp __asm__("g_7101AA2018"),
    gLinkTemp __asm__("g_7101AA201C");
extern u32 gStateNone __asm__("g_7101AA2020"), gStateActv __asm__("g_7101AA2024"), gStateIctv __asm__("g_7101AA2028");
extern u32 gMessageNone __asm__("g_7101AA202C"), gMessageActv __asm__("g_7101AA2030"),
    gMessageIctv __asm__("g_7101AA2034"), gMessageXdel __asm__("g_7101AA2038"), gMessageLact __asm__("g_7101AA203C"),
    gMessageTact __asm__("g_7101AA2040"), gMessageAcmp __asm__("g_7101AA2044"), gMessageIcmp __asm__("g_7101AA2048");
extern Guid g_7101AA2050;
extern u32 g_7101AA2068, g_7101AA3C90, g_7101AA3C94;
extern f32 g_7101AA3C8C;

void Init_01334E40() {  // 0x7101334E40
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101AA2050 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA2068 = 0;
    g_7101AA3C8C = HashAsFloat(0x36FED1A1);  // message hudgauge.set_idle_enabled
    g_7101AA3C90 = 0x88698C5D;  // message hudgauge.idle_reached
    g_7101AA3C94 = 0xFAD9C6BC;  // message hudgauge.idle_reset
}
