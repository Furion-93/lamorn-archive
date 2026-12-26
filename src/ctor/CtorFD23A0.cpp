// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 FindLinkOfType(void*, void*, u32, u32) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u32) __asm__("Fn_710033F0D8");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
void NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjFD23A0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Fn_7100FD23A0(ObjFD23A0* self, u8* a1, u8* a2) __asm__("Fn_7100FD23A0");

// 0x7100FD23A0
u64 Fn_7100FD23A0(ObjFD23A0* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u32 t0 = self->mUnk1C & 0xF8u;
    u64 m20;
    if (t0 != 0xD8u) {
        m20 = (u64)self;
    } else {
        u64 r0 = CanNormalizeVec((u8*)a2 + 0x8);
        u64 m16;
        if ((((u32)r0 >> 0) & 1) == 0) {
            m16 = r0;
        } else {
            u32 r1 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x894108B9, 0xFBBDACD);
            u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)r1);
            u64 m12;
            if (r2 == 0) {
                m12 = r2;
            } else {
                u64 r3 = ((u64 (*)(u64))VtableEntry(r2, 0x18))(r2);
                u64 m9;
                if ((u32)r3 != 0xFBBDACDu) {
                    m9 = r3;
                } else {
                    u64 r4 = ((u64 (*)(u64, void*))VtableEntry(r2, 0x90))(r2, a1);
                    u64 m6;
                    if (r4 == 0) {
                        m6 = r4;
                    } else {
                        NormalizedSafe(loc14, (u8*)a2 + 0x8);
                        f32 v5 = At<f32>(r4, 0x84);
                        f32 v6 = At<f32>(r4, 0x88);
                        f32 v7 = At<f32>(r4, 0x8C);
                        f32 v8 = At<f32>(loc14, 0);
                        f32 v9 = At<f32>(loc14, 0x4);
                        f32 t1 = v6 * v9;
                        f32 v10 = At<f32>(loc14, 0x8);
                        f32 t3 = __builtin_elementwise_fma(v7, v10, __builtin_elementwise_fma(v5, v8, t1));
                        f32 m1;
                        f32 m2;
                        f32 m0;
                        if (t3 < 0.0f) {
                            f32 t4 = v8 * t3;
                            f32 t5 = v9 * t3;
                            f32 t6 = v10 * t3;
                            f32 t7 = v5 - t4;
                            f32 t8 = v6 - t5;
                            f32 t9 = v7 - t6;
                            m1 = t7;
                            m2 = t8;
                            m0 = t9;
                        } else {
                            m1 = v5;
                            m2 = v6;
                            m0 = v7;
                        }
                        At<f32>(loc8, 0x4) = m2;
                        At<f32>(loc8, 0) = m1;
                        At<f32>(loc8, 0x8) = m0;
                        u64 r6 = DirtyVecHolder53E3D4_SetVec((u8*)r4 + 0x10, loc8);
                        m6 = r6;
                    }
                    m9 = m6;
                }
                m12 = m9;
            }
            m16 = m12;
        }
        m20 = m16;
    }
    return m20;
}
