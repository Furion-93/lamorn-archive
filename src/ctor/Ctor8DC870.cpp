// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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

extern u8 kRecord[] __asm__("g_71013C19FC");
extern u8 G_71013CF844[] __asm__("g_71013CF844");
extern u8 G_7101874000[] __asm__("g_7101874000");
extern ENGINE_API u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
Floats4f Fn_71008DC9F4(void*, void*) __asm__("Fn_71008DC9F4");
Result MakeDrawable(void*, void*) __asm__("Fn_71008DCA60");
u64 Fn_71008DCD2C(void*, u64) __asm__("Fn_71008DCD2C");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void InitEntry534318(void*, u64, u64, void*, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");

struct Obj8DC870 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

void Init8DC870(Obj8DC870* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008DC870
void Init8DC870(Obj8DC870* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = (u64)(s32)self->mUnk00;
    f32 m17;
    f32 m18;
    f32 m19;
    f32 m20;
    u64 v1 = self->mUnk08;
    u8* e3 = (u8*)((u64)((u8*)v1 + (v0 << 3)));
    if ((u8*)v1 != e3) {
        f32 l0 = f0;  // warm 1
        u64 l1 = (u64)self;  // warm 1
        u8* l2 = (u8*)(v1);  // warm 1
        bool again;
#pragma nounroll
        do {  // warm 1
            u64 v2 = At<u64>(l2, 0);  // warm 1
            u64 m4;  // warm 1
            f32 m0;  // warm 1
            f32 m1;  // warm 1
            f32 m2;  // warm 1
            f32 m3;  // warm 1
            if (v2 == 0) {  // warm 1
                m4 = v2;  // warm 1
                m0 = l0;  // warm 1
                m1 = JUNK_S(1);  // warm 1
                m2 = JUNK_S(2);  // warm 1
                m3 = JUNK_S(3);  // warm 1
            } else {
                At<u64>(l2, 0) = 0;  // warm 1
                Floats4f r0 = ((Floats4f (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
                u64 xj0_0 = JUNK_X(0);  // warm 1
                m4 = xj0_0;  // warm 1
                m0 = r0.f0;  // warm 1
                m1 = r0.f1;  // warm 1
                m2 = r0.f2;  // warm 1
                m3 = r0.f3;  // warm 1
            }
            u8* nl2 = l2 + 0x8;  // warm 1
            again = nl2 != e3;  // warm 1
            l1 = m4;  // warm 1
            l2 = nl2;  // warm 1
        } while (again);  // warm 1
        m17 = JUNK_S(4);  // cold
        m18 = JUNK_S(5);  // cold
        m19 = JUNK_S(6);  // cold
        m20 = JUNK_S(7);  // cold
    } else {
        m17 = f4;
        m18 = f5;
        m19 = f6;
        m20 = f7;
    }
    self->mUnk00 = 0;
    u64 v5 = (u64)(s32)At<u32>(a1, 0x10);
    u64 r1 = Fn_71008DCD2C(self, v5);
    u32 v6 = At<u32>(a1, 0x10);
    if ((s32)v6 < (s32)1) {
    } else {
        u64 l4 = 0;
        u64 l5 = 0;
        for (;;) {
            InitEntry534318(loc8 + 0x28, 0x54585452, At<u64>(a1, 0x18) + l4, kRecord, 0);
            u64 v8 = At<u64>(gLoader, 0);
            new (loc8) Result(((Result (*)(u64, void*))VtableEntry(v8, 0x20))(v8, loc8 + 0x28));
            Floats4f r4 = ConstructAssetRef(loc8 + 0x10, loc8);
            At<u64>(loc8, 0x20) = 0;
            Floats4f r5 = Fn_7100019F00(loc8, r4.f0, r4.f1, r4.f2, r4.f3);
            new (loc8) Result(MakeDrawable(loc8 + 0x10, G_71013CF844));
            Floats4f r7 = Fn_71008DC9F4(self, loc8);
            u64 v11 = At<u64>(loc8, 0);
            f32 m32;
            f32 m33;
            f32 m34;
            f32 m35;
            if (v11 == 0) {
                m32 = r7.f0;
                m33 = r7.f1;
                m34 = r7.f2;
                m35 = r7.f3;
            } else {
                At<u64>(loc8, 0) = 0;
                Floats4f r8 = ((Floats4f (*)(u64))VtableEntry(v11, 0x8))(v11);
                m32 = r8.f0;
                m33 = r8.f1;
                m34 = r8.f2;
                m35 = r8.f3;
            }
            u64 r9 = ((u64 (*)(void*))Fn_7100019F00)(loc8 + 0x10);
            u64 v14 = (u64)(s32)At<u32>(a1, 0x10);
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)v14) {
                l4 = (u64)l4 + 0x10;
                l5 = (u64)l5 + 0x1;
                continue;
            }
            break;
        }
    }
    self->mUnk18 = At<f32>(a1, 0x60);
    self->mUnk1C = At<f32>(a1, 0x64);
    self->mUnk20 = At<u32>(a1, 0x94);
    self->mUnk24 = At<u32>(a1, 0x98);
    self->mUnk28 = At<f32>(a1, 0x68);
    self->mUnk2C = At<f32>(a1, 0x6C);
}
