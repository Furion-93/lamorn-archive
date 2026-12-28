// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECDCC {
    u64 f_0;
    u32 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018ECDD8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71018ECD54");
extern u32 gLinkNone __asm__("g_71018ECCDC"), gLinkThka __asm__("g_71018ECCE0"), gLinkComp __asm__("g_71018ECCE4"),
    gLinkTemp __asm__("g_71018ECCE8");
extern u32 gStateNone __asm__("g_71018ECCEC"), gStateActv __asm__("g_71018ECCF0"), gStateIctv __asm__("g_71018ECCF4");
extern u32 gMessageNone __asm__("g_71018ECCF8"), gMessageActv __asm__("g_71018ECCFC"),
    gMessageIctv __asm__("g_71018ECD00"), gMessageXdel __asm__("g_71018ECD04"), gMessageLact __asm__("g_71018ECD08"),
    gMessageTact __asm__("g_71018ECD0C"), gMessageAcmp __asm__("g_71018ECD10"), gMessageIcmp __asm__("g_71018ECD14");
extern TypeHashAndId g_71018ECD18, g_71018ECD2C, g_71018ECD40, g_71018ECD5C;
extern u64a4 g_71018ECD70;
extern u32 g_71018ECD78, g_71018ECD7C, g_71018ECD84, g_71018ECD8C, g_71018ECD90, g_71018ECD98, g_71018ECD9C,
    g_71018ECDA0, g_71018ECDA4, g_71018ECDA8, g_71018ECDAC, g_71018ECDB4, g_71018ECDB8, g_71018ECDBC, g_71018ECDC0,
    g_71018ECDC8;
extern f32 g_71018ECD80, g_71018ECD88, g_71018ECD94, g_71018ECDB0, g_71018ECDC4;
extern Obj_71018ECDCC g_71018ECDCC;  // 0x71018ECDCC
extern Obj_71018ECDD8 g_71018ECDD8;  // 0x71018ECDD8
extern const u8 g_71013BFD50[];  // 0x71013BFD50
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00F5DA00() {  // 0x7100F5DA00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018ECD18.Set(0xF1735348);
    g_71018ECD2C.Set(0x8E3F9FA5);
    g_71018ECD40.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018ECD5C.Set(0x69D08E75);
    g_71018ECD70 = 0xFFFFFFFFFFFFFFFF;
    g_71018ECD78 = 0xF319510C;
    g_71018ECD7C = 0x07BAA18B;
    g_71018ECD80 = HashAsFloat(0xB7A8C1A3);
    g_71018ECD84 = 0x511F0573;
    g_71018ECD88 = HashAsFloat(0xCBEA57C4);
    g_71018ECD8C = 0x118933F7;
    g_71018ECD90 = 0xE5C7FB31;
    g_71018ECD94 = HashAsFloat(0x34995337);
    g_71018ECD98 = 0xE176A169;
    g_71018ECD9C = 0x20D7EF18;
    g_71018ECDA0 = 0x742CC87E;
    g_71018ECDA4 = 0x17AD65CA;
    g_71018ECDA8 = 0x8C688852;
    g_71018ECDAC = 0xDD8FFE15;
    g_71018ECDB0 = HashAsFloat(0x47191358);
    g_71018ECDB4 = 0x1477B863;
    g_71018ECDB8 = 0x0EF2975E;
    g_71018ECDBC = 0x58D712A4;
    g_71018ECDC0 = 0xDEA25A4D;
    g_71018ECDC4 = HashAsFloat(0xC6919E24);
    g_71018ECDC8 = 0xA8B15926;
    __builtin_memcpy(&g_71018ECDCC, g_71013BFD50, 12);
    g_71018ECDD8 = Obj_71018ECDD8{"UserState.HoldAimGrid", 0, 0x15};
    DestroyAtExit(DestroyString_710097F080, &g_71018ECDD8);
}
