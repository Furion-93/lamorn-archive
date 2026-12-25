// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100019A44(void*, void*, u64, u64, f32, f32, f32, f32) __asm__("Fn_7100019A44");
u64 Fn_71003255B0(void*, u64, void*, u64, u64, f32, f32) __asm__("Fn_71003255B0");
f32 Fn_7100354E14(void*, void*) __asm__("Fn_7100354E14");
u64 Fn_HandleOwner354BE4_Resolve(u64, void*) __asm__("_ZN17HandleOwner354BE47ResolveEP11EntityWorld");

struct Obj325294 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xE4];
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108
    u8 mPad10C[0xC];
    u8 mUnk118;  // 0x118
    u8 mPad119[0xF];
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
};

void Fn_7100325294(Obj325294* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_7100325294");

// 0x7100325294
void Fn_7100325294(Obj325294* self, u8* a1, u64 a2, u64 a3) {
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {
            if (!((u32)a2 != 0x2u)) {  // cold
                At<u8>(self, 0x13E) = 0x0;
            }
            goto tail0;  // cold
        } else {
            self->mUnk108 = 0x0;  // cold
            At<u16>(self, 0x13E) = 0x1;  // cold
            u32 v0 = self->mUnk18;  // cold
            self->mUnk118 = 0x0;  // cold
            u64 m35;  // cold
            if ((u32)(v0 + 0x1u) == 0) {  // cold
                goto tail2;  // cold
            }
            {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0x228A335Du);  // cold
                if (!ent0) {  // cold
                    goto tail2;  // cold
                } else {  // cold
                    u64 v1 = (u64)ent0;  // cold
                    m35 = v1;  // cold
                    goto tail4;  // cold
                }
            }
            tail2:;  // cold
            {
                m35 = 0x0;  // cold
            }
            tail4:;  // cold
            u32 v6 = self->mUnk18;  // cold
            u64 t4 = (u64)((u64)v6 & 0x1FFFFull);  // cold
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];  // cold
            u64 v7 = At<u64>((void*)t6, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x10);  // cold
            ((void (*)(u64))v9)(v7);  // cold
            u64 r2 = Fn_HandleOwner354BE4_Resolve(v7, a1);  // cold
            u64 v10 = At<u64>((void*)r2, 0x2E8);  // cold
            u64 v11 = At<u64>((void*)v10, 0x0);  // cold
            Fn_7100019A44((u8*)v11 + 0x4D0, a1, v11, a3, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
            f32 v12 = At<f32>((void*)m35, 0x444);  // cold
            f32 t7 = __builtin_fabsf(v12);  // cold
            At<f32>((void*)v11, 0x4D0) = t7;  // cold
            u32 v13 = At<u32>((void*)m35, 0x398);  // cold
            if (v13 != 0x1u) {  // cold
                goto tail0;  // cold
            } else {  // cold
                u64 v14 = self->mUnk08;  // cold
                u32 v15 = (u32)At<u8>((void*)v14, 0x7A);  // cold
                if (v15 == 0) {  // cold
                    goto tail0;  // cold
                } else {  // cold
                    u32 v16 = self->mUnk18;  // cold
                    u64 t8 = (u64)((u64)v16 & 0x1FFFFull);  // cold
                    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];  // cold
                    u64 v17 = At<u64>((void*)t10, 0x0);  // cold
                    u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                    u64 v19 = At<u64>((void*)v18, 0x10);  // cold
                    ((void (*)(u64, f32))v19)(v17, t7);  // cold
                    u32 v20 = At<u32>((void*)v17, 0xC8);  // cold
                    u64 t11 = (u64)((u64)v20 & 0x1FFFFull);  // cold
                    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];  // cold
                    u64 v21 = At<u64>((void*)t13, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x10);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                    u64 v24 = self->mUnk08;  // cold
                    f32 v25 = self->mUnk100;  // cold
                    f32 v26 = self->mUnk104;  // cold
                    u64 v27 = At<u64>((void*)v21, 0x2E8);  // cold
                    u32 v28 = self->mUnk128;  // cold
                    u32 v29 = self->mUnk12C;  // cold
                    Fn_71003255B0(a1, v27, (u8*)v24 + 0x8, (u64)v28, (u64)v29, v25, v26);  // cold
                    return;  // cold
                }
            }
        }
    } else {
        u32 v30 = self->mUnk18;
        u64 t14 = (u64)((u64)v30 & 0x1FFFFull);
        u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
        u64 v31 = At<u64>((void*)t16, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x10);
        ((void (*)(u64))v33)(v31);
        u32 v34 = At<u32>((void*)v31, 0xD8);
        u64 m59;
        if ((u32)(v34 + 0x1u) == 0) {
            goto tail6;
        }
        {
            u64 t17 = (u64)((u64)v34 & 0x1FFFFull);
            u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
            u64 v35 = At<u64>((void*)t19, 0x0);
            if (v35 == 0) {
                goto tail6;
            }
            u32 v36 = At<u32>((void*)v35, 0x18);
            if (v36 != v34) {
                goto tail6;
            }
            u32 v37 = (u32)At<u8>((void*)v35, 0x1C);
            u32 t20 = (u32)(v37 & 0x6u);
            if (t20 != 0x2u) {
                goto tail6;
            }
            u64 v38 = At<u64>((void*)v35, 0x0);
            u64 v39 = At<u64>((void*)v38, 0x10);
            u64 r8 = ((u64 (*)(u64))v39)(v35);
            if ((u32)r8 != 0x2C9D30Bu) {
                goto tail6;
            }
            m59 = v35;
            goto tail8;
        }
        tail6:;
        {
            m59 = 0x0;
        }
        tail8:;
        f32 r9 = Fn_7100354E14(self, a1);
        u32 v40 = self->mUnk18;
        u64 t21 = (u64)((u64)v40 & 0x1FFFFull);
        u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];
        u64 v41 = At<u64>((void*)t23, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x0);
        u64 v43 = At<u64>((void*)v42, 0x10);
        ((void (*)(u64))v43)(v41);
        u64 v44 = (u64)(s32)At<u32>((void*)v41, 0x100);
        u64 v45 = At<u64>((void*)v41, 0xF8);
        u64 t25 = (u64)&((Elem10*)((u8*)v45))[v44];
        u64 v46 = At<u64>((void*)t25, 0x0);
        u64 v47 = At<u64>((void*)v46, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x188);
        u64 r11 = ((u64 (*)(u64))v48)(v46);
        f32 v49 = At<f32>((void*)r11, 0x64);
        u32 v50 = (u32)At<u8>((void*)r11, 0x75);
        f32 t26 = v49 + 1.0f;
        f32 t27 = (v50 == 0x0u) ? 1.0f : t26;
        f32 v51 = At<f32>((void*)m59, 0xFC);
        f32 t28 = r9 * t27;
        u32 v52 = (u32)At<u8>((void*)m59, 0x100);
        if (v52 == 0) {
            goto tail9;
        }
        {
            if (!(v51 == t28)) {
                goto tail9;
            }
            goto tail10;
        }
        tail9:;
        {
            At<f32>((void*)m59, 0xFC) = t28;
            At<u8>((void*)m59, 0x100) = 0x1;
            u64 v53 = (u64)(s32)At<u32>((void*)m59, 0x1A0);
            if (!((u32)v53 == 0)) {
                u64 v54 = At<u64>((void*)m59, 0x1A8);
                u64 t29 = (u64)(v54 + (v53 << 5));
                f32 l0 = t28;
                u64 l1 = v54;
                for (;;) {
                    u64 v55 = At<u64>((void*)l1, 0x0);
                    u64 v56 = At<u64>((void*)l1, 0x8);
                    u64 v57 = At<u64>((void*)l1, 0x10);
                    u64 t30 = (u64)(v55 + (u64)((s64)v57 >> 1));
                    u64 m62;
                    if ((((u32)v57 >> 0) & 1) == 0) {
                        m62 = v56;
                    } else {
                        u64 v58 = At<u64>((void*)t30, 0x0);
                        u64 t31 = (u64)((u8*)v58) + v56;
                        u64 v59 = At<u64>((void*)t31, 0x0);
                        m62 = v59;
                    }
                    f32 r12 = ((f32 (*)(u64, void*, void*, f32, f32))m62)(t30, a1, (u8*)m59 + 0xFC, l0, JUNK_S(1));
                    u64 xj12_0 = JUNK_X(0);
                    if ((u8*)((u64)l1 + 0x20) == (u8*)t29) {
                        break;
                    } else {
                        f32 nl0 = r12;
                        u64 nl1 = (u64)((u64)l1 + 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
        }
        tail10:;
        goto tail0;
    }
    tail0:;
    {
        return;
    }
}
