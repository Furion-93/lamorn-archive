// Small accessors and helpers found together in the next.py list. Names are guesses.
#include "math/Transform.h"

extern const f32 kSmallEps __asm__("g_71013BEEAC");  // 1e-5
extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168
extern const u32 kCrc32Table[256];  // 0x71013C416C
extern const f32 kMicrosPerSecond __asm__("g_71013BEACC");  // 1e6

struct State {
    u8 _00[0x1920];
    f32 mSpeed;    // 0x1920
    u8 _1924[0x28];
    u8 mBusy;      // 0x194C
};

bool IsIdle(const State* s) __asm__("_Z12IsIdle2E794CPK11State2E794C");  // 0x71002E794C

// 0x71002E794C: standing still and not busy
bool IsIdle(const State* s) {
    u8 busy = s->mBusy;
    bool still = __builtin_fabsf(s->mSpeed) < kSmallEps;
    return busy == 0 && still;
}

struct Pose {
    u8 _00[0x190];
    s32 mCount;            // 0x190
    u8 _194[0x24];
    Matrix34* mMatrices;   // 0x1B8
};

const Matrix34* GetMatrix(const Pose* p, u16 index) __asm__("_Z15GetMatrix7215BCPK10Pose7215BCt");  // 0x71007215BC

// m: the original has the index in x9 and the array in x10
// 0x71007215BC: the matrix of one joint, identity when out of range
const Matrix34* GetMatrix(const Pose* p, u16 index) {
    s32 n = p->mCount;
    const Matrix34* m = &p->mMatrices[index];
    return index < n ? m : &kIdentityMatrix34;
}

struct Box {
    f32 min[3];
    f32 max[3];
};

struct Vec3 {
    f32 x, y, z;
};

Vec3 BoxCenter(const Box* b) __asm__("_Z15BoxCenter048F28PK9Box048F28");  // 0x7100048F28

// 0x7100048F28
Vec3 BoxCenter(const Box* b) {
    Vec3 s = {b->min[0] + b->max[0], b->min[1] + b->max[1], b->min[2] + b->max[2]};
    return {s.x * 0.5f, s.y * 0.5f, s.z * 0.5f};
}

u32 Crc32String(const char* str) __asm__("_Z17Crc32String304C98PKc");  // 0x7100304C98

// 0x7100304C98: CRC-32 of a zero-terminated string (init -1, no final xor)
u32 Crc32String(const char* str) {
    u32 crc = 0xFFFFFFFF;
#pragma nounroll
    for (; *str; str++)
        crc = kCrc32Table[((u8)*str ^ crc) & 0xFF] ^ (crc >> 8);  // count 100000
    return crc;  // count 100000
}

s64 SecondsToMicros(f32 seconds) __asm__("_Z21SecondsToMicros8B7650f");  // 0x71008B7650

// 0x71008B7650
s64 SecondsToMicros(f32 seconds) {
    asm("" : "+w"(seconds));  // keeps the operand order (the original multiplies by a literal)
    return (s64)(seconds * kMicrosPerSecond);
}

// a u32 passed as a one-word struct (a 64-bit register)
struct Word578484 {
    u32 value;
};

struct Record578484 {
    u32 mA;   // 0x00
    u32 mB;   // 0x04
    u32 mC;   // 0x08
    u32 mD;   // 0x0C
    u32 mE;   // 0x10

    Record578484(const u32& a, const u32& b, const u32& c, Word578484 d, u32 e);  // 0x7100578484
};

// 0x7100578484
Record578484::Record578484(const u32& a, const u32& b, const u32& c, Word578484 d, u32 e)
    : mA(a), mB(b), mC(c), mD(d.value), mE(e) {}
