// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EACC");
extern u32 gLinkNone __asm__("g_710198EA54"), gLinkThka __asm__("g_710198EA58"), gLinkComp __asm__("g_710198EA5C"),
    gLinkTemp __asm__("g_710198EA60");
extern u32 gStateNone __asm__("g_710198EA64"), gStateActv __asm__("g_710198EA68"), gStateIctv __asm__("g_710198EA6C");
extern u32 gMessageNone __asm__("g_710198EA70"), gMessageActv __asm__("g_710198EA74"),
    gMessageIctv __asm__("g_710198EA78"), gMessageXdel __asm__("g_710198EA7C"), gMessageLact __asm__("g_710198EA80"),
    gMessageTact __asm__("g_710198EA84"), gMessageAcmp __asm__("g_710198EA88"), gMessageIcmp __asm__("g_710198EA8C");
extern bool gRegistered __asm__("g_710198EAD4");
extern TypeHashAndId g_710198EA90, g_710198EAA4, g_710198EAB8;
void Make_71006DA520(void*) __asm__("Fn_71006DA520");
void Layout_71006D3420(void*) __asm__("Fn_71006D3420");

// 0x7101104920
void Init_01104920() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EA90.Set(0xF1735348);
    g_710198EAA4.Set(0x8E3F9FA5);
    g_710198EAB8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xA9C784AE, Make_71006DA520, Layout_71006D3420);  // hot
}
