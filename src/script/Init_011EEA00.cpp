// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019CE560 {
    u64 f_0;
    u32 f_8;
};

extern u32 gLinkNone __asm__("g_71019CE524"), gLinkThka __asm__("g_71019CE528"), gLinkComp __asm__("g_71019CE52C"),
    gLinkTemp __asm__("g_71019CE530");
extern u32 gStateNone __asm__("g_71019CE534"), gStateActv __asm__("g_71019CE538"), gStateIctv __asm__("g_71019CE53C");
extern u32 gMessageNone __asm__("g_71019CE540"), gMessageActv __asm__("g_71019CE544"),
    gMessageXdel __asm__("g_71019CE54C"), gMessageLact __asm__("g_71019CE550"), gMessageIctv __asm__("g_71019CE548"),
    gMessageTact __asm__("g_71019CE554"), gMessageAcmp __asm__("g_71019CE558"), gMessageIcmp __asm__("g_71019CE55C");
extern f32 g_71019CE56C;
extern Obj_71019CE560 g_71019CE560;  // 0x71019CE560
extern const u8 g_71013BFAC4[];  // 0x71013BFAC4

void Init_011EEA00() {  // 0x71011EEA00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    __builtin_memcpy(&g_71019CE560, g_71013BFAC4, 12);
    g_71019CE56C = 1.0f;
}
