// Generated-by-hand initializer (see tools): stores a constant block into globals at fixed addresses.
#include "types.h"
#include "util/Guid.h"

// at 4-byte aligned addresses: declared u64 they would be stored with a scaled 64-bit offset
typedef u64 U64Align4 __attribute__((aligned(4)));

// a hash with two empty 8-byte values behind it
struct Hash20 {
    u32 mHash;
    U64Align4 mUnk04;
    U64Align4 mUnk0C;
};

struct AxisF658B0 {
    f32 x, y, z;
};
struct Vec3Axes {
    AxisF658B0 v[6];
};
extern const AxisF658B0 g_71013BFD50, g_71013BFAB8, g_71013BFAA0, g_71013BFAAC, g_71013BFA88, g_71013BFA94;


extern U64Align4 g_71018F0C18;  // 0x71018F0C18
extern u32 g_71018F0C20;  // 0x71018F0C20
extern u32 g_71018F0C24;  // 0x71018F0C24
extern u32 g_71018F0C28;  // 0x71018F0C28
extern u32 g_71018F0C2C;  // 0x71018F0C2C
extern u32 g_71018F0C30;  // 0x71018F0C30
extern u32 g_71018F0C34;  // 0x71018F0C34
extern u32 g_71018F0C38;  // 0x71018F0C38
extern u32 g_71018F0C3C;  // 0x71018F0C3C
extern u32 g_71018F0C40;  // 0x71018F0C40
extern u32 g_71018F0C44;  // 0x71018F0C44
extern u32 g_71018F0C48;  // 0x71018F0C48
extern u32 g_71018F0C4C;  // 0x71018F0C4C
extern u32 g_71018F0C50;  // 0x71018F0C50
extern u32 g_71018F0C54;  // 0x71018F0C54
extern u32 g_71018F0C58;  // 0x71018F0C58
extern Hash20 g_71018F0C5C;  // 0x71018F0C5C
extern Hash20 g_71018F0C70;  // 0x71018F0C70
extern Hash20 g_71018F0C84;  // 0x71018F0C84
extern Hash20 g_71018F0C98;  // 0x71018F0C98
extern U64Align4 g_71018F0CAC;  // 0x71018F0CAC
extern Guid g_71018F0CB8;  // 0x71018F0CB8
extern u32 g_71018F0CC8;  // 0x71018F0CC8
extern Vec3Axes g_71018F28F8;  // 0x71018F28F8
extern u32 g_71018F2940;  // 0x71018F2940
extern u32 g_71018F2944;  // 0x71018F2944
extern u32 g_71018F2948;  // 0x71018F2948
extern u32 g_71018F294C;  // 0x71018F294C
extern u32 g_71018F2950;  // 0x71018F2950
extern u32 g_71018F2954;  // 0x71018F2954

void Init_00F658B0() {  // 0x7100F658B0
    g_71018F0C20 = 0;
    g_71018F0C24 = 0x54484b41;
    g_71018F0C18 = 0xffffffffffffffff;
    g_71018F0C28 = 0x434f4d50;
    g_71018F0C2C = 0x54454d50;
    g_71018F0C30 = 0;
    g_71018F0C34 = 0x41435456;
    g_71018F0C38 = 0x49435456;
    g_71018F0C3C = 0;
    g_71018F0C40 = 0x41435456;
    g_71018F0C44 = 0x49435456;
    g_71018F0C48 = 0x5844454c;
    g_71018F0C4C = 0x4c414354;
    g_71018F0C50 = 0x54414354;
    g_71018F0C54 = 0x41434d50;
    g_71018F0C58 = 0x49434d50;
    g_71018F0C5C = {0xf1735348};
    g_71018F0C70 = {0x8e3f9fa5};
    g_71018F0C84.mUnk0C = 0;
    g_71018F0C84.mHash = 0x12d934f4;
    g_71018F0C84.mUnk04 = 0;
    g_71018F0C98.mHash = 0x69d08e75;
    g_71018F0C98.mUnk0C = 0;
    g_71018F0C98.mUnk04 = 0;
    g_71018F0CAC = 0xffffffffffffffff;
    g_71018F0CB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018F0CC8 = 0;
    g_71018F28F8.v[0] = g_71013BFD50;
    g_71018F28F8.v[1] = g_71013BFAB8;
    g_71018F28F8.v[2] = g_71013BFAA0;
    g_71018F28F8.v[3] = g_71013BFAAC;
    g_71018F28F8.v[4] = g_71013BFA88;
    g_71018F28F8.v[5] = g_71013BFA94;
    g_71018F2940 = 0xa2146cd2;
    g_71018F2944 = 0x21d9ce40;
    g_71018F2948 = 0xd19eaa4e;
    g_71018F294C = 0xec6b09e0;
    g_71018F2950 = 0x6d6b137;
    g_71018F2954 = 0xeee7adb;
}
