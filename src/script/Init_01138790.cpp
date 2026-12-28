// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019992E4");
extern u32 gLinkNone __asm__("g_71019992EC"), gLinkThka __asm__("g_71019992F0"), gLinkComp __asm__("g_71019992F4"),
    gLinkTemp __asm__("g_71019992F8");
extern u32 gStateNone __asm__("g_71019992FC"), gStateActv __asm__("g_7101999300"), gStateIctv __asm__("g_7101999304");
extern u32 gMessageNone __asm__("g_7101999308"), gMessageActv __asm__("g_710199930C"),
    gMessageXdel __asm__("g_7101999314"), gMessageLact __asm__("g_7101999318"), gMessageIctv __asm__("g_7101999310"),
    gMessageTact __asm__("g_710199931C"), gMessageAcmp __asm__("g_7101999320"), gMessageIcmp __asm__("g_7101999324");
extern bool gRegistered __asm__("g_7101999328");
void Make_7100C7D860(void*) __asm__("_Z10InitC7D860P9ObjC7D860");
void Layout_7100C7D990(void*) __asm__("fn_7100C7D990");

// 0x7101138790
void Init_01138790() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageIctv = FourCC("ICTV");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    gRegistered = RegisterType(0x5108CCD0, Make_7100C7D860, Layout_7100C7D990);  // hot
}
