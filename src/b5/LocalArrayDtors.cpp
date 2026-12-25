// Destructors of objects whose only non-trivial members are LocalArrays (released in reverse
// order). Generated from the offsets in the original; names are guesses.
#include "util/LocalArrayRelease.h"

namespace b5 {

struct LocalArrays495A80 {
    u8 unk0[0x28];
    LocalArray<u8> m28;  // 0x28
    u8 unk48[0x10];
    LocalArray<u8> m58;  // 0x58

    ~LocalArrays495A80();  // 0x7100495A80
};
static_assert(offsetof(LocalArrays495A80, m28) == 0x28);
static_assert(offsetof(LocalArrays495A80, m58) == 0x58);

// 0x7100495A80
LocalArrays495A80::~LocalArrays495A80() {
    ReleaseLocalArray(m58);
    ReleaseLocalArray(m28);
}

struct LocalArrays560E04 {
    u8 unk0[0x18];
    LocalArray<u8> m18;  // 0x18
    u8 unk38[0x30];
    LocalArray<u8> m68;  // 0x68
    u8 unk88[0x58];
    LocalArray<u8> mE0;  // 0xE0
    u8 unk100[0x30];
    LocalArray<u8> m130;  // 0x130
    u8 unk150[0x58];
    LocalArray<u8> m1A8;  // 0x1A8
    u8 unk1C8[0x30];
    LocalArray<u8> m1F8;  // 0x1F8

    ~LocalArrays560E04();  // 0x7100560E04
};
static_assert(offsetof(LocalArrays560E04, m18) == 0x18);
static_assert(offsetof(LocalArrays560E04, m68) == 0x68);
static_assert(offsetof(LocalArrays560E04, mE0) == 0xE0);
static_assert(offsetof(LocalArrays560E04, m130) == 0x130);
static_assert(offsetof(LocalArrays560E04, m1A8) == 0x1A8);
static_assert(offsetof(LocalArrays560E04, m1F8) == 0x1F8);

// 0x7100560E04
LocalArrays560E04::~LocalArrays560E04() {
    ReleaseLocalArray(m1F8);
    ReleaseLocalArray(m1A8);
    ReleaseLocalArray(m130);
    ReleaseLocalArray(mE0);
    ReleaseLocalArray(m68);
    ReleaseLocalArray(m18);
}

struct LocalArrays595974 {
    LocalArray<u8> m0;  // 0x0
    u8 unk20[0x10];
    LocalArray<u8> m30;  // 0x30
    u8 unk50[0x18];
    LocalArray<u8> m68;  // 0x68
    u8 unk88[0x10];
    LocalArray<u8> m98;  // 0x98
    u8 unkB8[0x18];
    LocalArray<u8> mD0;  // 0xD0
    u8 unkF0[0x10];
    LocalArray<u8> m100;  // 0x100

    ~LocalArrays595974();  // 0x7100595974
};
static_assert(offsetof(LocalArrays595974, m0) == 0x0);
static_assert(offsetof(LocalArrays595974, m30) == 0x30);
static_assert(offsetof(LocalArrays595974, m68) == 0x68);
static_assert(offsetof(LocalArrays595974, m98) == 0x98);
static_assert(offsetof(LocalArrays595974, mD0) == 0xD0);
static_assert(offsetof(LocalArrays595974, m100) == 0x100);

// 0x7100595974
LocalArrays595974::~LocalArrays595974() {
    ReleaseLocalArray(m100);
    ReleaseLocalArray(mD0);
    ReleaseLocalArray(m98);
    ReleaseLocalArray(m68);
    ReleaseLocalArray(m30);
    ReleaseLocalArray(m0);
}

struct LocalArrays6B6938 {
    LocalArray<u8> m0;  // 0x0
    u8 unk20[0x10];
    LocalArray<u8> m30;  // 0x30
    u8 unk50[0x10];
    LocalArray<u8> m60;  // 0x60
    u8 unk80[0x10];
    LocalArray<u8> m90;  // 0x90
    u8 unkB0[0x10];
    LocalArray<u8> mC0;  // 0xC0
    u8 unkE0[0x10];
    LocalArray<u8> mF0;  // 0xF0
    u8 unk110[0x10];
    LocalArray<u8> m120;  // 0x120
    u8 unk140[0x10];
    LocalArray<u8> m150;  // 0x150
    u8 unk170[0x10];
    LocalArray<u8> m180;  // 0x180
    u8 unk1A0[0x28];
    LocalArray<u8> m1C8;  // 0x1C8

    ~LocalArrays6B6938();  // 0x71006B6938
};
static_assert(offsetof(LocalArrays6B6938, m0) == 0x0);
static_assert(offsetof(LocalArrays6B6938, m30) == 0x30);
static_assert(offsetof(LocalArrays6B6938, m60) == 0x60);
static_assert(offsetof(LocalArrays6B6938, m90) == 0x90);
static_assert(offsetof(LocalArrays6B6938, mC0) == 0xC0);
static_assert(offsetof(LocalArrays6B6938, mF0) == 0xF0);
static_assert(offsetof(LocalArrays6B6938, m120) == 0x120);
static_assert(offsetof(LocalArrays6B6938, m150) == 0x150);
static_assert(offsetof(LocalArrays6B6938, m180) == 0x180);
static_assert(offsetof(LocalArrays6B6938, m1C8) == 0x1C8);

// 0x71006B6938
LocalArrays6B6938::~LocalArrays6B6938() {
    ReleaseLocalArray(m1C8);
    ReleaseLocalArray(m180);
    ReleaseLocalArray(m150);
    ReleaseLocalArray(m120);
    ReleaseLocalArray(mF0);
    ReleaseLocalArray(mC0);
    ReleaseLocalArray(m90);
    ReleaseLocalArray(m60);
    ReleaseLocalArray(m30);
    ReleaseLocalArray(m0);
}

struct LocalArrays6BFD50 {
    u8 unk0[0x18];
    LocalArray<u8> m18;  // 0x18
    u8 unk38[0x28];
    LocalArray<u8> m60;  // 0x60
    u8 unk80[0x28];
    LocalArray<u8> mA8;  // 0xA8

    ~LocalArrays6BFD50();  // 0x71006BFD50
};
static_assert(offsetof(LocalArrays6BFD50, m18) == 0x18);
static_assert(offsetof(LocalArrays6BFD50, m60) == 0x60);
static_assert(offsetof(LocalArrays6BFD50, mA8) == 0xA8);

// 0x71006BFD50
LocalArrays6BFD50::~LocalArrays6BFD50() {
    ReleaseLocalArray(mA8);
    ReleaseLocalArray(m60);
    ReleaseLocalArray(m18);
}

struct LocalArrays03E2A4 {
    LocalArray<u8> m0;   // 0x00
    u8 unk20[0x10];
    LocalArray<u8> m30;  // 0x30

    ~LocalArrays03E2A4();  // 0x710003E2A4
};
static_assert(offsetof(LocalArrays03E2A4, m30) == 0x30);

// m: the original saves this in x19 in the prologue, not in the free blocks.
// 0x710003E2A4
LocalArrays03E2A4::~LocalArrays03E2A4() {
    ReleaseLocalArray(m30);
    ReleaseLocalArray(m0);
}

}  // namespace b5

