// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A60438");
extern u32 gLinkNone __asm__("g_7101A603FC"), gLinkThka __asm__("g_7101A60400"), gLinkComp __asm__("g_7101A60404"),
    gLinkTemp __asm__("g_7101A60408");
extern u32 gStateNone __asm__("g_7101A6040C"), gStateActv __asm__("g_7101A60410"), gStateIctv __asm__("g_7101A60414");
extern u32 gMessageNone __asm__("g_7101A60418"), gMessageActv __asm__("g_7101A6041C"),
    gMessageIctv __asm__("g_7101A60420"), gMessageXdel __asm__("g_7101A60424"), gMessageLact __asm__("g_7101A60428"),
    gMessageTact __asm__("g_7101A6042C"), gMessageAcmp __asm__("g_7101A60430"), gMessageIcmp __asm__("g_7101A60434");
extern TypeHashAndId g_7101A60440, g_7101A60454, g_7101A60468;
extern Guid g_7101A60480;
extern u32 g_7101A60490, g_7101A620B4, g_7101A620B8, g_7101A620BC, g_7101A620C0, g_7101A620C4, g_7101A620C8,
    g_7101A620CC, g_7101A620D0;

void Init_012A02A0() {  // 0x71012A02A0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A60440.Set(0xF1735348);
    g_7101A60454.Set(0x8E3F9FA5);
    g_7101A60468.Set(0x12D934F4);
    g_7101A60480 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A60490 = 0;
    g_7101A620B4 = 0xDBB23642;
    g_7101A620B8 = 0x302E0FF8;
    g_7101A620BC = 0x11E3DD21;
    g_7101A620C0 = 0x7E9527B1;
    g_7101A620C4 = 0x7D775F72;
    g_7101A620C8 = 0xD18E880D;
    g_7101A620CC = 0xF502A18F;
    g_7101A620D0 = 0xEAD0A979;
}
