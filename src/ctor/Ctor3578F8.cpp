// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
u64 Fn_71010CE59C(void*, void*) __asm__("Fn_71010CE59C");
u64 Fn_AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, void*) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_HandleOwner35704C_Resolve(u64, void*) __asm__("_ZN17HandleOwner35704C7ResolveEP11EntityWorld");
u64 Fn_LinkedValue35747C(void*, void*) __asm__("_Z17LinkedValue35747CP16ChainOwner35747CP11EntityWorld");
u64 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");

struct Obj3578F8 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x4];
    f32 mUnk44;  // 0x44
    u8 mUnk48;  // 0x48
};

u64 Init3578F8(Obj3578F8* self, u8* a1);

// 0x71003578F8
u64 Init3578F8(Obj3578F8* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 r0 = Fn_LinkedValue35747C(self, a1);
    u64 v0 = At<u64>((void*)r0, 0x0);
    u32 v1 = (u32)self->mUnk48;
    u32 v2 = At<u32>((void*)v0, 0x88);
    u64 m20;
    if ((v2 == 0x0u) ? v1 != 0x0u : 0) {
        u32 v3 = self->mUnk18;
        u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x0);
        u64 v6 = At<u64>((void*)v5, 0x10);
        u64 r1 = ((u64 (*)(u64))v6)(v4);
        u64 v7 = At<u64>((void*)v4, 0x20);
        At<u32>(loc14, 0x4) = 0x0;
        f32 v8 = self->mUnk3C;
        u64 v9 = At<u64>((void*)v7, 0x38);
        f32 v10 = At<f32>((void*)v9, 0x3C);
        f32 v11 = At<f32>((void*)v9, 0x44);
        f32 t3 = v8 - v10;
        f32 v12 = self->mUnk44;
        f32 t4 = v12 - v11;
        u32 t5 = __builtin_bit_cast(u32, t3);
        At<f32>(loc14, 0x0) = t3;
        u32 t6 = __builtin_bit_cast(u32, t4);
        u32 t7 = (u32)(0x7F800000u & ~ t5);
        At<f32>(loc14, 0x8) = t4;
        u32 t8 = (u32)(t6 & 0x7F800000u);
        u64 m2;
        if ((t7 != 0x0u) ? t8 == 0x7F800000u : 1) {
            m2 = r1;
        } else {
            f32 t9 = __builtin_elementwise_fma(t3, t3, 0.0f);
            f32 t10 = __builtin_elementwise_fma(t4, t4, t9);
            f32 v13 = G_71013BE960;
            u64 m0;
            if (!(t10 >= v13)) {
                m0 = r1;
            } else {
                Fn_NormalizeInPlace66BAEC((loc14 + 0x0));
                u64 r3 = Fn_71010CE59C(self, a1);
                u64 r4 = Fn_AddBodyStep317098(r3, G_71013BFA7C, (loc14 + 0x0), 1.0f);
                m0 = r4;
            }
            m2 = m0;
        }
        m20 = m2;
    } else {
        u64 r5 = Fn_LinkedValue35747C(self, a1);
        u64 v14 = At<u64>((void*)r5, 0x0);
        u32 v15 = At<u32>((void*)v14, 0x88);
        u64 m17;
        if (v15 != 0x1u) {
            m17 = r5;
        } else {
            u32 v16 = (u32)self->mUnk48;
            u64 m14;
            if (v16 == 0) {
                m14 = r5;
            } else {
                u32 v17 = self->mUnk18;
                u64 t11 = (u64)((u64)v17 & 0x1FFFFull);
                u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                u64 v18 = At<u64>((void*)t13, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x10);
                ((void (*)(u64))v20)(v18);
                u64 r7 = Fn_HandleOwner35704C_Resolve(v18, a1);
                u64 r8 = Fn_FindEntityRecord556F30(r7, a1);
                u64 m10;
                if (r8 == 0) {
                    m10 = r8;
                } else {
                    u32 v21 = self->mUnk18;
                    u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                    u64 v22 = At<u64>((void*)t16, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x10);
                    u64 r9 = ((u64 (*)(u64))v24)(v22);
                    u64 v25 = At<u64>((void*)v22, 0x20);
                    At<u32>(loc14, 0x4) = 0x0;
                    f32 v26 = self->mUnk3C;
                    u64 v27 = At<u64>((void*)v25, 0x38);
                    f32 v28 = At<f32>((void*)v27, 0x3C);
                    f32 v29 = At<f32>((void*)v27, 0x44);
                    f32 t17 = v26 - v28;
                    f32 v30 = self->mUnk44;
                    f32 t18 = v30 - v29;
                    u32 t19 = __builtin_bit_cast(u32, t17);
                    At<f32>(loc14, 0x0) = t17;
                    u32 t20 = __builtin_bit_cast(u32, t18);
                    u32 t21 = (u32)(0x7F800000u & ~ t19);
                    At<f32>(loc14, 0x8) = t18;
                    u32 t22 = (u32)(t20 & 0x7F800000u);
                    u64 m8;
                    if ((t21 != 0x0u) ? t22 == 0x7F800000u : 1) {
                        m8 = r9;
                    } else {
                        f32 t23 = __builtin_elementwise_fma(t17, t17, 0.0f);
                        f32 t24 = __builtin_elementwise_fma(t18, t18, t23);
                        f32 v31 = G_71013BE960;
                        u64 m6;
                        if (!(t24 >= v31)) {
                            m6 = r9;
                        } else {
                            u64 r10 = Fn_NormalizeInPlace66BAEC((loc14 + 0x0));
                            f32 v32 = At<f32>((void*)r8, 0x84);
                            f32 v33 = At<f32>((void*)r8, 0x88);
                            f32 v34 = At<f32>(loc14, 0x0);
                            f32 v35 = At<f32>(loc14, 0x4);
                            f32 t25 = v33 * v35;
                            f32 v36 = At<f32>((void*)r8, 0x8C);
                            [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(v34, v32, t25);
                            f32 v37 = At<f32>(loc14, 0x8);
                            f32 t27 = __builtin_elementwise_fma(v37, v36, t26);
                            u64 m4;
                            if (!(t27 < 0.5f)) {
                                m4 = r10;
                            } else {
                                f32 t28 = v34 * 0.5f;
                                f32 t29 = v35 * 0.5f;
                                f32 t30 = v37 * 0.5f;
                                f32 t31 = v32 + t28;
                                f32 t32 = v33 + t29;
                                f32 t33 = v36 + t30;
                                At<f32>(loc8, 0x0) = t31;
                                u8* pa135 = (u8*)r8 + 0x10;
                                At<f32>(loc8, 0x4) = t32;
                                At<f32>(loc8, 0x8) = t33;
                                u64 r11 = Fn_DirtyVecHolder53E3D4_SetVec(pa135, (loc8 + 0x0));
                                m4 = r11;
                            }
                            m6 = m4;
                        }
                        m8 = m6;
                    }
                    m10 = m8;
                }
                m14 = m10;
            }
            m17 = m14;
        }
        m20 = m17;
    }
    return m20;
}
