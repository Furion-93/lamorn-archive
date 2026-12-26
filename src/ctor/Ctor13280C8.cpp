// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

u64 Fn_71007A513C(u64, void*) __asm__("Fn_71007A513C");
Floats3f Fn_71007A5240(u64, void*) __asm__("Fn_71007A5240");
u64 Fn_71008FE760(u64, void*) __asm__("Fn_71008FE760");
u64 Fn_7100984260(u64, void*) __asm__("Fn_7100984260");
u64 Fn_710121A390(u64, void*) __asm__("Fn_710121A390");
bool Fn_710121AF28(u64) __asm__("Fn_710121AF28");
bool CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 FindEntity6C5E80(u64, void*) __asm__("_Z16FindEntity6C5E80RK8ParamSetP11EntityWorld");
u64 Get122C0DC(u64, void*) __asm__("_Z10Get122C0DCP10Obj122C0DCm");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj13280C8;

struct Ret13280C8 {
    u8 mPad0[0x20];
};

Ret13280C8 Fn_71013280C8(Obj13280C8* self, f32 f0) __asm__("Fn_71013280C8");

// 0x71013280C8
Ret13280C8 Fn_71013280C8(Obj13280C8* self, f32 f0) {
    alignas(4) u8 loc4[0xC];
    Ret13280C8 ret;
    At<u64>(&ret, 0x8) = 0;
    At<u64>(&ret, 0x10) = 0;
    At<u32>(&ret, 0x18) = 0;
    At<u64>(&ret, 0x0) = 0;
    At<u16>(&ret, 0x1C) = 1;
    u8* t0 = (u8*)((u64)(self) + 0x6F0268ull);
    u64 v1 = (u64)VtableEntry(t0, 0x20);
    At<f32>(&ret, 0x10) = f0;
    u64 m19;
    if (v1 == 0) {
        m19 = (u64)self;
    } else {
        Floats3f r0 = Fn_71007A5240(v1, self);
        At<f32>(loc4, 0) = r0.f0;
        At<f32>(loc4, 0x4) = r0.f1;
        At<f32>(loc4, 0x8) = r0.f2;
        bool r1 = CanNormalizeVec(loc4);
        f32 m1;
        f32 m2;
        f32 m3;
        f32 m0;
        if (!r1) {
            u8* v2 = At<u8*>(v1, 0x38);
            f32 v3 = At<f32>(v2, 0x8);
            f32 v4 = At<f32>(v2, 0x18);
            f32 v5 = At<f32>(v2, 0x28);
            m1 = v3;
            m2 = v4;
            m3 = v5;
            m0 = 0.0f;
        } else {
            f32 r2 = Vec3Length(loc4);
            f32 v6 = At<f32>(loc4, 0x8);
            f32 t1 = 1.0f / r2;
            f32 v7 = At<f32>(loc4, 0);
            f32 v8 = At<f32>(loc4, 0x4);
            m1 = t1 * v7;
            m2 = t1 * v8;
            m3 = t1 * v6;
            m0 = r2;
        }
        At<f32>(&ret, 0x0) = m1;
        At<f32>(&ret, 0x4) = m2;
        At<f32>(&ret, 0x8) = m3;
        At<f32>(&ret, 0xC) = m0;
        u64 r3 = Fn_71008FE760(v1, self);
        if (r3 != 0) {
            At<f32>(&ret, 0x14) = __builtin_fabsf(At<f32>(r3, 0x710));
            f32 v10 = At<f32>(r3, 0x744);
            f32 v11 = At<f32>(r3, 0x740);
            At<u8>(&ret, 0x18) = (u8)(v10 > 0.0f);
            At<u8>(&ret, 0x1A) = (u8)(v11 > 0.0f);
            bool r4 = Fn_710121AF28(r3);
            At<u8>(&ret, 0x1B) = (u8)r4;
        }
        u8* r5 = (u8*)Fn_71007A513C(v1, self);
        if (r5 != 0) {
            u8* t9 = (u8*)((u64)(r5) + 0x11E1ull);
            At<u8>(&ret, 0x19) = (u8)At<u8>(t9, 0);
        }
        u64 r6 = Fn_710121A390(v1, self);
        u64 m17;
        if (r6 == 0) {
            m17 = r6;
        } else {
            u32 v13 = At<u32>(r6, 0x138);
            u64 m15;
            if ((s32)v13 < (s32)1) {
                u64 r7 = Fn_7100984260(v1, self);  // cold
                u64 m10;  // cold
                if (r7 == 0) {  // cold
                    m10 = r7;  // cold
                } else {
                    u32 v14 = At<u8>(r7, 0x2F4);  // cold
                    u32 m8 = v14 != 0 ? 1 : At<u8>(r7, 0x1A8) != 0;
                    At<u8>(&ret, 0x1C) = (u8)(m8 & 1);  // cold
                    m10 = (u64)m8;  // cold
                }
                m15 = m10;  // cold
            } else {
                u64 r8 = FindEntity6C5E80(v1, self);
                u64 m13;
                if (r8 == 0) {
                    m13 = r8;
                } else {
                    u32 v16 = At<u8>(r8, 0x5BB);
                    u64 m11;
                    if (v16 == 0) {
                        u64 r9 = Get122C0DC(r8, self);  // cold
                        m11 = r9;  // cold
                    } else {
                        m11 = 1;
                    }
                    At<u8>(&ret, 0x1C) = (u8)((u32)m11 & 1);
                    m13 = m11;
                }
                m15 = m13;
            }
            m17 = m15;
        }
        m19 = m17;
    }
    return ret;
}
