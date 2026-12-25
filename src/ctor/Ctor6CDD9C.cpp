// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
u64 Fn_71006CE02C(void*, void*, void*, f32, f32, f32) __asm__("Fn_71006CE02C");
Floats3f Fn_71006CE2D0(u64, u64, void*) __asm__("Fn_71006CE2D0");
u64 Fn_Init6CE338(void*, void*, void*, void*, f32, f32, f32) __asm__("_Z10Init6CE338P9Obj6CE338PhS1_S1_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj6CDD9C {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0xA8];
    f32 mUnk180;  // 0x180
};

struct Ret6CDD9C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

Ret6CDD9C Init6CDD9C(Obj6CDD9C* self, u8* a1, u64 a2);

// 0x71006CDD9C
Ret6CDD9C Init6CDD9C(Obj6CDD9C* self, u8* a1, u64 a2) {
    alignas(4) u8 locC[0x8];
    alignas(4) u8 loc14[0xC];
    alignas(16) u8 loc20[0x30];
    alignas(16) u8 loc50[0x10];
    alignas(8) u8 loc68[0x8];
    Ret6CDD9C ret;
    u64 v0 = self->mUnkD0;
    u64 v1 = (u64)(s32)self->mUnkC8;
    At<u64>(loc68, 0x0) = a2;
    u64 t0 = (u64)(v0 + (v1 << 2));
    Floats3f r0 = Fn_71006CE2D0(v0, t0, (loc68 + 0x0));
    At<u32>(loc50, 0x8) = 0x0;
    At<u64>(loc50, 0x0) = 0x0;
    u64 r1 = Fn_Init6CE338(self, a1, (loc50 + 0xC), (loc50 + 0x0), r0.f0, r0.f1, r0.f2);
    u64 v2 = (u64)(s32)self->mUnkC8;
    if ((u32)v2 == 0) {
        ret.mUnk00 = 0xFFFFFFFF;  // cold
        Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
        return ret;  // cold
    } else {
        u64 t1 = (u64)(v2 << 2);
        f32 v3 = At<f32>(loc50, 0x8);
        f32 v4 = At<f32>(loc50, 0x0);
        f32 v5 = At<f32>(loc50, 0x4);
        u64 v6 = self->mUnkD0;
        At<u32>(locC, 0x4) = 0x0;
        f32 l0 = 3.4028234663852886e+38f;
        u64 l1 = v6;
        u64 l2 = t1;
        for (;;) {
            u32 v7 = At<u32>((void*)l1, 0x0);
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
            if (!ent0) {
                u64 t6 = (u64)(l2 - 0x4ull);
                if (l2 != 0x4ull) {
                    u64 nl1 = (u64)((u64)l1 + 0x4);
                    u64 nl2 = t6;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    u32 v11 = At<u32>(locC, 0x4);
                    if (v11 == 0) {
                        ret.mUnk00 = 0xFFFFFFFF;  // cold
                        Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
                        return ret;  // cold
                    } else {
                        u32 v12 = At<u32>(locC, 0x0);
                        ret.mUnk00 = v12;
                        Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)(loc20 + 0x0), 0x30);
                        return ret;
                    }
                }
            } else {
                u64 v10 = (u64)ent0;
                u64 v19 = At<u64>((void*)v10, 0x20);
                if (v19 == 0) {
                    u64 t10 = (u64)(l2 - 0x4ull);  // warm 300
                    if (l2 != 0x4ull) {  // warm 300
                        u64 nl1 = (u64)((u64)l1 + 0x4);
                        u64 nl2 = t10;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {  // warm 300
                        u32 v20 = At<u32>(locC, 0x4);
                        if (v20 == 0) {
                            ret.mUnk00 = 0xFFFFFFFF;  // cold
                            Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
                            return ret;  // cold
                        } else {
                            u32 v21 = At<u32>(locC, 0x0);
                            ret.mUnk00 = v21;
                            Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)(loc20 + 0x0), 0x30);
                            return ret;
                        }
                    }
                } else {
                    u64 v22 = At<u64>((void*)v19, 0x38);
                    f32 v23 = At<f32>((void*)v22, 0xC);
                    f32 v24 = At<f32>((void*)v22, 0x1C);
                    f32 v25 = At<f32>((void*)v22, 0x2C);
                    At<f32>(loc14, 0x0) = v23;
                    At<f32>(loc14, 0x4) = v24;
                    At<f32>(loc14, 0x8) = v25;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        u64 v26 = At<u64>(a1, 0x6F0268);
                        u64 v27 = At<u64>((void*)v26, 0x20);
                        if (v27 == 0) {
                            ret.mUnk00 = v7;
                            Fn_memcpy((u8*)&ret + 0x4, v22, 0x30);
                            return ret;
                        } else {
                            u64 v28 = At<u64>((void*)v27, 0x38);
                            f32 v29 = At<f32>((void*)v28, 0x3C);
                            f32 v30 = At<f32>((void*)v28, 0x40);
                            f32 v31 = At<f32>((void*)v28, 0x44);
                            f32 t11 = v30 - v24;
                            f32 t12 = v29 - v23;
                            f32 t13 = v31 - v25;
                            f32 t14 = t11 * t11;
                            f32 v32 = self->mUnk180;
                            f32 t15 = __builtin_elementwise_fma(t12, t12, t14);
                            f32 t16 = __builtin_elementwise_fma(t13, t13, t15);
                            f32 t17 = v32 * v32;
                            if (t16 < t17) {
                                u64 t18 = (u64)(l2 - 0x4ull);
                                if (l2 != 0x4ull) {
                                    u64 nl1 = (u64)((u64)l1 + 0x4);
                                    u64 nl2 = t18;
                                    l1 = nl1;
                                    l2 = nl2;
                                    continue;
                                } else {
                                    u32 v33 = At<u32>(locC, 0x4);
                                    if (v33 == 0) {
                                        ret.mUnk00 = 0xFFFFFFFF;  // cold
                                        Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
                                        return ret;  // cold
                                    } else {
                                        u32 v34 = At<u32>(locC, 0x0);
                                        ret.mUnk00 = v34;
                                        Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)(loc20 + 0x0), 0x30);
                                        return ret;
                                    }
                                }
                            } else {
                                ret.mUnk00 = v7;
                                Fn_memcpy((u8*)&ret + 0x4, v22, 0x30);
                                return ret;
                            }
                        }
                    } else {
                        u64 r17 = Fn_71006CE02C(self, a1, (loc14 + 0x0), 0.0f, 0.0f, 0.0f);
                        u64 v35 = At<u64>(a1, 0x6F0268);
                        if ((((u32)r17 >> 0) & 1) != 0) {
                            u64 v36 = At<u64>((void*)v35, 0x20);
                            if (v36 == 0) {
                                ret.mUnk00 = v7;
                                Fn_memcpy((u8*)&ret + 0x4, v22, 0x30);
                                return ret;
                            } else {
                                u64 v37 = At<u64>((void*)v36, 0x38);
                                f32 v38 = At<f32>((void*)v37, 0x3C);
                                f32 v39 = At<f32>((void*)v37, 0x40);
                                f32 v40 = At<f32>((void*)v37, 0x44);
                                f32 t19 = v39 - v24;
                                f32 t20 = v38 - v23;
                                f32 t21 = v40 - v25;
                                f32 t22 = t19 * t19;
                                f32 v41 = self->mUnk180;
                                f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                                f32 t24 = __builtin_elementwise_fma(t21, t21, t23);
                                f32 t25 = v41 * v41;
                                if (t24 < t25) {
                                    u64 t26 = (u64)(l2 - 0x4ull);
                                    if (l2 != 0x4ull) {
                                        u64 nl1 = (u64)((u64)l1 + 0x4);
                                        u64 nl2 = t26;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        u32 v42 = At<u32>(locC, 0x4);
                                        if (v42 == 0) {
                                            ret.mUnk00 = 0xFFFFFFFF;  // cold
                                            Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
                                            return ret;  // cold
                                        } else {
                                            u32 v43 = At<u32>(locC, 0x0);
                                            ret.mUnk00 = v43;
                                            Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)(loc20 + 0x0), 0x30);
                                            return ret;
                                        }
                                    }
                                } else {
                                    ret.mUnk00 = v7;
                                    Fn_memcpy((u8*)&ret + 0x4, v22, 0x30);
                                    return ret;
                                }
                            }
                        } else {
                            u64 v44 = At<u64>((void*)v35, 0x20);
                            f32 m24;
                            if (v44 == 0) {
                                f32 t27 = v4 - v23;
                                f32 t28 = v5 - v24;
                                f32 t29 = v3 - v25;
                                f32 t30 = t28 * t28;
                                f32 t31 = __builtin_elementwise_fma(t27, t27, t30);
                                f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                                f32 m2;
                                if (!(t32 < l0)) {
                                    m2 = l0;
                                } else {
                                    Fn_memcpy((loc20 + 0x0), v22, 0x30);
                                    At<u32>(locC, 0x0) = v7;
                                    At<u32>(locC, 0x4) = 0x1;
                                    m2 = t32;
                                }
                                m24 = m2;
                            } else {
                                u64 v45 = At<u64>((void*)v44, 0x38);
                                f32 v46 = At<f32>((void*)v45, 0x3C);
                                f32 v47 = At<f32>((void*)v45, 0x40);
                                f32 v48 = At<f32>((void*)v45, 0x44);
                                f32 t33 = v47 - v24;
                                f32 t34 = v46 - v23;
                                f32 t35 = v48 - v25;
                                f32 t36 = t33 * t33;
                                f32 v49 = self->mUnk180;
                                f32 t37 = __builtin_elementwise_fma(t34, t34, t36);
                                f32 t38 = __builtin_elementwise_fma(t35, t35, t37);
                                f32 t39 = v49 * v49;
                                f32 m16;
                                if (t38 < t39) {
                                    m16 = l0;
                                } else {
                                    f32 t40 = v4 - v23;
                                    f32 t41 = v5 - v24;
                                    f32 t42 = v3 - v25;
                                    f32 t43 = t41 * t41;
                                    f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
                                    f32 t45 = __builtin_elementwise_fma(t42, t42, t44);
                                    f32 m9;
                                    if (!(t45 < l0)) {
                                        m9 = l0;
                                    } else {
                                        Fn_memcpy((loc20 + 0x0), v22, 0x30);
                                        At<u32>(locC, 0x0) = v7;
                                        At<u32>(locC, 0x4) = 0x1;
                                        m9 = t45;
                                    }
                                    m16 = m9;
                                }
                                m24 = m16;
                            }
                            u64 t46 = (u64)(l2 - 0x4ull);
                            if (l2 != 0x4ull) {
                                f32 nl0 = m24;
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                u64 nl2 = t46;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                u32 v50 = At<u32>(locC, 0x4);
                                if (v50 == 0) {
                                    ret.mUnk00 = 0xFFFFFFFF;  // cold
                                    Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)G_71013C0168, 0x30);  // cold
                                    return ret;  // cold
                                } else {
                                    u32 v51 = At<u32>(locC, 0x0);
                                    ret.mUnk00 = v51;
                                    Fn_memcpy((u8*)&ret + 0x4, (u64)(u64)(loc20 + 0x0), 0x30);
                                    return ret;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
