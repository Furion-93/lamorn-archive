// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj1DB3D0;

u32 Init1DB3D0(Obj1DB3D0* self, u8* a1, u64 a2, u64 a3, f32 f0);

// 0x71001DB3D0
u32 Init1DB3D0(Obj1DB3D0* self, u8* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u8* v0 = At<u8*>(a1, 0);
    u64 v1 = At<u64>(v0, 0x40);
    u8* r0 = (u8*)(((u64 (*)(void*))v1)(a1));
    u64 m53;
    if ((u32)((u32)a2 + 1) == 0) {
        m53 = (u64)(u32)a2;
    } else {
        u64 m49;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)self, a2);
        if (!ent0) {
            m49 = (u64)(u32)a2;
        } else {
            u64 m45;
            u64 m41;
            u64 v2 = (u64)ent0;
            u8* v5 = At<u8*>(v2, 0);
            u64 v6 = At<u64>(r0, 0x38);
            u64 v7 = At<u64>(v5, 0x10);
            u64 r1 = ((u64 (*)(u64))v7)(v2);
            u64 m37;
            if ((((u32)r1 == 0x749749F1u) ? (u32)((u32)a3 + 1) != 0 : 0) ? (u32)a3 != (u32)a2 : 0) {
                u64 m33;
                if (!(f0 > 0.0f)) {
                    m33 = (u64)(u32)a2;
                } else {
                    u64 t4 = (u64)a3 & 0x1FFFFull;
                    At<u64>(frame, 0x8) = v6;
                    u8* t6 = (u8*)((u64)&((Elem10*)((u8*)self + 0x570160))[t4]);
                    u64 v8 = At<u64>(t6, 0);
                    f32 m23;
                    f32 m22;
                    f32 m25;
                    f32 m24;
                    if (v8 == 0) {
                        u8* v9 = At<u8*>(frame, 0x8);
                        f32 v10 = At<f32>(v9, 0x3C);
                        f32 v11 = At<f32>(v9, 0x40);
                        f32 v12 = At<f32>(v9, 0x44);
                        m23 = v11;
                        m22 = v10;
                        m25 = v12;
                        m24 = 3.4028234663852886e+38f;
                    } else {
                        u32 v13 = At<u32>(v8, 0x18);
                        f32 m15;
                        f32 m14;
                        f32 m17;
                        f32 m16;
                        if (v13 != (u32)a3) {
                            u8* v14 = At<u8*>(frame, 0x8);
                            f32 v15 = At<f32>(v14, 0x3C);
                            f32 v16 = At<f32>(v14, 0x40);
                            f32 v17 = At<f32>(v14, 0x44);
                            m15 = v16;
                            m14 = v15;
                            m17 = v17;
                            m16 = 3.4028234663852886e+38f;
                        } else {
                            u32 v18 = At<u8>(v8, 0x1C);
                            u32 t7 = v18 & 6;
                            f32 m7;
                            f32 m6;
                            f32 m9;
                            f32 m8;
                            if (t7 != 2) {
                                u8* v19 = At<u8*>(frame, 0x8);
                                f32 v20 = At<f32>(v19, 0x3C);
                                f32 v21 = At<f32>(v19, 0x40);
                                f32 v22 = At<f32>(v19, 0x44);
                                m7 = v21;
                                m6 = v20;
                                m9 = v22;
                                m8 = 3.4028234663852886e+38f;
                            } else {
                                u8* v23 = At<u8*>(v8, 0);
                                u64 v24 = At<u64>(v23, 0x10);
                                u64 r2 = ((u64 (*)(u64))v24)(v8);
                                f32 m1;
                                f32 m0;
                                f32 m3;
                                f32 m2;
                                if ((u32)r2 == 0x749749F1u) {
                                    u8* v25 = At<u8*>(v8, 0x38);  // cold
                                    u8* v26 = At<u8*>(frame, 0x8);  // cold
                                    f32 v27 = At<f32>(v25, 0x44);  // cold
                                    f32 v28 = At<f32>(v25, 0x3C);  // cold
                                    f32 v29 = At<f32>(v25, 0x40);  // cold
                                    f32 v30 = At<f32>(v26, 0x3C);  // cold
                                    f32 v31 = At<f32>(v26, 0x40);  // cold
                                    f32 t8 = v29 - v31;  // cold
                                    f32 v32 = At<f32>(v26, 0x44);  // cold
                                    f32 t9 = v28 - v30;  // cold
                                    f32 t10 = v27 - v32;  // cold
                                    f32 t11 = t8 * t8;  // cold
                                    f32 t12 = __builtin_elementwise_fma(t9, t9, t11);  // cold
                                    f32 t13 = __builtin_elementwise_fma(t10, t10, t12);  // cold
                                    m1 = v31;  // cold
                                    m0 = v30;  // cold
                                    m3 = v32;  // cold
                                    m2 = t13;  // cold
                                } else {
                                    u8* v33 = At<u8*>(frame, 0x8);
                                    f32 v34 = At<f32>(v33, 0x3C);
                                    f32 v35 = At<f32>(v33, 0x40);
                                    f32 v36 = At<f32>(v33, 0x44);
                                    m1 = v35;
                                    m0 = v34;
                                    m3 = v36;
                                    m2 = 3.4028234663852886e+38f;
                                }
                                m7 = m1;
                                m6 = m0;
                                m9 = m3;
                                m8 = m2;
                            }
                            m15 = m7;
                            m14 = m6;
                            m17 = m9;
                            m16 = m8;
                        }
                        m23 = m15;
                        m22 = m14;
                        m25 = m17;
                        m24 = m16;
                    }
                    u8* v37 = At<u8*>(v2, 0x38);
                    f32 v38 = At<f32>(v37, 0x3C);
                    f32 v39 = At<f32>(v37, 0x40);
                    f32 t14 = v39 - m23;
                    f32 t15 = v38 - m22;
                    f32 v40 = At<f32>(v37, 0x44);
                    f32 t16 = v40 - m25;
                    f32 t17 = t14 * t14;
                    f32 t18 = f0 * f0;
                    f32 t19 = __builtin_elementwise_fma(t15, t15, t17);
                    f32 t20 = m24 - t18;
                    f32 t21 = __builtin_elementwise_fma(t16, t16, t19);
                    f32 t22 = (t20 < 0.0f) ? 0.0f : t20;
                    u64 m30;
                    if (!(t21 >= t22)) {
                        m30 = (u64)(u32)a2;
                    } else {
                        m30 = a3;
                    }
                    m33 = m30;
                }
                m37 = m33;
            } else {
                m37 = (u64)(u32)a2;
            }
            m41 = m37;
            m45 = m41;
            m49 = m45;
        }
        m53 = m49;
    }
    return (u32)m53;
}
