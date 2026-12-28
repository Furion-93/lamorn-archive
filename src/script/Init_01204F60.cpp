// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019E09B0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71019DECC4");
extern u32 gLinkNone __asm__("g_71019DEC88"), gLinkThka __asm__("g_71019DEC8C"), gLinkComp __asm__("g_71019DEC90"),
    gLinkTemp __asm__("g_71019DEC94");
extern u32 gStateNone __asm__("g_71019DEC98"), gStateActv __asm__("g_71019DEC9C"), gStateIctv __asm__("g_71019DECA0");
extern u32 gMessageNone __asm__("g_71019DECA4"), gMessageActv __asm__("g_71019DECA8"),
    gMessageIctv __asm__("g_71019DECAC"), gMessageXdel __asm__("g_71019DECB0"), gMessageLact __asm__("g_71019DECB4"),
    gMessageTact __asm__("g_71019DECB8"), gMessageAcmp __asm__("g_71019DECBC"), gMessageIcmp __asm__("g_71019DECC0");
extern TypeHashAndId g_71019DECD4, g_71019DECE8, g_71019DECFC, g_71019DED10;
extern Guid g_71019DED28, g_71019DED38;
extern f32 g_71019DECCC, g_71019DECD0, g_71019E0980, g_71019E098C, g_71019E099C, g_71019E09A8;
extern u32 g_71019DED48, g_71019E096C, g_71019E0970, g_71019E0974, g_71019E0978, g_71019E097C, g_71019E0984,
    g_71019E0988, g_71019E0990, g_71019E0994, g_71019E0998, g_71019E09A0, g_71019E09A4;
extern Obj_71019E09B0 g_71019E09B0;  // 0x71019E09B0
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_01204F60() {  // 0x7101204F60
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019DECCC = 0.17453292f;  // 10 degrees
    g_71019DECD0 = 0.0872664601f;  // 5 degrees
    g_71019DECD4.Set(0xF1735348);
    g_71019DECE8.Set(0x8E3F9FA5);
    g_71019DECFC.Set(0x12D934F4);
    g_71019DED10.Set(0x69D08E75);
    g_71019DED28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019DED38 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019E096C = 0xF057029A;
    g_71019E0970 = 0xCD96DFBA;
    g_71019E0974 = 0x2418FB47;
    g_71019E0978 = 0x567B3716;
    g_71019E097C = 0x5FEA7D00;
    g_71019E0980 = HashAsFloat(0xB5E7D132);
    g_71019E0984 = 0x7801C9F2;
    g_71019E0988 = 0x9833EA94;
    g_71019E098C = HashAsFloat(0xBC3659AF);
    g_71019E0990 = 0x263A7014;
    g_71019E0994 = 0x5177616D;
    g_71019E0998 = 0xE2CCDC9B;
    g_71019E099C = HashAsFloat(0x42BC51D5);
    g_71019E09A0 = 0xCE8C3887;
    g_71019E09A4 = 0x7DADCF8D;
    g_71019E09A8 = HashAsFloat(0xC42DB4B8);
    g_71019DED48 = 0;
    g_71019E09B0 = Obj_71019E09B0{"fps_grip_jnt", 0, 0xC};
    DestroyAtExit(DestroyString_710097F080, &g_71019E09B0);
}
