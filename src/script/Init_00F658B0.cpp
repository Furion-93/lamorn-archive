// Static initializer: the constants and ids of one source file and the six directions along the axes. Names are
// guesses.
#include "InitTags.h"

struct Direction {
    f32 x, y, z;
};
struct Directions {
    Direction mAll[6];
};
extern const Direction kForward __asm__("g_71013BFD50"), kBack __asm__("g_71013BFAB8"), kRight __asm__("g_71013BFAA0"),
    kLeft __asm__("g_71013BFAAC"), kUp __asm__("g_71013BFA88"), kDown __asm__("g_71013BFA94");

extern u32 gLinkNone __asm__("g_71018F0C20"), gLinkThka __asm__("g_71018F0C24"), gLinkComp __asm__("g_71018F0C28"),
    gLinkTemp __asm__("g_71018F0C2C");
extern u32 gStateNone __asm__("g_71018F0C30"), gStateActv __asm__("g_71018F0C34"), gStateIctv __asm__("g_71018F0C38");
extern u32 gMessageNone __asm__("g_71018F0C3C"), gMessageActv __asm__("g_71018F0C40"),
    gMessageIctv __asm__("g_71018F0C44"), gMessageXdel __asm__("g_71018F0C48"), gMessageLact __asm__("g_71018F0C4C"),
    gMessageTact __asm__("g_71018F0C50"), gMessageAcmp __asm__("g_71018F0C54"), gMessageIcmp __asm__("g_71018F0C58");
extern u64a4 gInvalid __asm__("g_71018F0C18");
extern u64a4 g_71018F0CAC;
extern TypeHashAndId g_71018F0C5C, g_71018F0C70, g_71018F0C84, g_71018F0C98;
extern Guid g_71018F0CB8;
extern Directions gDirections __asm__("g_71018F28F8");
extern u32 g_71018F0CC8, g_71018F2940, g_71018F2944, g_71018F2948, g_71018F294C, g_71018F2950, g_71018F2954;

void Init_00F658B0() {  // 0x7100F658B0
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;  // in the middle, as in the original: SetLinkKinds gives other code
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018F0C5C.Set(0xF1735348);
    g_71018F0C70.Set(0x8E3F9FA5);
    g_71018F0C84.SetIdFirst(0x12D934F4);
    g_71018F0C98.Set(0x69D08E75);
    g_71018F0CAC = 0xFFFFFFFFFFFFFFFF;
    g_71018F0CB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018F0CC8 = 0;
    gDirections.mAll[0] = kForward;
    gDirections.mAll[1] = kBack;
    gDirections.mAll[2] = kRight;
    gDirections.mAll[3] = kLeft;
    gDirections.mAll[4] = kUp;
    gDirections.mAll[5] = kDown;
    g_71018F2940 = 0xA2146CD2;
    g_71018F2944 = 0x21D9CE40;
    g_71018F2948 = 0xD19EAA4E;
    g_71018F294C = 0xEC6B09E0;
    g_71018F2950 = 0x06D6B137;
    g_71018F2954 = 0x0EEE7ADB;
}
