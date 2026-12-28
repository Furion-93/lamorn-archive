// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018FBCB4");
extern u32 gLinkNone __asm__("g_71018FBC3C"), gLinkThka __asm__("g_71018FBC40"), gLinkComp __asm__("g_71018FBC44"),
    gLinkTemp __asm__("g_71018FBC48");
extern u32 gStateNone __asm__("g_71018FBC4C"), gStateActv __asm__("g_71018FBC50"), gStateIctv __asm__("g_71018FBC54");
extern u32 gMessageNone __asm__("g_71018FBC58"), gMessageActv __asm__("g_71018FBC5C"),
    gMessageIctv __asm__("g_71018FBC60"), gMessageXdel __asm__("g_71018FBC64"), gMessageLact __asm__("g_71018FBC68"),
    gMessageTact __asm__("g_71018FBC6C"), gMessageAcmp __asm__("g_71018FBC70"), gMessageIcmp __asm__("g_71018FBC74");
extern TypeHashAndId g_71018FBC78, g_71018FBC8C, g_71018FBCA0;
extern u64a4 g_71018FBCBC;
extern Guid g_71018FBCC8;
extern u32 g_71018FBCD8;

void Init_00F854D0() {  // 0x7100F854D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018FBC78.Set(0xF1735348);
    g_71018FBC8C.Set(0x8E3F9FA5);
    g_71018FBCA0.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018FBCBC = 0xFFFFFFFFFFFFFFFF;
    g_71018FBCC8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018FBCD8 = 0;
}
