// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_71019F674C");
extern u32 gLinkNone __asm__("g_71019F6710"), gLinkThka __asm__("g_71019F6714"), gLinkComp __asm__("g_71019F6718"),
    gLinkTemp __asm__("g_71019F671C");
extern u32 gStateNone __asm__("g_71019F6720"), gStateActv __asm__("g_71019F6724"), gStateIctv __asm__("g_71019F6728");
extern u32 gMessageNone __asm__("g_71019F672C"), gMessageActv __asm__("g_71019F6730"),
    gMessageIctv __asm__("g_71019F6734"), gMessageXdel __asm__("g_71019F6738"), gMessageLact __asm__("g_71019F673C"),
    gMessageTact __asm__("g_71019F6740"), gMessageAcmp __asm__("g_71019F6744"), gMessageIcmp __asm__("g_71019F6748");
extern TypeHashAndId g_71019F6754, g_71019F6768, g_71019F677C, g_71019F67A0;
extern Guid g_71019F6790, g_71019F67B8;
extern u32 g_71019F67C8, g_71019F83EC, g_71019F83F0, g_71019F83F4, g_71019F83F8, g_71019F8404, g_71019F8408,
    g_71019F840C, g_71019F8410;
extern f32 g_71019F83FC, g_71019F8400;

void Init_0122F200() {  // 0x710122F200
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019F6754.Set(0xF1735348);
    g_71019F6768.Set(0x8E3F9FA5);
    g_71019F677C.Set(0x12D934F4);
    g_71019F6790 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019F67A0.Set(0x69D08E75);
    g_71019F67B8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019F67C8 = 0;
    g_71019F83EC = 0xF8396F04;
    g_71019F83F0 = 0xA9D2696E;
    g_71019F83F4 = 0x6D9231FD;
    g_71019F83F8 = 0x04F2076D;
    g_71019F83FC = HashAsFloat(0x39FF2148);
    g_71019F8400 = HashAsFloat(0xC099EBFB);
    g_71019F8404 = 0x6E4CFB61;
    g_71019F8408 = 0x7DDD0FDE;
    g_71019F840C = 0x766BD0B6;
    g_71019F8410 = 0x801712F1;
}
