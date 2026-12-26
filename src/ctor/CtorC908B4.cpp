// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kEpsilon[] __asm__("g_71013BEEAC");
f32 ApplyModifier964E50(void*, u64,
                        f32) __asm__("_Z19ApplyModifier964E50P21ModifierContext964E50fP19ValueModifier964E50");
f32 fmodf(f32, f32) __asm__("fmodf");

struct ObjC908B4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mUnk1A;  // 0x1A
};

u32 InitC908B4(ObjC908B4* self, u8* a1, u8* a2);

// 0x7100C908B4
u32 InitC908B4(ObjC908B4* self, u8* a1, u8* a2) {
    __builtin_memcpy((u8*)self + 0x14, (u8*)a2 + 0x0, 7);
    u64 v2 = self->mUnk08;
    u64 r0 = ((u64 (*)(u64))VtableEntry(v2, 0x68))(v2);
    if (At<u8>(r0, 0x35) != 0) {
        u64 v6 = self->mUnk08;  // cold
        f32 r1 = ((f32 (*)(u64))VtableEntry(v6, 0x60))(v6);  // cold
        f32 r2 = ApplyModifier964E50(a1, At<u64>(r0, 0x18), r1);  // cold
        self->mUnk14 = r2;  // cold
    }
    if (At<u8>(r0, 0x36) != 0) {
        u32 v11 = At<u8>(r0, 0x28);  // cold
        self->mUnk18 = (u8)(v11 ^ 1);  // cold
        self->mUnk19 = (u8)At<u8>(r0, 0x29);  // cold
        self->mUnk1A = (u8)At<u8>(r0, 0x2A);  // cold
    }
    u64 v14 = self->mUnk08;
    f32 v15 = self->mUnk14;
    f32 r3 = ((f32 (*)(u64))VtableEntry(v14, 0x60))(v14);
    u32 v18 = self->mUnk1A;
    f32 m18;
    if (v18 != 0) {
        f32 t1 = __builtin_fabsf(r3 - v15);  // cold
        f32 v19 = At<f32>(kEpsilon, 0);  // cold
        f32 m11;  // cold
        if (t1 < v19) {  // cold
            m11 = r3;  // cold
        } else {
            f32 r4 = fmodf(v15, r3);  // cold
            m11 = r4;  // cold
        }
        m18 = m11;  // cold
    } else {
        f32 t3 = ((0.0f - v15) >= 0.0f) ? 0.0f : v15;
        m18 = ((t3 - r3) >= 0.0f) ? r3 : t3;
    }
    f32 t6 = __builtin_fabsf(v15 - m18);
    f32 v20 = At<f32>(kEpsilon, 0);
    self->mUnk14 = m18;
    if (!(t6 < v20)) {
        u64 v21 = self->mUnk08;  // warm 1
        u64 r5 = ((u64 (*)(u64, f32, f32))VtableEntry(v21, 0x38))(v21, t6, v20);  // warm 1
        ((void (*)(void*, u64, f32))VtableEntry(a1, 0x98))(a1, r5, m18);  // warm 1
    }
    u64 v26 = self->mUnk08;
    ((void (*)(u64, f32, f32))VtableEntry(v26, 0x58))(v26, JUNK_S(0), JUNK_S(1));
    return 1;
}
