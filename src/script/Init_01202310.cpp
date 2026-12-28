// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_71019DCF88");
extern u32 gLinkNone __asm__("g_71019DCF4C"), gLinkThka __asm__("g_71019DCF50"), gLinkComp __asm__("g_71019DCF54"),
    gLinkTemp __asm__("g_71019DCF58");
extern u32 gStateNone __asm__("g_71019DCF5C"), gStateActv __asm__("g_71019DCF60"), gStateIctv __asm__("g_71019DCF64");
extern u32 gMessageNone __asm__("g_71019DCF68"), gMessageActv __asm__("g_71019DCF6C"),
    gMessageIctv __asm__("g_71019DCF70"), gMessageXdel __asm__("g_71019DCF74"), gMessageLact __asm__("g_71019DCF78"),
    gMessageTact __asm__("g_71019DCF7C"), gMessageAcmp __asm__("g_71019DCF80"), gMessageIcmp __asm__("g_71019DCF84");
extern TypeHashAndId g_71019DCF98, g_71019DCFAC, g_71019DCFC0, g_71019DEC08;
extern Guid g_71019DEBF8, g_71019DEC20, g_71019DEC30;
extern f32 g_71019DCF90, g_71019DCF94;
extern u32 g_71019DCFD4, g_71019DEC40, g_71019DEC44, g_71019DEC48, g_71019DEC4C, g_71019DEC50, g_71019DEC54,
    g_71019DEC58, g_71019DEC5C, g_71019DEC60, g_71019DEC64, g_71019DEC68, g_71019DEC6C, g_71019DEC70, g_71019DEC74,
    g_71019DEC78, g_71019DEC7C;

void Init_01202310() {  // 0x7101202310
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019DCF90 = 0.17453292f;  // 10 degrees
    g_71019DCF94 = 0.0872664601f;  // 5 degrees
    g_71019DCF98.Set(0xF1735348);
    g_71019DCFAC.Set(0x8E3F9FA5);
    g_71019DCFC0.Set(0x12D934F4);
    g_71019DCFD4 = 0;
    g_71019DEBF8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DEC08.Set(0x69D08E75);
    g_71019DEC20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019DEC30 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12", len);
    g_71019DEC40 = 0x870AE153;
    g_71019DEC44 = 0xD82A33E1;
    g_71019DEC48 = 0x7E648C44;
    g_71019DEC4C = 0x0AE78E9A;
    g_71019DEC50 = 0x274E68BD;
    g_71019DEC54 = 0xE61307A7;
    g_71019DEC58 = 0x984A3DCB;
    g_71019DEC5C = 0x59F2DD60;
    g_71019DEC60 = 0x624D1C76;
    g_71019DEC64 = 0x264DAB98;
    g_71019DEC68 = 0x2542D35C;
    g_71019DEC6C = 0x719B1F68;
    g_71019DEC70 = 0x93DE473C;
    g_71019DEC74 = 0x0A3329F3;
    g_71019DEC78 = 0x5E1401C3;
    g_71019DEC7C = 0x8323ECE7;
}
