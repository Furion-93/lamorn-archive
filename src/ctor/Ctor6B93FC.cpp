// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern const f32 G_71013BE600 __asm__("g_71013BE600");
extern const f32 G_71013BECC8 __asm__("g_71013BECC8");
extern u8 G_71013BFAA0[] __asm__("g_71013BFAA0");
u64 Fn_7100709CE4(u64, u64, void*, void*, void*, void*, f32) __asm__("Fn_7100709CE4");
Floats3f Fn_7101289AE4(void*, u64, u64, void*) __asm__("Fn_7101289AE4");
Result Fn_Aimer128924C_Aim(void*, u64, void*, void*) __asm__("_ZNK12Aimer128924C3AimEPK10Pose1B7C1CPK9AudioVec3S5_");
u64 Fn_FindEntity5DCEB0(u64, u64) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord(u64, u64) __asm__("_Z16FindLinkedRecordPK9ParamUserP11EntityWorld");
Floats3f Fn_Obj6B91E8_BoundsCenter(u64) __asm__("_ZNK9Obj6B91E812BoundsCenterEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj6B93FC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71006B93FC(Obj6B93FC* self, u64 a1, u64 a2) __asm__("Fn_71006B93FC");

// 0x71006B93FC
u64 Fn_71006B93FC(Obj6B93FC* self, u64 a1, u64 a2) {
    alignas(4) u8 loc4[0x8C];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity5DCEB0(v0, a1);
    u64 m54;
    if (r0 == 0) {
        m54 = r0;
    } else {
        u64 r1 = Fn_FindLinkedRecord(r0, a1);
        u64 m49;
        if (r1 == 0) {
            m49 = r1;
        } else {
            u32 m44;
            if ((u32)((u32)a2 + 0x1u) == 0) {
                m44 = 0x0;
            } else {
                u32 m39;
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, a2, 0x2803C40Bu);
                if (!ent0) {
                    m39 = 0x0;
                } else {
                    u32 m34;
                    u32 m29;
                    u32 m24;
                    u64 v1 = (u64)ent0;
                    Floats3f r3 = Fn_Obj6B91E8_BoundsCenter(r1);
                    At<f32>(loc4, 0x80) = r3.f0;
                    At<f32>(loc4, 0x84) = r3.f1;
                    u64 v6 = At<u64>(G_71013BFAA0, 0);
                    u32 v7 = At<u32>(G_71013BFAA0, 0x8);
                    At<f32>(loc4, 0x88) = r3.f2;
                    At<u32>(loc4, 0x7C) = 0x0;
                    At<u64>(loc4, 0x74) = 0x0;
                    At<u32>(loc4, 0x6C) = v7;
                    u64 v8 = self->mUnk30;
                    At<u64>(loc4, 0x64) = v6;
                    f32 v9 = At<f32>((void*)v8, 0xB0);
                    u64 r4 = Fn_7100709CE4(v1, a1, (loc4 + 0x80), (loc4 + 0x74), (loc4 + 0x64), (loc4 + 0x60), v9);
                    u32 m19;
                    if ((((u32)r4 >> 0) & 1) == 0) {
                        m19 = 0x1;
                    } else {
                        new ((loc4 + 0x30)) Result(Fn_Aimer128924C_Aim(self, r1, (loc4 + 0x74), (loc4 + 0x64)));
                        u64 v10 = At<u64>((void*)r0, 0x30);
                        f32 v11 = At<f32>(loc4, 0x64);
                        f32 v12 = At<f32>(loc4, 0x68);
                        f32 v13 = At<f32>(loc4, 0x6C);
                        f32 v14 = At<f32>(loc4, 0x80);
                        f32 v15 = At<f32>(loc4, 0x84);
                        f32 v16 = At<f32>((void*)v10, 0xDA8);
                        f32 t4 = v16 * v11;
                        f32 t5 = v16 * v12;
                        f32 t6 = v16 * v13;
                        f32 v17 = G_71013BE600;
                        f32 t7 = v14 - t4;
                        f32 v18 = At<f32>(loc4, 0x88);
                        f32 t8 = v15 - t5;
                        f32 t9 = v18 - t6;
                        f32 v19 = At<f32>(loc4, 0x74);
                        f32 v20 = At<f32>(loc4, 0x78);
                        f32 t10 = v20 - t8;
                        f32 t11 = v19 - t7;
                        f32 v21 = At<f32>(loc4, 0x7C);
                        f32 t12 = v21 - t9;
                        f32 t13 = v12 * t10;
                        f32 t14 = __builtin_elementwise_fma(t11, v11, t13);
                        f32 t15 = __builtin_elementwise_fma(t12, v13, t14);
                        f32 t16 = v11 * t15;
                        f32 t17 = v12 * t15;
                        f32 t18 = v13 * t15;
                        f32 t19 = t11 - t16;
                        f32 t20 = t10 - t17;
                        f32 t21 = t12 - t18;
                        f32 t22 = t20 * t20;
                        f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                        At<f32>(loc4, 0x24) = t19;
                        At<f32>(loc4, 0x28) = t20;
                        At<f32>(loc4, 0x2C) = t21;
                        f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                        u32 m14;
                        if (!(t24 > v17)) {
                            m14 = 0x0;
                        } else {
                            f32 v22 = At<f32>(loc4, 0x38);  // warm 10
                            f32 v23 = At<f32>(loc4, 0x40);  // warm 10
                            f32 v24 = At<f32>(loc4, 0x44);  // warm 10
                            f32 v25 = At<f32>(loc4, 0x48);  // warm 10
                            At<f32>(loc4, 0x8) = v22;  // warm 10
                            At<f32>(loc4, 0xC) = v23;  // warm 10
                            f32 v26 = At<f32>(loc4, 0x50);  // warm 10
                            f32 v27 = At<f32>(loc4, 0x54);  // warm 10
                            u64 v28 = At<u64>(loc4, 0x30);  // warm 10
                            At<u64>(loc4, 0x0) = v28;  // warm 10
                            At<f32>(loc4, 0x10) = v24;  // warm 10
                            At<f32>(loc4, 0x14) = v25;  // warm 10
                            At<f32>(loc4, 0x18) = v26;  // warm 10
                            At<f32>(loc4, 0x1C) = v27;  // warm 10
                            f32 v29 = At<f32>(loc4, 0x58);  // warm 10
                            At<f32>(loc4, 0x20) = v29;  // warm 10
                            Floats3f r6 = Fn_7101289AE4(self, a1, r0, (loc4 + 0x0));  // warm 10
                            f32 t25 = r6.f1 * r6.f1;  // warm 10
                            f32 t26 = __builtin_elementwise_fma(r6.f0, r6.f0, t25);  // warm 10
                            f32 t27 = __builtin_elementwise_fma(r6.f2, r6.f2, t26);  // warm 10
                            u32 m7;  // warm 10
                            if (t27 >= v17) {  // warm 10
                                f32 t28 = t20 * r6.f1;
                                f32 t29 = __builtin_elementwise_fma(r6.f0, t19, t28);
                                f32 t30 = __builtin_elementwise_fma(r6.f2, t21, t29);
                                u32 m0;
                                if (t30 < 0.0f) {
                                    m0 = 0x1;
                                } else {
                                    m0 = 0x0;
                                }
                                m7 = m0;
                            } else {  // warm 10
                                Floats3f r7 = Fn_SafeNormalized((loc4 + 0x24));
                                f32 v30 = At<f32>((void*)r1, 0x84);
                                f32 v31 = At<f32>((void*)r1, 0x88);
                                [[gnu::nodebug]] f32 t31 = v31 * r7.f1;
                                f32 v32 = At<f32>((void*)r1, 0x8C);
                                f32 t32 = __builtin_elementwise_fma(v30, r7.f0, t31);
                                f32 t33 = __builtin_elementwise_fma(v32, r7.f2, t32);
                                f32 v33 = G_71013BECC8;
                                u32 m1;
                                if (!(t33 <= v33)) {
                                    m1 = 0x0;
                                } else {
                                    m1 = 0x1;
                                }
                                m7 = m1;
                            }
                            m14 = m7;  // warm 10
                        }
                        m19 = m14;
                    }
                    m24 = m19;
                    m29 = m24;
                    m34 = m29;
                    m39 = m34;
                }
                m44 = m39;
            }
            m49 = (u64)m44;
        }
        m54 = m49;
    }
    return m54;
}
