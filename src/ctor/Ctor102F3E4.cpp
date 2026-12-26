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

Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
void DestroyWeakHandle(void*) __asm__("Fn_710014D814");
u64 Fn_7100D9C2D0(u64) __asm__("Fn_7100D9C2D0");
Floats4f Fn_7100E36CF8(void*, u64, f32, f32, f32, f32) __asm__("Fn_7100E36CF8");
Floats4f Fn_710102F54C(u64, void*) __asm__("Fn_710102F54C");
Result Fn_710102F5E0(void*, void*, f32, f32, f32, f32) __asm__("Fn_710102F5E0");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
Result FindAssetSource(u64) __asm__("_Z15FindAssetSourcei");
Result LockWeak879DD0(void*) __asm__("_Z14LockWeak879DD0PK10WeakHandle");
Result MakeLoadRequest(void*, void*) __asm__("_Z15MakeLoadRequestRK7AssetIdS1_");
void DestroySharedHandle(void*) __asm__("_ZN12SharedHandleD1Ev");

struct Obj102F3E4 {
    u8 mPad00[0x68];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x1A0];
    u32 mUnk210;  // 0x210
    u8 mPad214[0x3D4];
    u8 mUnk5E8;  // 0x5E8
};

void Init102F3E4(Obj102F3E4* self, u8* a1);

// 0x710102F3E4
void Init102F3E4(Obj102F3E4* self, u8* a1) {
    alignas(4) u8 loc4[0x4];
    alignas(16) u8 loc60[0x10];
    alignas(8) u8 loc48[0x18];
    alignas(8) u8 loc38[0x10];
    alignas(8) u8 loc8[0x30];
    new (loc8) Result(FindAssetSource((u64)At<u32>(a1, 0x30)));
    new (loc60) Result(LockWeak879DD0(loc8));
    DestroyWeakHandle(loc8);
    u64 v1 = At<u64>(loc60, 0x8);
    if (v1 == 0) {
        goto tail0;  // cold
    }
    {
        u64 v2 = At<u64>(a1, 0);
        if (v2 == 0) {
            if (At<u64>(a1, 0x8) != 0) {  // cold
                goto tail1;  // cold
            } else {
                goto tail0;  // cold
            }
        } else {
            goto tail1;
        }
        tail1:;
        {
            u64 v4 = self->mUnk68;
            new (loc8) Result(MakeLoadRequest(a1, (u8*)a1 + 0x20));
            u64 v6 = (u64)VtableEntry(v1, 0x20);
            new (loc38) Result(((Result (*)(u64, void*))v6)(v1, loc8));
            Floats4f r5 = ConstructAssetRef(loc48, loc38);
            At<u64>(loc48, 0x10) = 0;
            Floats4f r6 = Fn_7100019F00(loc38, r5.f0, r5.f1, r5.f2, r5.f3);
            u64 v7 = At<u64>(loc48, 0x10);
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 != 0) {
                goto tail3;
            }
            {
                u8* t0 = (u8*)__atomic_load_n(&At<u64>(At<u8*>(loc48, 0), 0x38), __ATOMIC_ACQUIRE);
                if (t0 == 0) {
                    goto tail4;
                } else {
                    if (At<u64>(t0, 0) != 0) {
                        goto tail3;
                    } else {
                        goto tail4;
                    }
                }
                tail4:;
                {
                    self->mUnk210 = 0;
                }
                m18 = r6.f0;
                m19 = r6.f1;
                m20 = r6.f2;
                m21 = r6.f3;
                goto tail6;
            }
            tail3:;
            {
                u64 r7 = Fn_7100D9C2D0(0);
                At<u32>(loc4, 0) = (u32)r7;
                new (loc38) Result(Fn_710102F5E0(loc4, loc48, r6.f0, r6.f1, r6.f2, r6.f3));
                u64 v10 = At<u64>(loc38, 0);
                At<u64>(loc8, 0) = v10;
                Floats4f r9 = Fn_710102F54C(v4, loc8);
                u64 v11 = At<u64>(loc8, 0);
                u64 m8;
                f32 m4;
                f32 m5;
                f32 m6;
                f32 m7;
                if (v11 != 0) {
                    Floats4f r10 = ((Floats4f (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
                    u64 xj10_0 = JUNK_X(0);  // cold
                    m8 = xj10_0;  // cold
                    m4 = r10.f0;  // cold
                    m5 = r10.f1;  // cold
                    m6 = r10.f2;  // cold
                    m7 = r10.f3;  // cold
                } else {
                    m8 = v11;
                    m4 = r9.f0;
                    m5 = r9.f1;
                    m6 = r9.f2;
                    m7 = r9.f3;
                }
                u32 v14 = self->mUnk5E8;
                f32 m10;
                f32 m11;
                f32 m12;
                f32 m13;
                if (v14 == 0) {
                    m10 = m4;
                    m11 = m5;
                    m12 = m6;
                    m13 = m7;
                } else {
                    u64 r11 = Fn_7100D9C2D0(m8);
                    u64 r12 = ((u64 (*)(u64, u64))VtableEntry(v4, 0x18))(v4, (u64)(u32)r11);
                    f32 v17 = At<f32>(a1, 0x10);
                    f32 v18 = At<f32>(a1, 0x18);
                    Floats4f r13 = Fn_7100E36CF8((u8*)self + 0x258, r12, v17, v18, JUNK_S(2), JUNK_S(3));
                    m10 = r13.f0;
                    m11 = r13.f1;
                    m12 = r13.f2;
                    m13 = r13.f3;
                }
                m18 = m10;
                m19 = m11;
                m20 = m12;
                m21 = m13;
            }
            tail6:;
            Fn_7100019F00(loc48, m18, m19, m20, m21);
        }
        goto tail7;
    }
    tail0:;
    {
        self->mUnk210 = 0;
    }
    tail7:;
    DestroySharedHandle(loc60);
}
