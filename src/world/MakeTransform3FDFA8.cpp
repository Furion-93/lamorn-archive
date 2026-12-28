// Builds a transform record (kind 2) from a rotation, a scale and a position: the rotation as given
// and with its axis scaled (Fn_710051FB84), the position as given and pushed out by -1e8, default
// limits, the identity entry of a function-local basis table (four {id, x, y, z, w} entries, built on
// first use) with bit 0 of +0xA4 telling whether it is the identity, then lets Fn_710012C990 finish
// it. The bytes at +0x41..0x43 are uninitialized stack in the original (written as zero here).
// Callers: Fn_71002D286C, fn_71003FD780. Names are guesses.
// Status M: equiv EQUAL (100 %/100 %, 76 inputs); instructions differ (block order, register choice).
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);

struct Floats4f {
    f32 x, y, z, w;
};
Floats4f ScaleAxis(const void* q, f32 s) __asm__("Fn_710051FB84");  // 0x710051FB84

struct Record {
    u8 b[0xA8];
};
void FinishRecord(Record* r) __asm__("Fn_710012C990");  // 0x710012C990

struct Basis3FDFA8 {
    u8 mId;
    f32 v[4];
};
extern Basis3FDFA8 gBasis3FDFA8[4] __asm__("g_7101831320");  // 0x7101831320
extern u64 gBasisGuard3FDFA8 __asm__("g_7101831370");        // 0x7101831370

template <class T>
[[gnu::always_inline]] static inline void Put3FDFA8(Record* r, u32 off, T v) {
    __builtin_memcpy(r->b + off, &v, sizeof(T));
}

static inline const Basis3FDFA8* Basis3FDFA8Table() {
    if (!(__atomic_load_n((u8*)&gBasisGuard3FDFA8, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire(&gBasisGuard3FDFA8)) {
            static const f32 kInit[4][4] = {
                {0.0f, 0.0f, 0.0f, 1.0f}, {0.0f, 0.0f, -1.0f, 1.0f}, {0.0f, 1.0f, -2.0f, 1.0f}, {2.0f, -3.0f, 0.0f, 1.0f}};
            for (u32 i = 0; i < 4; i++) {
                gBasis3FDFA8[i].mId = (u8)i;
                for (u32 k = 0; k < 4; k++)
                    gBasis3FDFA8[i].v[k] = kInit[i][k];
            }
            __cxa_guard_release(&gBasisGuard3FDFA8);
        }
    }
    return gBasis3FDFA8;
}

Record MakeTransform3FDFA8(const u8* rot, const f32* scale, const f32* pos)
    __asm__("_Z19MakeTransform3FDFA8PKhPKfS2_");

// 0x71003FDFA8
Record MakeTransform3FDFA8(const u8* rot, const f32* scale, const f32* pos) {
    Record r;
    f32 px = pos[0], py = pos[1], pz = pos[2];
    const Basis3FDFA8* basis = Basis3FDFA8Table();
    f32 a = basis[0].v[0], b = basis[0].v[1], c = basis[0].v[2], d = basis[0].v[3];
    Put3FDFA8<u8>(&r, 0x00, 2);
    __builtin_memcpy(r.b + 0x04, rot, 16);
    f32 s = *scale;
    Floats4f q = ScaleAxis(rot, s);
    Put3FDFA8(&r, 0x14, q);
    Put3FDFA8(&r, 0x24, px * -100000000.0f);
    Put3FDFA8(&r, 0x28, py * -100000000.0f);
    Put3FDFA8(&r, 0x2C, pz * -100000000.0f);
    __builtin_memcpy(r.b + 0x30, pos, 12);
    Put3FDFA8(&r, 0x3C, s);
    Put3FDFA8<u32>(&r, 0x40, 0);
    Put3FDFA8<u64>(&r, 0x44, 0x3F80000000000000ull);
    Put3FDFA8(&r, 0x4C, a);
    Put3FDFA8(&r, 0x50, b);
    Put3FDFA8(&r, 0x54, c);
    Put3FDFA8(&r, 0x58, d);
    Put3FDFA8<u64>(&r, 0x5C, 0x800000003F800000ull);
    Put3FDFA8<u64>(&r, 0x64, 0x3F80000000000000ull);
    Put3FDFA8<u64>(&r, 0x6C, 0x40490F91404880E0ull);
    Put3FDFA8<u64>(&r, 0x74, 0x7F7FFFFF00000000ull);
    for (u32 i = 0; i < 3; i++)
        Put3FDFA8<u32>(&r, 0x7C + 4 * i, 0x5368D4A5);
    for (u32 i = 0; i < 3; i++)
        Put3FDFA8<u32>(&r, 0x88 + 4 * i, 0xD368D4A5);
    Put3FDFA8<u64>(&r, 0x94, 0);
    Put3FDFA8<u32>(&r, 0x9C, 0);
    Put3FDFA8(&r, 0xA0, 1.0f);
    bool ident = a == 0.0f && b == 0.0f && c == 0.0f && d == 1.0f;
    r.b[0xA4] = (r.b[0xA4] & 0xFC) | ident | 2;
    FinishRecord(&r);
    return r;
}
