// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 GetCollider(u64, u64) __asm__("Fn_710030581C");
Floats3f UpdateShape(u64, void*) __asm__("Fn_710038E750");
u32 FindPartIndex(u64, void*) __asm__("Fn_71003EB9B8");
u64 FindEntity26E414(u64, u64) __asm__("_Z16FindEntity26E414RK8ParamSetP11EntityWorld");
Floats3f RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1128990 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret1128990 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret1128990 Init1128990(Obj1128990* self, u64 a1, u64 a2);

// 0x7101128990
Ret1128990 Init1128990(Obj1128990* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x48];
    Ret1128990 ret;
    u64 r0 = FindEntity26E414(a2, a1);
    if (r0 == 0) {
        ret.mUnk0C = 0;
    } else {
        u32 r1 = FindPartIndex(r0, ((u8*)self->mUnk08) + 0x8);
        u64 r2 = GetCollider(r0, (u64)r1);
        if (r2 == 0) {
            ret.mUnk0C = 0;
        } else {
            u64 r3 = ((u64 (*)(u64))VtableEntry(r2, 0x80))(r2);
            u32 v3 = At<u32>(r3, 0);
            if (v3 == 0) {
                ret.mUnk0C = 0;
            } else {
                u64 r4 = ((u64 (*)(u64))VtableEntry(r2, 0xE0))(r2);
                u8* r5 = (u8*)(((u64 (*)(u64))VtableEntry(r2, 0xE8))(r2));
                RawMemcpy(loc8, r4, 0x30);
                u32 v8 = At<u32>(r5, 0x8);
                u64 v9 = At<u64>(r5, 0);
                At<u64>(loc8, 0x3C) = 0;
                At<u32>(loc8, 0x44) = 0;
                At<u64>(loc8, 0x30) = v9;
                At<u32>(loc8, 0x38) = v8;
                u8* r7 = (u8*)(((u64 (*)(u64))VtableEntry(r2, 0x80))(r2));
                Floats3f r8 = UpdateShape(At<u64>(At<u8*>(r7, 0x30), 0), loc8);
                u8* v14 = (u8*)self->mUnk08;
                f32 v15 = At<f32>(v14, 0xC);
                f32 m11;
                f32 m12;
                f32 m10;
                if (!(v15 == 0.0f)) {
                    Floats3f r9 = RotateVector(loc8, v14 + 0xC);
                    m11 = r8.f0 + r9.f0;
                    m12 = r8.f1 + r9.f1;
                    m10 = r8.f2 + r9.f2;
                } else {
                    f32 v16 = At<f32>(v14, 0x10);
                    f32 m6;
                    f32 m7;
                    f32 m5;
                    if (!(v16 == 0.0f)) {
                        Floats3f r10 = RotateVector(loc8, v14 + 0xC);
                        m6 = r8.f0 + r10.f0;
                        m7 = r8.f1 + r10.f1;
                        m5 = r8.f2 + r10.f2;
                    } else {
                        f32 v17 = At<f32>(v14, 0x14);
                        f32 m1;
                        f32 m2;
                        f32 m0;
                        if (v17 == 0.0f) {
                            m1 = r8.f0;
                            m2 = r8.f1;
                            m0 = r8.f2;
                        } else {
                            Floats3f r11 = RotateVector(loc8, v14 + 0xC);
                            m1 = r8.f0 + r11.f0;
                            m2 = r8.f1 + r11.f1;
                            m0 = r8.f2 + r11.f2;
                        }
                        m6 = m1;
                        m7 = m2;
                        m5 = m0;
                    }
                    m11 = m6;
                    m12 = m7;
                    m10 = m5;
                }
                ret.mUnk00 = m11;
                ret.mUnk04 = m12;
                ret.mUnk0C = 1;
                ret.mUnk08 = m10;
            }
        }
    }
    return ret;
}
