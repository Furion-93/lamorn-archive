// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710068F7F4(void*, void*) __asm__("Fn_710068F7F4");
u64 Fn_7100F55D2C(u64) __asm__("Fn_7100F55D2C");
u64 Fn_7100F5C778(u64, u64) __asm__("Fn_7100F5C778");
u64 CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 FindCastEntity3D9CE0(u64, u64) __asm__("_Z20FindCastEntity3D9CE0RK8ParamSetP11EntityWorld");
u64 HandleOwner4D45F4_Resolve(u64, u64) __asm__("_ZN17HandleOwner4D45F47ResolveEP11EntityWorld");
u64 ResolveTarget(u64, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct ObjC613B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u64 GetC613B0(ObjC613B0* self, u64 a1, u64 a2, u64 a3);

// 0x7100C613B0
u64 GetC613B0(ObjC613B0* self, u64 a1, u64 a2, u64 a3) {
    u8* v0 = (u8*)self->mUnk08;
    u32 v1 = At<u32>(v0, 0x30);
    u64 r0 = ResolveTarget(a1, a2, a3, (u64)v1);
    u64 m18;
    if (r0 == 0) {
        m18 = r0;
    } else {
        u64 r1 = FindCastEntity3D9CE0(r0, a1);
        u64 r2 = CastEntity673A64(r1);
        u64 m16;
        if (r2 == 0) {
            m16 = r2;
        } else {
            u64 r3 = HandleOwner4D45F4_Resolve(r2, a1);
            u64 m14;
            if (r3 != 0) {
                u8* v2 = At<u8*>(r3, 0x20);  // cold
                u8* v3 = At<u8*>(r0, 0x38);  // cold
                u8* v4 = At<u8*>(v2, 0x38);  // cold
                f32 v5 = At<f32>(v3, 0x3C);  // cold
                f32 v6 = At<f32>(v3, 0x40);  // cold
                f32 v7 = At<f32>(v4, 0x3C);  // cold
                f32 v8 = At<f32>(v4, 0x40);  // cold
                f32 t0 = v8 - v6;  // cold
                f32 v9 = At<f32>(v3, 0x44);  // cold
                f32 t1 = v7 - v5;  // cold
                f32 v10 = At<f32>(v4, 0x44);  // cold
                u8* v11 = (u8*)self->mUnk08;  // cold
                f32 t2 = t0 * t0;  // cold
                f32 v12 = At<f32>(v11, 0x34);  // cold
                f32 t3 = v10 - v9;  // cold
                f32 t5 = v12 * v12;  // cold
                f32 t6 = __builtin_elementwise_fma(t3, t3, __builtin_elementwise_fma(t1, t1, t2));  // cold
                u64 m12;  // cold
                if (!(t6 > t5)) {  // cold
                    u8* v13 = At<u8*>(r3, 0);  // cold
                    u64 v14 = At<u64>(v13, 0x90);  // cold
                    u8* r4 = (u8*)(((u64 (*)(u64, f32, f32, f32, f32, f32))v14)(r3, t6, t5, t3, v9, t2));  // cold
                    u8* v15 = (u8*)self->mUnk08;  // cold
                    u32 v16 = At<u32>(v15, 0x28);  // cold
                    u64 m10;  // cold
                    if (v16 == 0) {  // cold
                        u32 v17 = At<u32>(v15, 0x2C);  // cold
                        u64 m2;  // cold
                        if (v17 == 0) {  // cold
                            m2 = 1;  // cold
                        } else {  // cold
                            u64 v18 = At<u64>(r3, 0x20);  // cold
                            u64 r5 = Fn_7100F5C778(v18, a1);  // cold
                            u8* r6 = (u8*)Fn_7100F55D2C(r5);  // cold
                            u64 m0;  // cold
                            if (r6 == 0) {  // cold
                                m0 = 1;  // cold
                            } else {  // cold
                                u8* v19 = At<u8*>(r6, 0x30);  // cold
                                u8* v20 = (u8*)self->mUnk08;  // cold
                                u64 r7 = Fn_710068F7F4(v19 + 0x30, v20 + 0x2C);  // cold
                                m0 = r7;  // cold
                            }
                            m2 = m0;  // cold
                        }
                        m10 = m2;  // cold
                    } else {  // cold
                        u64 r8 = Fn_710068F7F4(r4 + 0x20, v15 + 0x28);  // cold
                        u64 m8;  // cold
                        if ((((u32)r8 >> 0) & 1) == 0) {  // cold
                            m8 = 0;  // cold
                        } else {  // cold
                            u8* v21 = (u8*)self->mUnk08;  // cold
                            u32 v22 = At<u32>(v21, 0x2C);  // cold
                            u64 m6;  // cold
                            if (v22 == 0) {  // cold
                                m6 = 1;  // cold
                            } else {  // cold
                                u64 v23 = At<u64>(r3, 0x20);  // cold
                                u64 r9 = Fn_7100F5C778(v23, a1);  // cold
                                u8* r10 = (u8*)Fn_7100F55D2C(r9);  // cold
                                u64 m4;  // cold
                                if (r10 == 0) {  // cold
                                    m4 = 1;  // cold
                                } else {  // cold
                                    u8* v24 = At<u8*>(r10, 0x30);  // cold
                                    u8* v25 = (u8*)self->mUnk08;  // cold
                                    u64 r11 = Fn_710068F7F4(v24 + 0x30, v25 + 0x2C);  // cold
                                    m4 = r11;  // cold
                                }
                                m6 = m4;  // cold
                            }
                            m8 = m6;  // cold
                        }
                        m10 = m8;  // cold
                    }
                    m12 = m10;  // cold
                } else {  // cold
                    m12 = 0;  // cold
                }
                m14 = m12;  // cold
            } else {
                m14 = r3;
            }
            m16 = (u64)((r3 != 0) & (u32)m14);
        }
        m18 = m16;
    }
    return m18;
}
