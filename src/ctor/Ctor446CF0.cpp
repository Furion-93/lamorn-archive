// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Floats3f Fn_7100447030(void*, u64) __asm__("Fn_7100447030");
u64 Fn_710044744C(void*, void*) __asm__("Fn_710044744C");
u64 Fn_71004477FC(u64, u64) __asm__("Fn_71004477FC");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_Init447288(u64, void*, u64) __asm__("_Z10Init447288P9Obj447288mj");
Floats3f Fn_QueryValue447820(u64, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");
u64 Fn_ResolveParamObject062890(u32, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj446CF0 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5B8];
    u32 mUnk5F0;  // 0x5F0
    u8 mPad5F4[0x4];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x260];
    u8 mUnk860;  // 0x860
    u8 mPad861[0x17];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x18];
    u8 mUnk898;  // 0x898
    u8 mPad899[0x2];
    u8 mUnk89B;  // 0x89B
    u8 mPad89C[0x16C];
    u32 mUnkA08;  // 0xA08
    u8 mPadA0C[0x20];
    f32 mUnkA2C;  // 0xA2C
    u32 mUnkA30;  // 0xA30
    u8 mPadA34[0x8];
    f32 mUnkA3C;  // 0xA3C
    u32 mUnkA40;  // 0xA40
    u8 mPadA44[0x8];
    f32 mUnkA4C;  // 0xA4C
    u32 mUnkA50;  // 0xA50
    f32 mUnkA54;  // 0xA54
    f32 mUnkA58;  // 0xA58
    f32 mUnkA5C;  // 0xA5C
};

u64 Fn_7100446CF0(Obj446CF0* self, u8* a1) __asm__("Fn_7100446CF0");

