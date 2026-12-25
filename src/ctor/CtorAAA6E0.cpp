// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

u64 Fn_7100AAA814(void*, void*, void*) __asm__("Fn_7100AAA814");
void Fn_7100AAA890(void*, u64) __asm__("Fn_7100AAA890");
u64 Fn_LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 Fn_ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjAAA6E0 {
    u8 mData[1];
};

struct RetAAA6E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, u8* a2) __asm__("Fn_7100AAA6E0");

// 0x7100AAA6E0
RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, u8* a2) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 locC[0x4];
    RetAAA6E0 ret;
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x0;
    u32 v0 = At<u32>(a2, 0x10);
    u64 m70;
    if (v0 == 0) {
        m70 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_ResolveParamsDF31EC16(self, a1);
        u64 m50;
        if (r0 == 0) {
            m50 = r0;
        } else {
            u64 v1 = (u64)(s32)At<u32>(a2, 0x10);
            Fn_7100AAA890(&ret, v1);
            u64 v2 = At<u64>(a2, 0x18);
            u64 r2 = Fn_LookupName632F00(r0, v2, 0x3);
            new ((loc10 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)(u32)r2));
            u64 v3 = (u64)(s32)At<u32>(a2, 0x10);
            u64 m35;
            if ((u32)v3 == 0) {
                m35 = 0x0;
            } else {
                f32 v4 = At<f32>(loc10, 0xC);
                u64 t0 = (u64)(v3 + (v3 << 1));
                u64 t1 = (u64)(t0 << 3);
                f32 v5 = At<f32>(loc10, 0x1C);
                f32 v6 = At<f32>(loc10, 0x2C);
                u64 v7 = At<u64>(a2, 0x18);
                u64 m22;
                f32 l0 = v5;
                f32 l1 = v6;
                f32 l2 = v4;
                u64 l3 = v7;
                u64 l4 = t1;
                for (;;) {
                    u64 r4 = Fn_LookupName632F00(r0, l3, 0x3);
                    At<u32>(locC, 0x0) = (u32)r4;
                    f32 m2;
                    f32 m8;
                    f32 m9;
                    u64 m10;
                    if ((u32)((u32)r4 + 0x1u) == 0) {
                        m2 = l0;
                        m8 = l1;
                        m9 = l2;
                        m10 = r4;
                    } else {
                        new ((loc10 + 0x0)) Result(Fn_NodeMatrixA7714(r0, (u64)(u32)r4));
                        f32 v8 = At<f32>(loc10, 0xC);
                        f32 t2 = v8 - l2;
                        f32 v9 = At<f32>(loc10, 0x1C);
                        f32 v10 = At<f32>(loc10, 0x2C);
                        f32 t3 = v9 - l0;
                        At<f32>(loc10, 0x0) = t2;
                        At<f32>(loc10, 0x4) = t3;
                        f32 t4 = v10 - l1;
                        At<f32>(loc10, 0x8) = t4;
                        f32 r6 = Fn_Vec3Length((loc10 + 0x0));
                        At<f32>(loc10, 0x0) = r6;
                        u64 r7 = Fn_7100AAA814(&ret, (locC + 0x0), (loc10 + 0x0));
                        m2 = v9;
                        m8 = v10;
                        m9 = v8;
                        m10 = r7;
                    }
                    u64 t5 = (u64)(l4 - 0x18ull);
                    if (l4 != 0x18ull) {
                        f32 nl0 = m2;
                        f32 nl1 = m8;
                        f32 nl2 = m9;
                        u64 nl3 = (u64)((u64)l3 + 0x18);
                        u64 nl4 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m22 = m10;
                        break;
                    }
                }
                m35 = m22;
            }
            u64 v11 = ret.mUnk08;
            At<u32>((void*)v11, 0x4) = 0x0;
            m50 = m35;
        }
        m70 = m50;
    }
    return ret;
}
