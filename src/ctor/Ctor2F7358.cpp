// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
u64 Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
u64 Fn_71002F76F4(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
u64 Fn_71002F78C0(u64) __asm__("Fn_71002F78C0");
f32 Fn_71002F78E8(void*, void*, u64, void*) __asm__("Fn_71002F78E8") NOCAPTURE;
f32 Fn_71002F7BC4(void*, void*, u32, f32) __asm__("Fn_71002F7BC4");
void Fn_Ctrl7367A0_SetMode(void*, void*, u32) __asm__("_ZN10Ctrl7367A07SetModeEP11World7367A0j");
void Fn_Init50EE4C(void*, void*) __asm__("_Z10Init50EE4CP9Obj50EE4Cm");

struct Obj2F7358 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x290];
    u32 mUnk394;  // 0x394
    u8 mPad398[0x88];
    u64 mUnk420;  // 0x420
    u32 mUnk428;  // 0x428
    u8 mPad42C[0x84];
    u32 mUnk4B0;  // 0x4B0
    f32 mUnk4B4;  // 0x4B4
    u8 mPad4B8[0x9B];
    u8 mUnk553;  // 0x553
    u8 mPad554[0xC];
    u8 mUnk560;  // 0x560
};

u64 Init2F7358(Obj2F7358* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x71002F7358
u64 Init2F7358(Obj2F7358* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkC8;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 r1 = Fn_71002F78C0(a3);
    u64 m2;
    if (r1 == 0) {
        m2 = 0xFFFFFFFF;  // cold
    } else {
        u64 r2 = Fn_71002F76F4(v5, a1, (u8*)r1 + 0xC, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        u64 t3 = (u64)(r2 >> 32);
        m2 = t3;
    }
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0x2u) {  // warm 1
            Fn_Ctrl7367A0_SetMode(self, a1, 0x0);  // warm 1
            u32 v6 = self->mUnkC8;  // warm 1
            u64 m31;  // warm 1
            u64 m24;  // warm 1
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xBCA078F7u);  // warm 1
            if (!ent0) {  // warm 1
                m24 = 0x0;  // warm 1
            } else {  // warm 1
                u64 m17;
                u64 m10;
                u64 m3;
                u64 v7 = (u64)ent0;
                m3 = v7;  // warm 1
                m10 = m3;  // warm 1
                m17 = m10;  // warm 1
                m24 = m17;  // warm 1
            }
            m31 = m24;  // warm 1
            At<u32>((void*)m31, 0x340) = 0x3F800000;  // warm 1
            At<u32>((void*)m31, 0x330) = 0x3F800000;  // warm 1
            u64 v12 = At<u64>(G_71013BFAC4, 0);  // warm 1
            At<u64>((void*)m31, 0x334) = v12;  // warm 1
            u32 v13 = G_71013BFACC;  // warm 1
            At<u32>((void*)m31, 0x33C) = v13;  // warm 1
            self->mUnk560 = 0x0;  // warm 1
            self->mUnk4B0 = 0xBF800000;  // warm 1
            Fn_Init50EE4C(self, a1);  // warm 1
        } else {
            if (!((u32)a2 != 0)) {  // warm 1
                u64 v14 = self->mUnk20;  // warm 1
                At<u32>(self, 0x444) = 0x0;  // warm 1
                self->mUnk420 = 0x0;  // warm 1
                u64 v15 = self->mUnkF8;  // warm 1
                self->mUnk428 = 0x0;  // warm 1
                u64 v16 = At<u64>((void*)v14, 0x38);  // warm 1
                f32 v17 = At<f32>((void*)v16, 0x8);  // warm 1
                f32 v18 = At<f32>((void*)v16, 0x18);  // warm 1
                f32 v19 = At<f32>((void*)v16, 0x28);  // warm 1
                u64 v20 = (u64)(s32)self->mUnk100;  // warm 1
                At<f32>(self, 0x4A4) = v17;  // warm 1
                At<f32>(self, 0x4A8) = v18;  // warm 1
                At<f32>(self, 0x4AC) = v19;  // warm 1
                u64 t9 = (u64)&((Elem10*)((u8*)v15))[v20];  // warm 1
                u64 v21 = At<u64>((void*)t9, 0x0);  // warm 1
                u64 v22 = At<u64>((void*)v21, 0x0);  // warm 1
                u64 v23 = At<u64>((void*)v22, 0x188);  // warm 1
                u64 r6 = ((u64 (*)(u64, f32, f32, f32))v23)(v21, v17, v18, v19);  // warm 1
                u32 v24 = (u32)At<u8>((void*)r6, 0x78);  // warm 1
                if (v24 != 0) {  // warm 1
                    Fn_Ctrl7367A0_SetMode(self, a1, 0x1);  // warm 1
                }
                f32 v25 = At<f32>(self, 0x444);  // warm 1
                f32 v26 = G_71013BEF24;  // warm 1
                f32 t10 = __builtin_fabsf(v25);  // warm 1
                At<f32>((void*)v5, 0x4D0) = t10;  // warm 1
                f32 v27 = self->mUnk4B4;  // warm 1
                f32 t11 = v27 * v26;  // warm 1
                f32 r8 = Fn_71002F7BC4(self, a1, (u64)(u32)m2, t11);  // warm 1
                u32 v28 = self->mUnkC8;  // warm 1
                u64 t12 = (u64)((u64)v28 & 0x1FFFFull);  // warm 1
                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];  // warm 1
                u64 v29 = At<u64>((void*)t14, 0x0);  // warm 1
                u64 v30 = At<u64>((void*)v29, 0x0);  // warm 1
                u64 v31 = At<u64>((void*)v30, 0x10);  // warm 1
                ((void (*)(u64))v31)(v29);  // warm 1
                At<f32>((void*)v29, 0x334) = r8;  // warm 1
                At<f32>((void*)v29, 0x338) = r8;  // warm 1
                At<f32>((void*)v29, 0x33C) = r8;  // warm 1
                At<f32>((void*)v29, 0x340) = r8;  // warm 1
            }
        }
    } else {
        u32 v32 = self->mUnkC8;
        u64 m56;
        u64 m53;
        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v32, 0xBCA078F7u);
        if (!ent1) {
            m53 = 0x0;  // warm 1
        } else {
            u64 m50;
            u64 m47;
            u64 m44;
            u64 v33 = (u64)ent1;
            m44 = v33;
            m47 = m44;
            m50 = m47;
            m53 = m50;
        }
        m56 = m53;
        u32 v38 = (u32)self->mUnk553;
        if (v38 == 0) {
            At<u8>(frame, 0xC) = 0x1;
            u32 v39 = At<u32>(self, 0x4AC);
            u64 v40 = At<u64>(self, 0x4A4);
            At<u32>(frame, 0x8) = v39;
            At<u64>(frame, 0x0) = v40;
            f32 r11 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0x0));
            At<f32>((void*)m56, 0x340) = r11;
        } else {
            u64 v41 = (u64)(s32)self->mUnk100;
            u64 v42 = self->mUnkF8;
            u64 t20 = (u64)&((Elem10*)((u8*)v42))[v41];
            u64 v43 = At<u64>((void*)t20, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x0);
            u64 v45 = At<u64>((void*)v44, 0x70);
            u64 r12 = ((u64 (*)(u64))v45)(v43);
            if ((((u32)r12 >> 0) & 1) != 0) {
                u32 v46 = self->mUnkDC;  // warm 1
                u64 t21 = (u64)((u64)v46 & 0x1FFFFull);  // warm 1
                u32 v47 = self->mUnk394;  // warm 1
                u64 t23 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t21];  // warm 1
                u64 v48 = At<u64>((void*)t23, 0x0);  // warm 1
                u64 v49 = At<u64>((void*)v48, 0x0);  // warm 1
                u64 v50 = At<u64>((void*)v49, 0x10);  // warm 1
                ((void (*)(u64))v50)(v48);  // warm 1
                u64 v51 = At<u64>((void*)v48, 0xA8);  // warm 1
                u32 v52 = At<u32>((void*)v51, 0x18);  // warm 1
                u32 t24 = (u32)(v52 - 0x1u);  // warm 1
                if ((s32)v47 < (s32)t24) {  // warm 1
                    At<u8>(frame, 0xC) = 0x1;  // warm 1
                    u32 v53 = At<u32>(self, 0x4AC);  // warm 1
                    u64 v54 = At<u64>(self, 0x4A4);  // warm 1
                    At<u32>(frame, 0x8) = v53;  // warm 1
                    At<u64>(frame, 0x0) = v54;  // warm 1
                    f32 r14 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0x0));  // warm 1
                    At<f32>((void*)m56, 0x340) = r14;  // warm 1
                }
            } else {
                At<u8>(frame, 0xC) = 0x1;
                u32 v55 = At<u32>(self, 0x4AC);
                u64 v56 = At<u64>(self, 0x4A4);
                At<u32>(frame, 0x8) = v55;
                At<u64>(frame, 0x0) = v56;
                f32 r15 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0x0));
                At<f32>((void*)m56, 0x340) = r15;
            }
        }
    }
    u64 v57 = (u64)(s32)self->mUnk100;
    u64 v58 = self->mUnkF8;
    u64 t26 = (u64)&((Elem10*)((u8*)v58))[v57];
    u64 v59 = At<u64>((void*)t26, 0x0);
    u64 v60 = At<u64>((void*)v59, 0x0);
    u64 v61 = At<u64>((void*)v60, 0x178);
    ((void (*)(u64, void*, u32, u64, f32))v61)(v59, a1, (u64)(u32)a2, a3, f0);
    u32 v62 = self->mUnkC8;
    u64 t27 = (u64)((u64)v62 & 0x1FFFFull);
    u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
    u64 v63 = At<u64>((void*)t29, 0x0);
    u64 v64 = At<u64>((void*)v63, 0x0);
    u64 v65 = At<u64>((void*)v64, 0x10);
    Floats4f r17 = ((Floats4f (*)(u64))v65)(v63);
    u64 v66 = At<u64>((void*)v63, 0x2E8);
    u64 v67 = At<u64>((void*)v66, 0x0);
    return Fn_7100191968(v67, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r17.f1, r17.f2, r17.f3);
}
