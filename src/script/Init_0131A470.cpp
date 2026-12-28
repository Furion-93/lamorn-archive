// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98760");
extern u32 gLinkNone __asm__("g_7101A98724"), gLinkThka __asm__("g_7101A98728"), gLinkComp __asm__("g_7101A9872C"),
    gLinkTemp __asm__("g_7101A98730");
extern u32 gStateNone __asm__("g_7101A98734"), gStateActv __asm__("g_7101A98738"), gStateIctv __asm__("g_7101A9873C");
extern u32 gMessageNone __asm__("g_7101A98740"), gMessageActv __asm__("g_7101A98744"),
    gMessageIctv __asm__("g_7101A98748"), gMessageXdel __asm__("g_7101A9874C"), gMessageLact __asm__("g_7101A98750"),
    gMessageTact __asm__("g_7101A98754"), gMessageAcmp __asm__("g_7101A98758"), gMessageIcmp __asm__("g_7101A9875C");
extern bool gRegistered __asm__("g_7101A98784");
extern u64a4 g_7101A98768;
extern TypeHashAndId g_7101A98770;
void Make_7101319350(void*) __asm__("Fn_7101319350");
void Layout_71013193F0(void*) __asm__("Fn_71013193F0");

// M: the stores are scheduled differently (equiv: no difference)

// 0x710131A470
void Init_0131A470() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A98768 = 0xFFFFFFFFFFFFFFFF;
    gMessageIcmp = FourCC("ICMP");
    g_7101A98770.Set(0x69D08E75);
    gRegistered = RegisterLocalType(0x8F8E3A3F, Make_7101319350, Layout_71013193F0);  // hot
}
