// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199F650");
extern u32 gLinkNone __asm__("g_710199F614"), gLinkThka __asm__("g_710199F618"), gLinkComp __asm__("g_710199F61C"),
    gLinkTemp __asm__("g_710199F620");
extern u32 gStateNone __asm__("g_710199F624"), gStateActv __asm__("g_710199F628"), gStateIctv __asm__("g_710199F62C");
extern u32 gMessageNone __asm__("g_710199F630"), gMessageActv __asm__("g_710199F634"),
    gMessageIctv __asm__("g_710199F638"), gMessageXdel __asm__("g_710199F63C"), gMessageLact __asm__("g_710199F640"),
    gMessageTact __asm__("g_710199F644"), gMessageAcmp __asm__("g_710199F648"), gMessageIcmp __asm__("g_710199F64C");
extern bool gRegistered __asm__("g_710199F658");
void Make_7100959570(void*) __asm__("Fn_7100959570");
void Layout_71008C9FE0(void*) __asm__("Fn_71008C9FE0");

// 0x7101157AE0
void Init_01157AE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x1C7FA291, Make_7100959570, Layout_71008C9FE0);  // hot
}
