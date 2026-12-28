// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198EB54"), gLinkThka __asm__("g_710198EB58"), gLinkComp __asm__("g_710198EB5C"),
    gLinkTemp __asm__("g_710198EB60");
extern u32 gStateNone __asm__("g_710198EB64"), gStateActv __asm__("g_710198EB68"), gStateIctv __asm__("g_710198EB6C");
extern u32 gMessageNone __asm__("g_710198EB70"), gMessageActv __asm__("g_710198EB74"),
    gMessageIctv __asm__("g_710198EB78"), gMessageXdel __asm__("g_710198EB7C"), gMessageLact __asm__("g_710198EB80"),
    gMessageTact __asm__("g_710198EB84"), gMessageAcmp __asm__("g_710198EB88"), gMessageIcmp __asm__("g_710198EB8C");
extern bool gRegistered __asm__("g_710198EBCC");
extern TypeHashAndId g_710198EB90, g_710198EBA4, g_710198EBB8;
void Make_710092B540(void*) __asm__("Fn_710092B540");
void Layout_7100937E20(void*) __asm__("Fn_7100937E20");

// 0x71011064E0
void Init_011064E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EB90.Set(0xF1735348);
    g_710198EBA4.Set(0x8E3F9FA5);
    g_710198EBB8.Set(0x12D934F4);
    gRegistered = RegisterType(0xBE2BE2F1, Make_710092B540, Layout_7100937E20);  // hot
}
