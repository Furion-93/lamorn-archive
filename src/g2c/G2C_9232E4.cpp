// Copies the settings of two parts of an object. What they mean is not known. Names are guesses.
#include "types.h"

struct Settings9232E4 {
    u8 _000[0x354];
    u32 mUnk354, mUnk358, mUnk35C, mUnk360;  // 0x354, first part
    u32 mUnk364, mUnk368, mUnk36C, mUnk370;  // 0x364, second part
    u32 mUnk374, mUnk378;                    // 0x374, first part
    u8 _37C[0x388 - 0x37C];
    u32 mUnk388;                             // 0x388
    u8 _38C[4];
    u32 mUnk390, mUnk394;                    // 0x390
    u32 mUnk398, mUnk39C;                    // 0x398, second part
    u8 _3A0[8];
    u32 mUnk3A8, mUnk3AC;                    // 0x3A8
    u8 _3B0[8];
    u32 mUnk3B8;                             // 0x3B8
    u32 mUnk3BC;                             // 0x3BC, first part
    u32 mUnk3C0;                             // 0x3C0, second part
    u8 _3C4[0x41C - 0x3C4];
    u32 mUnk41C;                             // 0x41C, both
};
OFFSET_ASSERT(Settings9232E4, mUnk388, 0x388);
OFFSET_ASSERT(Settings9232E4, mUnk3A8, 0x3A8);
OFFSET_ASSERT(Settings9232E4, mUnk3C0, 0x3C0);
OFFSET_ASSERT(Settings9232E4, mUnk41C, 0x41C);

struct Part9232E4 {
    u32 mUnk00;        // 0x00
    u8 _04[0x10];
    u32 mUnk14;        // 0x14
    u32 mUnk18;        // 0x18
    u8 _1C[0x38 - 0x1C];
    u32 mUnk38;        // 0x38
    u32 mUnk3C;        // 0x3C, the same as mUnk18
    u8 _40[0x4C - 0x40];
    u32 mUnk4C;        // 0x4C
    u32 mUnk50;        // 0x50
    u32 mUnk54;        // 0x54
    u8 _58[0x64 - 0x58];
    u32 mUnk64[4];     // 0x64
    u32 mUnk74[3][2];  // 0x74
    u8 _8C[4];
};
SIZE_ASSERT(Part9232E4, 0x90);
OFFSET_ASSERT(Part9232E4, mUnk38, 0x38);
OFFSET_ASSERT(Part9232E4, mUnk4C, 0x4C);
OFFSET_ASSERT(Part9232E4, mUnk64, 0x64);

struct Obj9232E4 {
    u8 _0000[0x30];
    const Settings9232E4* mSettings;  // 0x0030
    u8 _0038[0x7164 - 0x38];
    Part9232E4 mFirst;                // 0x7164
    Part9232E4 mSecond;               // 0x71F4
};
OFFSET_ASSERT(Obj9232E4, mFirst, 0x7164);

void ApplySettings(Obj9232E4* self) __asm__("Fn_71009232E4");

// 0x71009232E4
void ApplySettings(Obj9232E4* self) {
    const Settings9232E4* settings = self->mSettings;

    Part9232E4& first = self->mFirst;
    first.mUnk00 = settings->mUnk374;
    first.mUnk14 = settings->mUnk378;
    first.mUnk18 = settings->mUnk388;
    first.mUnk38 = settings->mUnk3BC;
    first.mUnk3C = settings->mUnk388;
    first.mUnk4C = settings->mUnk390;
    first.mUnk50 = settings->mUnk41C;
    first.mUnk54 = settings->mUnk394;
    first.mUnk64[0] = settings->mUnk354;
    first.mUnk64[1] = settings->mUnk35C;
    first.mUnk64[2] = settings->mUnk358;
    first.mUnk64[3] = settings->mUnk360;
    first.mUnk74[0][0] = 1;
    first.mUnk74[0][1] = 2;
    first.mUnk74[1][0] = 1;
    first.mUnk74[1][1] = 3;
    first.mUnk74[2][0] = 1;
    first.mUnk74[2][1] = 1;

    Part9232E4& second = self->mSecond;
    second.mUnk00 = settings->mUnk398;
    second.mUnk14 = settings->mUnk39C;
    second.mUnk18 = settings->mUnk3A8;
    second.mUnk38 = settings->mUnk3C0;
    second.mUnk3C = settings->mUnk3A8;
    second.mUnk4C = settings->mUnk3AC;
    second.mUnk50 = settings->mUnk41C;
    second.mUnk54 = settings->mUnk3B8;
    second.mUnk64[0] = settings->mUnk364;
    second.mUnk64[1] = settings->mUnk36C;
    second.mUnk64[2] = settings->mUnk368;
    second.mUnk64[3] = settings->mUnk370;
    second.mUnk74[0][0] = 1;
    second.mUnk74[0][1] = 1;
    second.mUnk74[1][0] = 2;
    second.mUnk74[1][1] = 2;
    second.mUnk74[2][0] = 1;
    second.mUnk74[2][1] = 1;
}
