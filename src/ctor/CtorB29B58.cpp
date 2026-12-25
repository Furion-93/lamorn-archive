// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

u64 Fn_7100543CB0(void*, void*, u64) __asm__("Fn_7100543CB0");
Result Fn_71006892E4(u64, void*, void*, f32, f32) __asm__("Fn_71006892E4");
u64 Fn_7100B29C7C(u64, u64) __asm__("Fn_7100B29C7C");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");

struct ObjB29B58 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void InitB29B58(ObjB29B58* self, u64 a1);

// 0x7100B29B58
void InitB29B58(ObjB29B58* self, u64 a1) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc38[0xC];
    alignas(8) u8 loc28[0xC];
    alignas(8) u8 loc8[0x1D];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_7100B29C7C(v0, a1);
    if (!(r0 == 0)) {
        u64 v1 = At<u64>((void*)r0, 0xA8);
        u32 v2 = At<u32>((void*)v1, 0x18);
        if ((s32)v2 >= (s32)0x3u) {
            u64 t0 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x58u);  // warm 10
            u64 t1 = (u64)(t0 - 0x58ull);  // warm 10
            u64 t2 = (u64)(t1 - (u64)(u64)((u8*)v1 + 0x20));  // warm 10
            if (!((s64)t2 < (s64)0x59ull)) {  // warm 10
                u64 l0 = t1;
                u64 l1 = (u64)(u64)(u8*)v1 + 0x20;
                for (;;) {
                    Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(l1);
                    At<f32>(loc44, 0x0) = r1.f0;
                    At<f32>(loc44, 0x4) = r1.f1;
                    At<f32>(loc44, 0x8) = r1.f2;
                    Floats3f r2 = Fn_LocalPoint2BAD3C_WorldPoint(l0);
                    f32 v3 = At<f32>(loc44, 0x0);
                    f32 v4 = At<f32>(loc44, 0x4);
                    f32 v5 = At<f32>(loc44, 0x8);
                    f32 t3 = r2.f1 - v4;
                    f32 t4 = r2.f0 - v3;
                    At<f32>(loc38, 0x0) = t4;
                    At<f32>(loc38, 0x4) = t3;
                    f32 t5 = r2.f2 - v5;
                    At<f32>(loc38, 0x8) = t5;
                    f32 r3 = Fn_SafeNormalize73A394((loc38 + 0x0));
                    u64 v6 = At<u64>(loc38, 0x0);
                    At<u64>(loc28, 0x0) = v6;
                    u32 v7 = At<u32>(loc38, 0x8);
                    At<u32>(loc28, 0x8) = v7;
                    new ((loc8 + 0x0)) Result(Fn_71006892E4(v1, (loc44 + 0x0), (loc28 + 0x0), r3, 10.0f));
                    u32 v8 = (u32)At<u8>(loc8, 0x1C);
                    u64 m3;
                    u64 m4;
                    if (v8 == 0) {
                        m3 = l0;
                        m4 = l1;
                    } else {
                        u32 v9 = (u32)At<u8>(loc8, 0x18);
                        u64 m0;
                        u64 m1;
                        if (v9 != 0) {
                            m0 = l0;
                            m1 = l1;
                        } else {
                            u64 r5 = Fn_7100543CB0((u8*)v1 + 0x18, (u8*)l1 + 0x58, l0);
                            u64 v10 = (u64)(s32)At<u32>((void*)v1, 0x18);
                            u64 t6 = (u64)((u64)(u64)((u8*)v1 + 0x20) + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x58u);
                            m0 = t6;
                            m1 = r5;
                        }
                        m3 = m0;
                        m4 = m1;
                    }
                    u64 t7 = (u64)((u64)(u64)((u8*)m3 - 0x58) - m4);
                    if ((s64)t7 > (s64)0x58ull) {
                        u64 nl0 = (u64)(u64)(u8*)m3 - 0x58;
                        u64 nl1 = m4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
}
