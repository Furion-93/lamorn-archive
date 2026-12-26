// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 Vtable_71017D6A88[] __asm__("g_71017D6A88");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Pair2 DestroyWeakHandle(void*) __asm__("Fn_710014D814");
Result Fn_7100879EF0(void*) __asm__("Fn_7100879EF0");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Result FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
void InitEntry534318(void*, u64, void*, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
void InitSharedRefNode656078(void*, u64, void*,
                             void*) __asm__("_Z23InitSharedRefNode656078P19SharedRefNode656078jPvRK10TSharedPtrIvE");
Result LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
void DestroySharedHandle(void*) __asm__("_ZN12SharedHandleD1Ev");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj879C20 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x30];
    void* mUnk38;  // 0x38
    u8 mPad40[0x60];
    u64 mUnkA0;  // 0xA0
};

struct Arg3_879C20 {
    u8 mPad00[0x44];
    u32 mUnk44;  // 0x44
};

struct Arg4_879C20 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100879C20(Obj879C20* self, u64 a1, u64 a2, Arg3_879C20* a3, Arg4_879C20* a4) __asm__("Fn_7100879C20");

// 0x7100879C20
void Fn_7100879C20(Obj879C20* self, u64 a1, u64 a2, Arg3_879C20* a3, Arg4_879C20* a4) {
    alignas(8) u8 loc8[0x68];
    u64 v0 = a4->mUnk00;
    u64 v1 = a4->mUnk08;
    At<u64>(loc8, 0x28) = v0;
    At<u64>(loc8, 0x30) = v1;
    ADD_REF_COUNT(v1);
    InitSharedRefNode656078(self, (u64)a2 & 0xFFFFFFFFull, a3, loc8 + 0x28);
    ReleaseRefAtWarm1((u8*)loc8 + 0x30);
    self->mUnk00 = Vtable_71017D6A88;
    self->mUnk38 = ((u8*)((u64)Got_7101823B68)) + 0x10;
    RawMemcpy((u8*)self + 0x40, (u8*)a3 + 0x8, 0x60);
    self->mUnkA0 = 0;
    new (loc8 + 0x28) Result(FindAssetSource((u64)a3->mUnk44));
    new (loc8 + 0x58) Result(LockWeak879DD0(loc8 + 0x28));
    Pair2 p5 = DestroyWeakHandle(loc8 + 0x28);
    u64 y5 = p5.y;
    if (At<u64>(loc8, 0x60) == 0) {
        JUNK_X(3);  // cold
    } else {
        if (!(__builtin_memcmp((u8*)a3 + 0x48, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
            if (!(__builtin_memcmp((u8*)a3 + 0x58, "\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0", 16) == 0)) {
                InitEntry534318(loc8 + 0x28, 0x54585452, (u8*)a3 + 0x58, (u8*)a3 + 0x48, 0);
                u64 v13 = At<u64>(loc8, 0x60);
                new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v13, 0x20))(v13, loc8 + 0x28));
                Floats4f r8 = ConstructAssetRef(loc8 + 0x10, loc8);
                At<u64>(loc8, 0x20) = 0;
                Floats4f r9 = Fn_7100019F00(loc8, r8.f0, r8.f1, r8.f2, r8.f3);
                new (loc8) Result(Fn_7100879EF0(loc8 + 0x10));
                u64 v16 = At<u64>(loc8, 0);
                At<u64>(loc8, 0) = 0;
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
                        Floats4f r11 = ((Floats4f (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
                        u64 v20 = At<u64>(loc8, 0);  // cold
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
                            At<u64>(loc8, 0) = 0;  // cold
                            Floats4f r12 = ((Floats4f (*)(u64))VtableEntry(v20, 0x8))(v20);  // cold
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
                Pair2 p13 = ((Pair2 (*)(void*))Fn_7100019F00)(loc8 + 0x10);
                u64 y13 = p13.y;
                JUNK_X(3);
            }
        }
    }
    DestroySharedHandle(loc8 + 0x58);
}
