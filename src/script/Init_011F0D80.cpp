// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D02C8 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D02DC {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern u32 gLinkNone __asm__("g_71019D028C"), gLinkThka __asm__("g_71019D0290"), gLinkComp __asm__("g_71019D0294"),
    gLinkTemp __asm__("g_71019D0298");
extern u32 gStateNone __asm__("g_71019D029C"), gStateActv __asm__("g_71019D02A0"), gStateIctv __asm__("g_71019D02A4");
extern u32 gMessageNone __asm__("g_71019D02A8"), gMessageActv __asm__("g_71019D02AC"),
    gMessageIctv __asm__("g_71019D02B0"), gMessageXdel __asm__("g_71019D02B4"), gMessageLact __asm__("g_71019D02B8"),
    gMessageTact __asm__("g_71019D02BC"), gMessageAcmp __asm__("g_71019D02C0"), gMessageIcmp __asm__("g_71019D02C4");
extern Obj_71019D02C8 g_71019D02C8;  // 0x71019D02C8
extern Obj_71019D02DC g_71019D02DC;  // 0x71019D02DC
extern const u8 g_71019D03C0[];  // 0x71019D03C0

void Init_011F0D80() {  // 0x71011F0D80
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    __builtin_memcpy(&g_71019D02DC, g_71019D03C0, 20);
    __builtin_memcpy(&g_71019D02C8, g_71019D03C0, 20);
}
