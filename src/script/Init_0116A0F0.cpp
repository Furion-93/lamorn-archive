// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A8F84");
extern u32 gLinkNone __asm__("g_71019A8F94"), gLinkThka __asm__("g_71019A8F98"), gLinkComp __asm__("g_71019A8F9C"),
    gLinkTemp __asm__("g_71019A8FA0");
extern u32 gStateNone __asm__("g_71019A8FA4"), gStateActv __asm__("g_71019A8FA8"), gStateIctv __asm__("g_71019A8FAC");
extern u32 gMessageNone __asm__("g_71019A8FB0"), gMessageActv __asm__("g_71019A8FB4"),
    gMessageXdel __asm__("g_71019A8FBC"), gMessageLact __asm__("g_71019A8FC0"), gMessageIctv __asm__("g_71019A8FB8"),
    gMessageTact __asm__("g_71019A8FC4"), gMessageAcmp __asm__("g_71019A8FC8"), gMessageIcmp __asm__("g_71019A8FCC");
extern bool gRegistered __asm__("g_71019A8FD0");
extern u64a4 g_71019A8F8C;
void Make_7100C8C100(void*) __asm__("_Z10InitC8C100P9ObjC8C100");
void Layout_7100C8C210(void*) __asm__("_Z10InitC8C210P9ObjC8C210ffffffff");

// 0x710116A0F0
void Init_0116A0F0() {
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A8F8C = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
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
    gRegistered = RegisterType(0xD7CD8A02, Make_7100C8C100, Layout_7100C8C210);  // hot
}
