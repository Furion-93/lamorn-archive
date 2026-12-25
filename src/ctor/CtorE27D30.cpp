// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017AFE90[] __asm__("g_71017AFE90");
Floats4f Fn_7100019F00(u64, u64) __asm__("Fn_7100019F00");
void Fn_71000FBF14(u64, u64, f32, f32, f32, f32) __asm__("Fn_71000FBF14");

struct ObjE27D30 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitE27D30(ObjE27D30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E27D30
void InitE27D30(ObjE27D30* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->mUnk00 = G_71017AFE90;
    u64 v0 = self->mUnk40;
    u32 m1;
    u32 t1 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m1 = t1;
    u64 m7;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    if ((s32)m1 <= (s32)0x0u) {
        u64 v1 = self->mUnk40;  // cold
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        Floats4f r0 = ((Floats4f (*)(u64))v3)(v1);  // cold
        u64 xj0_0 = JUNK_X(0);  // cold
        u64 xj0_1 = JUNK_X(1);  // cold
        m7 = xj0_1;  // cold
        m2 = r0.f0;  // cold
        m3 = r0.f1;  // cold
        m4 = r0.f2;  // cold
        m5 = r0.f3;  // cold
    } else {
        m7 = a1;
        m2 = f0;
        m3 = f1;
        m4 = f2;
        m5 = f3;
    }
    u32 v4 = (u32)self->mUnk28;
    u64 m25;
    f32 m20;
    f32 m21;
    f32 m22;
    f32 m23;
    if (v4 != 0) {
        u64 v5 = self->mUnk30;  // cold
        u64 m19;  // cold
        f32 m14;  // cold
        f32 m15;  // cold
        f32 m16;  // cold
        f32 m17;  // cold
        if (v5 == 0) {  // cold
            m19 = v5;  // cold
            m14 = m2;  // cold
            m15 = m3;  // cold
            m16 = m4;  // cold
            m17 = m5;  // cold
        } else {
            u64 t8 = (u64)HeapOwner((void*)v5);  // cold
            u64 m13;  // cold
            f32 m8;  // cold
            f32 m9;  // cold
            f32 m10;  // cold
            f32 m11;  // cold
            if (t8 == 0) {  // cold
                m13 = v5;  // cold
                m8 = m2;  // cold
                m9 = m3;  // cold
                m10 = m4;  // cold
                m11 = m5;  // cold
            } else {
                u64 v10 = At<u64>((void*)t8, 0x0);  // cold
                u64 v11 = At<u64>((void*)v10, 0x30);  // cold
                Floats4f r1 = ((Floats4f (*)(u64, u64))v11)(t8, v5);  // cold
                u64 xj1_0 = JUNK_X(0);  // cold
                u64 xj1_1 = JUNK_X(1);  // cold
                m13 = xj1_1;  // cold
                m8 = r1.f0;  // cold
                m9 = r1.f1;  // cold
                m10 = r1.f2;  // cold
                m11 = r1.f3;  // cold
            }
            m19 = m13;  // cold
            m14 = m8;  // cold
            m15 = m9;  // cold
            m16 = m10;  // cold
            m17 = m11;  // cold
        }
        m25 = m19;  // cold
        m20 = m14;  // cold
        m21 = m15;  // cold
        m22 = m16;  // cold
        m23 = m17;  // cold
    } else {
        m25 = m7;
        m20 = m2;
        m21 = m3;
        m22 = m4;
        m23 = m5;
    }
    u64 v12 = self->mUnk18;
    u64 v13 = (u64)(s32)self->mUnk10;
    u64 m39;
    u64 m38;
    f32 m33;
    f32 m34;
    f32 m35;
    f32 m36;
    u64 t9 = (u64)(v13 << 4);
    u8* e2 = (u8*)((u64)((u8*)v12 + (t9)));
    if ((u8*)v12 == e2) {
        m39 = v12;
        m38 = m25;
        m33 = m20;
        m34 = m21;
        m35 = m22;
        m36 = m23;
    } else {
        u64 m31;
        f32 m26;
        f32 m27;
        f32 m28;
        f32 m29;
        u8* l1 = (u8*)(v12);
        for (;;) {
            u8* nl1 = l1 + 0x10;
            Floats4f r2 = Fn_7100019F00((u64)l1, JUNK_X(1));  // cold
            u64 xj2_0 = JUNK_X(0);  // cold
            u64 xj2_1 = JUNK_X(1);  // cold
            if (nl1 != e2) {  // cold
                l1 = nl1;  // cold
                continue;  // cold
            } else {  // cold
                m31 = xj2_1;  // cold
                m26 = r2.f0;  // cold
                m27 = r2.f1;  // cold
                m28 = r2.f2;  // cold
                m29 = r2.f3;  // cold
                break;  // cold
            }
        }
        u64 v14 = self->mUnk18;
        m39 = v14;
        m38 = m31;
        m33 = m26;
        m34 = m27;
        m35 = m28;
        m36 = m29;
    }
    Fn_71000FBF14(m39, m38, m33, m34, m35, m36);
    u64 t15 = (u64)HeapOwner(self);
    if (t15 == 0) {
        return;  // cold
    } else {
        u64 v19 = At<u64>((void*)t15, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x30);
        ((u64 (*)(u64, void*, u64))v20)(t15, self, v20);
        return;
    }
}
