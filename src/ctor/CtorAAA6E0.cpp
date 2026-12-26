// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100AAA814(void*, void*, void*) __asm__("Fn_7100AAA814");
void Fn_7100AAA890(void*, u64) __asm__("Fn_7100AAA890");
u64 LookupName632F00(u64, u64, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");
Result NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");
u64 ResolveParamsDF31EC16(void*, u64) __asm__("_Z21ResolveParamsDF31EC16P11ObjectTableP15ResolveParamSet");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjAAA6E0;

struct RetAAA6E0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

struct Arg2_AAA6E0 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, Arg2_AAA6E0* a2) __asm__("Fn_7100AAA6E0");

// 0x7100AAA6E0
RetAAA6E0 Fn_7100AAA6E0(ObjAAA6E0* self, u64 a1, Arg2_AAA6E0* a2) {
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 locC[0x4];
    RetAAA6E0 ret;
    ret.mUnk00 = 0;
    ret.mUnk08 = 0;
    u32 v0 = a2->mUnk10;
    u64 m70;
    if (v0 == 0) {
        m70 = (u64)self;
    } else {
        u64 r0 = ResolveParamsDF31EC16(self, a1);
        u64 m50;
        if (r0 == 0) {
            m50 = r0;
        } else {
            u64 v1 = (u64)(s32)a2->mUnk10;
            Fn_7100AAA890(&ret, v1);
            u64 r2 = LookupName632F00(r0, a2->mUnk18, 3);
            new (loc10) Result(NodeMatrixA7714(r0, (u64)(u32)r2));
            u64 v3 = (u64)(s32)a2->mUnk10;
            u64 m35;
            if ((u32)v3 == 0) {
                m35 = 0;
            } else {
                f32 v4 = At<f32>(loc10, 0xC);
                u64 t1 = (v3 + (v3 << 1)) << 3;
                f32 v5 = At<f32>(loc10, 0x1C);
                f32 v6 = At<f32>(loc10, 0x2C);
                u64 v7 = a2->mUnk18;
                u64 m22;
                f32 l0 = v5;
                f32 l1 = v6;
                f32 l2 = v4;
                u64 l3 = v7;
                u64 l4 = t1;
                for (;;) {
                    u64 r4 = LookupName632F00(r0, l3, 3);
                    At<u32>(locC, 0) = (u32)r4;
                    f32 m2;
                    f32 m8;
                    f32 m9;
                    u64 m10;
                    if ((u32)((u32)r4 + 1) == 0) {
                        m2 = l0;
                        m8 = l1;
                        m9 = l2;
                        m10 = r4;
                    } else {
                        new (loc10) Result(NodeMatrixA7714(r0, (u64)(u32)r4));
                        f32 v8 = At<f32>(loc10, 0xC);
                        f32 t2 = v8 - l2;
                        f32 v9 = At<f32>(loc10, 0x1C);
                        f32 v10 = At<f32>(loc10, 0x2C);
                        f32 t3 = v9 - l0;
                        At<f32>(loc10, 0) = t2;
                        At<f32>(loc10, 0x4) = t3;
                        At<f32>(loc10, 0x8) = v10 - l1;
                        f32 r6 = Vec3Length(loc10);
                        At<f32>(loc10, 0) = r6;
                        u64 r7 = Fn_7100AAA814(&ret, locC, loc10);
                        m2 = v9;
                        m8 = v10;
                        m9 = v8;
                        m10 = r7;
                    }
                    u64 t5 = l4 - 0x18ull;
                    if (l4 == 0x18ull) {
                        m22 = m10;
                        break;
                    }
                    f32 nl1 = m8;
                    f32 nl2 = m9;
                    u64 nl3 = (u64)l3 + 0x18;
                    l0 = m2;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = t5;
                }
                m35 = m22;
            }
            At<u32>((u8*)(ret.mUnk08), 0x4) = 0;
            m50 = m35;
        }
        m70 = m50;
    }
    return ret;
}