// 0x7100446CF0
u64 Fn_7100446CF0(Obj446CF0* self, u8* a1) {
    u32 v0 = self->mUnkA08;
    self->mUnkA08 = 0xFFFFFFFF;
    Fn_memcpy((u8*)self + 0xA24, G_71013C0168, 0x30);
    At<u64>(self, 0xA1C) = 0x0;
    At<u64>(self, 0xA0C) = 0x0;
    At<u64>(self, 0xA14) = 0x0;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (!(v4 == 0)) {
            u32 v5 = At<u32>((void*)v4, 0x18);
            self->mUnkA08 = v5;
            u64 v6 = At<u64>((void*)v4, 0x38);
            f32 v7 = At<f32>((void*)v6, 0x8);
            f32 v8 = At<f32>((void*)v6, 0x18);
            f32 v9 = At<f32>((void*)v6, 0x28);
            u64 v10 = At<u64>((void*)v6, 0x0);
            u64 v11 = At<u64>((void*)v6, 0x10);
            u64 v12 = At<u64>((void*)v6, 0x20);
            self->mUnkA30 = 0x0;
            self->mUnkA40 = 0x0;
            self->mUnkA50 = 0x0;
            At<u64>(self, 0xA24) = v10;
            At<u64>(self, 0xA34) = v11;
            At<u64>(self, 0xA44) = v12;
            self->mUnkA2C = v7;
            self->mUnkA3C = v8;
            self->mUnkA4C = v9;
            u64 v13 = At<u64>((void*)v4, 0x38);
            u64 v14 = At<u64>((void*)v13, 0x3C);
            u32 v15 = At<u32>((void*)v13, 0x44);
            At<u32>(self, 0xA20) = v15;
            At<u64>(self, 0xA18) = v14;
            u64 v16 = At<u64>((void*)v4, 0xD0);
            u64 v17 = (u64)(s32)At<u32>((void*)v4, 0xC8);
            u64 m11;
            if ((u32)v17 == 0) {
                u64 t4 = (u64)(v16 + (v17 << 2));  // cold
                u64 m0;  // cold
                if (v16 != t4) {  // cold
                    u64 v18 = At<u64>((void*)v4, 0xB0);  // cold
                    u64 t5 = (u64)(v16 - v16);  // cold
                    u64 t6 = (u64)(v18 + t5);  // cold
                    m0 = t6;  // cold
                } else {
                    m0 = (u64)(u64)G_71013CE3C0;  // cold
                }
                m11 = m0;  // cold
            } else {
                u64 t7 = (u64)(v17 << 2);
                u64 m4;
                u64 l0 = v16;
                u64 l1 = t7;
                for (;;) {
                    u32 v19 = At<u32>((void*)l0, 0x0);  // warm 1
                    if (v19 == 0xFBBDACDu) {  // warm 1
                        u64 t8 = (u64)&((f32*)(v16))[v17];  // warm 1
                        if (l0 != t8) {  // warm 1
                            u64 v20 = At<u64>((void*)v4, 0xB0);  // warm 1
                            u64 t9 = (u64)(l0 - v16);  // warm 1
                            u64 t10 = (u64)(v20 + t9);  // warm 1
                            m4 = t10;  // warm 1
                            break;  // warm 1
                        } else {  // warm 1
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;  // warm 1
                        }
                    } else {  // warm 1
                        u64 t11 = (u64)(l1 - 0x4ull);  // warm 1
                        if (l1 != 0x4ull) {  // warm 1
                            u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 1
                            u64 nl1 = t11;  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            continue;  // warm 1
                        } else {  // warm 1
                            m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                            break;  // warm 1
                        }
                    }
                }
                m11 = m4;
            }
            u32 v21 = At<u32>((void*)m11, 0x0);
            Floats3f r1 = Fn_7100447030(a1, (u64)v21);
            At<f32>(self, 0xA0C) = r1.f0;
            At<f32>(self, 0xA10) = r1.f1;
            At<f32>(self, 0xA14) = r1.f2;
        }
    }
    u64 v22 = self->mUnk30;
    u32 v23 = (u32)At<u8>((void*)v22, 0x643);
    f32 m60;
    f32 m61;
    f32 m62;
    if (v23 != 0) {
        u64 t12 = (u64)(a1) + 0x6F0268ull;  // cold
        u64 v24 = At<u64>((void*)t12, 0x0);  // cold
        u64 v25 = At<u64>((void*)v24, 0x20);  // cold
        Floats3f r2 = Fn_QueryValue447820(v25, a1);  // cold
        m60 = r2.f0;  // cold
        m61 = r2.f1;  // cold
        m62 = r2.f2;  // cold
    } else {
        u64 r3 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xD59D78B8);
        u64 r4 = Fn_ResolveParamObject062890((u64)(u32)r3, a1);
        u32 m59;
        if (r4 != 0) {
            u64 v26 = At<u64>((void*)r4, 0xD0);  // cold
            u64 v27 = (u64)(s32)At<u32>((void*)r4, 0xC8);  // cold
            u64 m55;  // cold
            if ((u32)v27 == 0) {  // cold
                u64 t13 = (u64)(v26 + (v27 << 2));  // cold
                u64 m46;  // cold
                if (v26 != t13) {  // cold
                    u64 v28 = At<u64>((void*)r4, 0xB0);  // cold
                    u64 t14 = (u64)(v26 - v26);  // cold
                    u64 t15 = (u64)(v28 + t14);  // cold
                    m46 = t15;  // cold
                } else {
                    m46 = (u64)(u64)G_71013CE3C0;  // cold
                }
                m55 = m46;  // cold
            } else {
                u64 t16 = (u64)(v27 << 2);  // cold
                u64 m49;  // cold
                u64 l2 = v26;  // cold
                u64 l3 = t16;  // cold
                for (;;) {  // cold
                    u32 v29 = At<u32>((void*)l2, 0x0);  // cold
                    if (v29 == 0xFBBDACDu) {  // cold
                        u64 t17 = (u64)&((f32*)(v26))[v27];  // cold
                        if (l2 != t17) {  // cold
                            u64 v30 = At<u64>((void*)r4, 0xB0);  // cold
                            u64 t18 = (u64)(l2 - v26);  // cold
                            u64 t19 = (u64)(v30 + t18);  // cold
                            m49 = t19;  // cold
                            break;
                        } else {
                            m49 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        }
                    } else {
                        u64 t20 = (u64)(l3 - 0x4ull);  // cold
                        if (l3 != 0x4ull) {  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                            u64 nl3 = t20;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            m49 = (u64)(u64)G_71013CE3C0;  // cold
                            break;
                        }
                    }
                }
                m55 = m49;  // cold
            }
            u32 v31 = At<u32>((void*)m55, 0x0);  // cold
            m59 = v31;  // cold
        } else {
            m59 = 0xFFFFFFFF;
        }
        Floats3f r5 = Fn_7100447030(a1, (u64)m59);
        m60 = r5.f0;
        m61 = r5.f1;
        m62 = r5.f2;
    }
    u32 v32 = (u32)self->mUnk89B;
    self->mUnkA54 = m60;
    self->mUnkA58 = m61;
    self->mUnkA5C = m62;
    if (!(v32 == 0)) {
        u64 v33 = self->mUnk5F8;
        u32 v34 = self->mUnkA08;
        Fn_Init447288(v33, a1, (u64)v34);
    }
    u64 v35 = self->mUnk878;
    u64 m83;
    if (v35 == 0) {
        m83 = v35;
    } else {
        u32 v36 = (u32)self->mUnk1C;
        u32 t21 = (u32)(v36 & 0xF8u);
        u64 m76;
        if (t21 != 0xD8u) {
            m76 = v35;
        } else {
            u64 v37 = At<u64>((void*)v35, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x20);
            u64 r7 = ((u64 (*)(u64, void*, void*))v38)(v35, self, a1);
            self->mUnk898 = 0x1;
            m76 = r7;
        }
        m83 = m76;
    }
    u32 v39 = (u32)self->mUnk1C;
    u32 t22 = (u32)(v39 & 0xF8u);
    u32 t23 = (u32)((t22 == 0xD8u) ? 1 : 0);
    self->mUnk860 = (u8)t23;
    u64 m89;
    if (t22 != 0xD8u) {
        m89 = m83;
    } else {
        u64 r8 = Fn_710044744C(self, a1);
        m89 = r8;
    }
    u32 v40 = self->mUnk5F0;
    if ((u32)(v40 + 0x1u) == 0) {
        return m89;
    } else {
        u64 t24 = (u64)((u64)v40 & 0x1FFFFull);
        u64 t25 = (u64)((u64)(u64)a1 + (t24 << 4));
        u64 t26 = (u64)((u8*)t25) + 0x570160ull;
        u64 v41 = At<u64>((void*)t26, 0x0);
        if (v41 == 0) {
            return m89;
        } else {
            u32 v42 = At<u32>((void*)v41, 0x18);
            if (v42 != v40) {
                return m89;
            } else {
                u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                u32 t27 = (u32)(v43 & 0x6u);
                if (t27 != 0x2u) {
                    return m89;
                } else {
                    u64 v44 = At<u64>((void*)v41, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x10);
                    u64 r9 = ((u64 (*)(u64))v45)(v41);
                    if ((u32)r9 != 0xDF31EC16u) {
                        return r9;
                    } else {
                        u64 v46 = At<u64>((void*)v41, 0x148);
                        if (v46 != 0) {
                            return Fn_71004477FC(v41, 0x1);  // warm 1
                        } else {
                            return r9;
                        }
                    }
                }
            }
        }
    }
}
