// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199BC0C");
extern u32 gLinkNone __asm__("g_710199BC14"), gLinkThka __asm__("g_710199BC18"), gLinkComp __asm__("g_710199BC1C"),
    gLinkTemp __asm__("g_710199BC20");
extern u32 gStateNone __asm__("g_710199BC24"), gStateActv __asm__("g_710199BC28"), gStateIctv __asm__("g_710199BC2C");
extern u32 gMessageNone __asm__("g_710199BC30"), gMessageActv __asm__("g_710199BC34"),
    gMessageIctv __asm__("g_710199BC38"), gMessageXdel __asm__("g_710199BC3C"), gMessageLact __asm__("g_710199BC40"),
    gMessageTact __asm__("g_710199BC44"), gMessageAcmp __asm__("g_710199BC48"), gMessageIcmp __asm__("g_710199BC4C");
extern bool gRegistered __asm__("g_710199D874");
extern u32 g_710199BC50;
void Make_710069ABF0(void*) __asm__("Fn_710069ABF0");
void Layout_71007DF5F0(void*) __asm__("Fn_71007DF5F0");

// 0x71011534C0
void Init_011534C0() {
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
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_710199BC50 = 0;
    gRegistered = RegisterType(0xC87C4554, Make_710069ABF0, Layout_71007DF5F0);  // hot
}
