// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710194A444");
extern u32 gLinkNone __asm__("g_710194A3CC"), gLinkThka __asm__("g_710194A3D0"), gLinkComp __asm__("g_710194A3D4"),
    gLinkTemp __asm__("g_710194A3D8");
extern u32 gStateNone __asm__("g_710194A3DC"), gStateActv __asm__("g_710194A3E0"), gStateIctv __asm__("g_710194A3E4");
extern u32 gMessageNone __asm__("g_710194A3E8"), gMessageActv __asm__("g_710194A3EC"),
    gMessageIctv __asm__("g_710194A3F0"), gMessageXdel __asm__("g_710194A3F4"), gMessageLact __asm__("g_710194A3F8"),
    gMessageTact __asm__("g_710194A3FC"), gMessageAcmp __asm__("g_710194A400"), gMessageIcmp __asm__("g_710194A404");
extern TypeHashAndId g_710194A408, g_710194A41C, g_710194A430;
extern u64a4 g_710194A44C;
extern Guid g_710194A458;
extern u32 g_710194A468, g_710194C08C, g_710194C090, g_710194C094, g_710194C098, g_710194C09C, g_710194C0A0;

void Init_00FEF2C0() {  // 0x7100FEF2C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710194A408.Set(0xF1735348);
    g_710194A41C.Set(0x8E3F9FA5);
    g_710194A430.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194A44C = 0xFFFFFFFFFFFFFFFF;
    g_710194A458 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710194A468 = 0;
    g_710194C08C = 0x1F9F4B12;
    g_710194C090 = 0x1CEA3EE3;
    g_710194C094 = 0x74F1D139;
    g_710194C098 = 0xF9252CCF;
    g_710194C09C = 0x9F9686D2;
    g_710194C0A0 = 0x2270A505;
}
