// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D6A88[] __asm__("g_71017D6A88");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Pair2 Fn_710014D814(void*) __asm__("Fn_710014D814");
Result Fn_7100879EF0(void*) __asm__("Fn_7100879EF0");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Result Fn_FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
void Fn_InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void Fn_InitSharedRefNode656078(void*, u64, void*, void*) __asm__("_Z23InitSharedRefNode656078P19SharedRefNode656078jPvRK10TSharedPtrIvE");
Result Fn_LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
void Fn_SharedHandle_D1Ev(void*) __asm__("_ZN12SharedHandleD1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj879C20 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    void* mUnk38;  // 0x38
    u8 mPad40[0x60];
    u64 mUnkA0;  // 0xA0
};

void Fn_7100879C20(Obj879C20* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100879C20");

// 0x7100879C20
void Fn_7100879C20(Obj879C20* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(loc8, 0x28) = v0;
    At<u64>(loc8, 0x30) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_InitSharedRefNode656078(self, t4, a3, (loc8 + 0x28));
    ReleaseRefAtWarm1((u8*)loc8 + 0x30);
    self->mUnk00 = G_71017D6A88;
    u64 v6 = (u64)Got_7101823B68;
    self->mUnk38 = (u8*)v6 + 0x10;
    Fn_memcpy((u8*)self + 0x40, (u8*)a3 + 0x8, 0x60);
    self->mUnkA0 = 0x0;
    u32 v7 = At<u32>(a3, 0x44);
    new ((loc8 + 0x28)) Result(Fn_FindAssetSource((u64)v7));
    new ((loc8 + 0x58)) Result(Fn_LockWeak879DD0((loc8 + 0x28)));
    Pair2 p5 = Fn_710014D814((loc8 + 0x28));
    u64 y5 = p5.y;
    u64 v8 = At<u64>(loc8, 0x60);
    if (v8 == 0) {
        JUNK_X(3);  // cold
    } else {
        if (!(__builtin_memcmp((u8*)a3 + 0x48, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
            if (!(__builtin_memcmp((u8*)a3 + 0x58, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
                Fn_InitEntry534318((loc8 + 0x28), 0x54585452, (u8*)a3 + 0x58, (u8*)a3 + 0x48, 0x0);
                u64 v13 = At<u64>(loc8, 0x60);
                u64 v14 = At<u64>((void*)v13, 0x0);
                u64 v15 = At<u64>((void*)v14, 0x20);
                new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v15)(v13, (loc8 + 0x28)));
                Floats4f r8 = Fn_AssetRef_C1ERKS_((loc8 + 0x10), (loc8 + 0x0));
                At<u64>(loc8, 0x20) = 0x0;
                Floats4f r9 = Fn_7100019F00((loc8 + 0x0), r8.f0, r8.f1, r8.f2, r8.f3);
                new ((loc8 + 0x0)) Result(Fn_7100879EF0((loc8 + 0x10)));
                u64 v16 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v17 = self->mUnkA0;
                f32 m30;
                f32 m31;
                f32 m32;
                f32 m33;
                if (v17 != v16) {
                    self->mUnkA0 = v16;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    f32 m26;
                    if (v17 == 0) {
                        m23 = JUNK_S(0);  // cold
                        m24 = JUNK_S(1);  // cold
                        m25 = JUNK_S(2);  // cold
                        m26 = JUNK_S(3);  // cold
                    } else {
                        u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                        u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                        Floats4f r11 = ((Floats4f (*)(u64))v19)(v17);  // cold
                        u64 v20 = At<u64>(loc8, 0x0);  // cold
                        f32 m17;  // cold
                        f32 m18;  // cold
                        f32 m19;  // cold
                        f32 m20;  // cold
                        if (v20 == 0) {  // cold
                            m17 = r11.f0;  // cold
                            m18 = r11.f1;  // cold
                            m19 = r11.f2;  // cold
                            m20 = r11.f3;  // cold
                        } else {
                            At<u64>(loc8, 0x0) = 0x0;  // cold
                            u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                            u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                            Floats4f r12 = ((Floats4f (*)(u64))v22)(v20);  // cold
                            m17 = r12.f0;  // cold
                            m18 = r12.f1;  // cold
                            m19 = r12.f2;  // cold
                            m20 = r12.f3;  // cold
                        }
                        m23 = m17;  // cold
                        m24 = m18;  // cold
                        m25 = m19;  // cold
                        m26 = m20;  // cold
                    }
                    m30 = m23;
                    m31 = m24;
                    m32 = m25;
                    m33 = m26;
                } else {
                    m30 = JUNK_S(0);
                    m31 = JUNK_S(1);
                    m32 = JUNK_S(2);
                    m33 = JUNK_S(3);
                }
                Pair2 p13 = ((Pair2 (*)(void*))Fn_7100019F00)((loc8 + 0x10));
                u64 y13 = p13.y;
                JUNK_X(3);
            }
        }
    }
    Fn_SharedHandle_D1Ev((loc8 + 0x58));
}
