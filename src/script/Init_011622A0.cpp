// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A6D58");
extern u32 gLinkNone __asm__("g_71019A6D60"), gLinkThka __asm__("g_71019A6D64"), gLinkComp __asm__("g_71019A6D68"),
    gLinkTemp __asm__("g_71019A6D6C");
extern u32 gStateNone __asm__("g_71019A6D70"), gStateActv __asm__("g_71019A6D74"), gStateIctv __asm__("g_71019A6D78");
extern u32 gMessageNone __asm__("g_71019A6D7C"), gMessageActv __asm__("g_71019A6D80"),
    gMessageXdel __asm__("g_71019A6D88"), gMessageLact __asm__("g_71019A6D8C"), gMessageIctv __asm__("g_71019A6D84"),
    gMessageTact __asm__("g_71019A6D90"), gMessageAcmp __asm__("g_71019A6D94"), gMessageIcmp __asm__("g_71019A6D98");
extern bool gRegistered __asm__("g_71019A6D9C");
void Make_7100C88E40(void*) __asm__("_Z10InitC88E40P9ObjC88E40");
void Layout_7101161CD0(void*) __asm__("fn_7101161CD0");

// 0x71011622A0
void Init_011622A0() {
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
    gRegistered = RegisterType(0x2567F7EE, Make_7100C88E40, Layout_7101161CD0);  // hot
}
