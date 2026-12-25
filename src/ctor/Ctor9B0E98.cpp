// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA84[] __asm__("g_71013BFA84");

struct Obj9B0E98 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u32 mUnk6C;  // 0x6C
    u8 mPad70[0x100];
    u32 mUnk170;  // 0x170
};

u32 Fn_71009B0E98(Obj9B0E98* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71009B0E98");

// 0x71009B0E98
u32 Fn_71009B0E98(Obj9B0E98* self, u8* a1, f32 f0, f32 f1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x270);
    u32 m103;
    f32 m99;
    f32 m100;
    if (v1 == 0) {
        m103 = 0x4;  // cold
        m99 = f0;  // cold
        m100 = f1;  // cold
    } else {
        u32 v2 = self->mUnk6C;
        u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v3 = At<u64>((void*)t2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        ((void (*)(u64))v5)(v3);
        u64 v6 = At<u64>((void*)v3, 0xA8);
        f32 v7 = At<f32>((void*)v6, 0xB8C);
        u32 v8 = self->mUnk48;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v8, 0xBCA078F7u);
        if (!ent0) {
            m23 = 0x0;
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v9 = (u64)ent0;
            m0 = v9;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
        u32 v14 = self->mUnk60;
        u64 t7 = (u64)((u64)v14 & 0x1FFFFull);
        u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
        u64 v15 = At<u64>((void*)t9, 0x0);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x10);
        ((void (*)(u64))v17)(v15);
        u32 v18 = At<u32>((void*)v15, 0xC8);
        u64 m64;
        if ((u32)(v18 + 0x1u) == 0) {
            m64 = 0x0;
        } else {
            u64 t10 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
            u64 v19 = At<u64>((void*)t12, 0x0);
            u64 m56;
            if (v19 == 0) {
                m56 = 0x0;
            } else {
                u32 v20 = At<u32>((void*)v19, 0x18);
                u64 m48;
                if (v20 != v18) {
                    m48 = 0x0;
                } else {
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t13 = (u32)(v21 & 0x6u);
                    u64 m40;
                    if (t13 != 0x2u) {
                        m40 = 0x0;
                    } else {
                        u64 v22 = At<u64>((void*)v19, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u64 r3 = ((u64 (*)(u64))v23)(v19);
                        u64 m33;
                        if ((u32)r3 != 0x21C57D2Bu) {
                            m33 = 0x0;
                        } else {
                            m33 = v19;
                        }
                        m40 = m33;
                    }
                    m48 = m40;
                }
                m56 = m48;
            }
            m64 = m56;
        }
        u64 t14 = (u64)(a1) + 0x6F02B8ull;
        u64 v24 = At<u64>((void*)t14, 0x0);
        u64 m70;
        if (v24 == 0) {
            m70 = v24;
        } else {
            u32 v25 = At<u32>((void*)m64, 0x140);
            u64 m69;
            u64 m68;
            u32* rec0 = FindRecord((RecordTable*)v24, v25);
            if (!rec0) {
                m68 = 0x0;
            } else {
                u64 m66;
                u64 v26 = (u64)rec0;
                m66 = v26;
                m68 = m66;
            }
            m69 = m68;
            m70 = m69;
        }
        u64 t17 = (u64)((m70 == 0x0ull) ? (u64)(u64)G_71013BFA7C : (u64)(u64)((u8*)m70 + 0x84));
        f32 v28 = At<f32>((void*)t17, 0x0);
        f32 t18 = __builtin_fabsf(v28);
        u64 t19 = (u64)((m70 == 0x0ull) ? (u64)(u64)(G_71013BFA7C + 0x4) : (u64)(u64)((u8*)m70 + 0x88));
        f32 v29 = G_71013BEE0C;
        if (!(!(t18 < v29))) {
            f32 v30 = At<f32>((void*)t19, 0x0);
            f32 t20 = __builtin_fabsf(v30);
            if (t20 < v29) {
                u64 t21 = (u64)((m70 == 0x0ull) ? (u64)(u64)G_71013BFA84 : (u64)(u64)((u8*)m70 + 0x8C));
                f32 v31 = At<f32>((void*)t21, 0x0);
                f32 t22 = __builtin_fabsf(v31);
                if (!(!(t22 < v29))) {
                    f32 v32 = At<f32>((void*)m31, 0x2FC);
                    f32 v33 = At<f32>((void*)m31, 0x334);
                    f32 t23 = v32 * v33;
                    if (!(!(t23 == 0.0f))) {
                        f32 v34 = At<f32>((void*)m31, 0x300);
                        f32 v35 = At<f32>((void*)m31, 0x338);
                        f32 t24 = v34 * v35;
                        if (!(!(t24 == 0.0f))) {
                            f32 v36 = At<f32>((void*)m31, 0x304);
                            f32 v37 = At<f32>((void*)m31, 0x33C);
                            f32 t25 = v36 * v37;
                            if (!(!(t25 == 0.0f))) {
                                self->mUnk170 = 0x0;
                            }
                        }
                    }
                }
            }
        }
        f32 t26 = __builtin_fabsf(v7);
        u32 v38 = self->mUnk170;
        f32 v39 = G_71013BEEAC;
        u32 m96;
        f32 m95;
        if ((!(t26 < v39)) ? v38 != 0x0u : 1) {
            m96 = v38;
            m95 = t26;
        } else {
            u64 v40 = self->mUnk30;
            f32 v41 = At<f32>((void*)v40, 0x248);
            u32 m92;
            f32 m91;
            if (!(v7 <= v41)) {
                f32 v42 = At<f32>((void*)v40, 0x24C);
                u32 m88;
                f32 m87;
                if (v7 <= v42) {
                    m88 = 0x2;
                    m87 = v42;
                } else {
                    f32 v43 = At<f32>((void*)v40, 0x250);
                    u32 t27 = (u32)((!(v7 <= v43)) ? 0x4u : 0x3u);
                    m88 = t27;
                    m87 = v43;
                }
                m92 = m88;
                m91 = m87;
            } else {
                m92 = 0x1;
                m91 = v41;
            }
            self->mUnk170 = m92;
            m96 = m92;
            m95 = m91;
        }
        m103 = m96;
        m99 = m95;
        m100 = v39;
    }
    return m103;
}
