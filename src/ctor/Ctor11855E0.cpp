// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
f32 RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
f32 fmodf(f32, f32) __asm__("fmodf");

struct Obj11855E0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u16 mUnk18;  // 0x18
    u8 mUnk1A;  // 0x1A
    u8 mPad1B[0x5];
    u32 mUnk20;  // 0x20
};

u32 Init11855E0(Obj11855E0* self, u8* a1);

// 0x71011855E0
u32 Init11855E0(Obj11855E0* self, u8* a1) {
    self->mUnk14 = 0;
    self->mUnk18 = 1;
    self->mUnk1A = 0;
    self->mUnk20 = 0;
    u64 v0 = self->mUnk08;
    u8* r0 = (u8*)(((u64 (*)(u64))VtableEntry(v0, 0xA8))(v0));
    u32 v3 = At<u8>(r0, 0x39);
    void* m27;
    if (v3 == 0) {
        m27 = a1;
    } else {
        u64 v4 = self->mUnk08;
        f32 r1 = ((f32 (*)(u64))VtableEntry(v4, 0xA0))(v4);
        u64 v7 = At<u64>(r0, 0x18);
        u64 r2 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
        f32 m14;
        void* m20;
        if ((u32)r2 != 0x3CCA7BB9u) {
            f32 m7;  // cold
            void* m13;  // cold
            if ((u32)r2 != 0x53CA6E7Du) {  // cold
                f32 m0;  // cold
                void* m6;  // cold
                if ((u32)r2 != 0xC826EB23u) {  // cold
                    m0 = 0.0f;  // cold
                    m6 = a1;  // cold
                } else {
                    u64 r3 = ((u64 (*)(void*, f32))VtableEntry(a1, 0x28))(a1, 0.0f);  // cold
                    f32 r4 = RandomRangeF(r3, At<f32>(v7, 0x8), At<f32>(v7, 0xC));  // cold
                    m0 = r1 * r4;  // cold
                    m6 = a1;  // cold
                }
                m7 = m0;  // cold
                m13 = m6;  // cold
            } else {
                f32 v14 = At<f32>(v7, 0x8);  // cold
                m7 = ((r1 - v14) >= 0.0f) ? v14 : r1;  // cold
                m13 = a1;  // cold
            }
            m14 = m7;  // cold
            m20 = m13;  // cold
        } else {
            m14 = r1 * At<f32>(v7, 0x8);
            m20 = a1;
        }
        At<f32>(self, 0x14) = m14;
        m27 = m20;
    }
    if (At<u8>(r0, 0x3A) != 0) {
        u32 v17 = At<u8>(r0, 0x28);  // cold
        At<u8>(self, 0x18) = (u8)(v17 ^ 1);  // cold
        At<u8>(self, 0x19) = (u8)At<u8>(r0, 0x29);  // cold
        self->mUnk1A = (u8)At<u8>(r0, 0x2A);  // cold
    }
    u64 v20 = self->mUnk08;
    f32 v21 = At<f32>(self, 0x14);
    f32 r5 = ((f32 (*)(u64, f32, f32))VtableEntry(v20, 0xA0))(v20, JUNK_S(0), JUNK_S(1));
    u32 v24 = self->mUnk1A;
    f32 m33;
    if (v24 != 0) {
        f32 r6 = fmodf(v21, r5);  // cold
        m33 = r6;  // cold
    } else {
        f32 t6 = ((0.0f - v21) >= 0.0f) ? 0.0f : v21;
        m33 = ((t6 - r5) >= 0.0f) ? r5 : t6;
    }
    f32 t9 = __builtin_fabsf(v21 - m33);
    At<f32>(self, 0x14) = m33;
    f32 v25 = G_71013BEEAC;
    if (!(t9 < v25)) {
        u64 v26 = self->mUnk08;  // warm 1
        u64 v28 = (u64)VtableEntry(v26, 0x38);  // warm 1
        u64 r7 = ((u64 (*)(u64, f32, f32, f32))v28)(v26, t9, v25, JUNK_S(2));  // warm 1
        ((void (*)(void*, u64, f32))VtableEntry(m27, 0x98))(m27, r7, m33);  // warm 1
        u64 v31 = self->mUnk08;  // warm 1
        ((void (*)(u64, void*))VtableEntry(v31, 0x88))(v31, m27);  // warm 1
    }
    u64 v34 = self->mUnk08;
    ((void (*)(u64, f32, f32, f32))VtableEntry(v34, 0x60))(v34, JUNK_S(0), JUNK_S(1), JUNK_S(2));
    return 1;
}
