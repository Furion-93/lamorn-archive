// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 kZero3[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
u64 Fn_7100191968(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100191968");
u64 Fn_71002F76F4(u64, void*, void*, f32, f32, f32, f32) __asm__("Fn_71002F76F4");
u64 Fn_71002F78C0(u64) __asm__("Fn_71002F78C0");
f32 Fn_71002F78E8(void*, void*, u64, void*) __asm__("Fn_71002F78E8") NOCAPTURE;
f32 Fn_71002F7BC4(void*, void*, u32, f32) __asm__("Fn_71002F7BC4");
void Ctrl7367A0_SetMode(void*, void*, u32) __asm__("_ZN10Ctrl7367A07SetModeEP11World7367A0j");
void Init50EE4C(void*, void*) __asm__("_Z10Init50EE4CP9Obj50EE4Cm");

struct Obj2F7358 {
    u8 mPad00[0x20];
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
    u8 mPad42C[0x18];
    u32 mUnk444;  // 0x444
    u8 mPad448[0x5C];
    f32 mUnk4A4;  // 0x4A4
    f32 mUnk4A8;  // 0x4A8
    f32 mUnk4AC;  // 0x4AC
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
    u64 t0 = (u64)((u64)self->mUnkC8 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    u64 v5 = At<u64>(At<u8*>((void*)v1, 0x2E8), 0);
    u8* r1 = (u8*)Fn_71002F78C0(a3);
    u64 m2;
    if (r1 == 0) {
        m2 = 0xFFFFFFFF;  // cold
    } else {
        u64 r2 = Fn_71002F76F4(v5, a1, r1 + 0xC, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m2 = r2 >> 32;
    }
    if ((u32)a2 != 1) {
        if ((u32)a2 == 2) {  // warm 1
            Ctrl7367A0_SetMode(self, a1, 0);  // warm 1
            u32 v6 = self->mUnkC8;  // warm 1
            u64 m31;  // warm 1
            u64 m24;  // warm 1
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xBCA078F7u);  // warm 1
            if (!ent0) {  // warm 1
                m24 = 0;  // warm 1
            } else {  // warm 1
                u64 m17;
                u64 m10;
                u64 m3;
                m3 = (u64)ent0;  // warm 1
                m10 = m3;  // warm 1
                m17 = m10;  // warm 1
                m24 = m17;  // warm 1
            }
            m31 = m24;  // warm 1
            At<u32>((void*)m31, 0x340) = FloatBits(1.0f);  // warm 1
            At<u32>((void*)m31, 0x330) = FloatBits(1.0f);  // warm 1
            At<u64>((void*)m31, 0x334) = At<u64>(kZero3, 0);  // warm 1
            At<u32>((void*)m31, 0x33C) = G_71013BFACC;  // warm 1
            self->mUnk560 = 0;  // warm 1
            self->mUnk4B0 = FloatBits(-1.0f);  // warm 1
            Init50EE4C(self, a1);  // warm 1
        } else {
            if ((u32)a2 == 0) {  // warm 1
                u8* v14 = (u8*)self->mUnk20;  // warm 1
                self->mUnk444 = 0;  // warm 1
                self->mUnk420 = 0;  // warm 1
                u8* v15 = (u8*)self->mUnkF8;  // warm 1
                self->mUnk428 = 0;  // warm 1
                u8* v16 = At<u8*>(v14, 0x38);  // warm 1
                f32 v17 = At<f32>(v16, 0x8);  // warm 1
                f32 v18 = At<f32>(v16, 0x18);  // warm 1
                f32 v19 = At<f32>(v16, 0x28);  // warm 1
                u64 v20 = (u64)(s32)self->mUnk100;  // warm 1
                self->mUnk4A4 = v17;  // warm 1
                self->mUnk4A8 = v18;  // warm 1
                self->mUnk4AC = v19;  // warm 1
                u8* t9 = (u8*)((u64)&((Elem10*)(v15))[v20]);  // warm 1
                u64 v21 = At<u64>(t9, 0);  // warm 1
                u64 v23 = (u64)VtableEntry(v21, 0x188);  // warm 1
                u8* r6 = (u8*)(((u64 (*)(u64, f32, f32, f32))v23)(v21, v17, v18, v19));  // warm 1
                if (((u32)At<u8>(r6, 0x78)) != 0) {  // warm 1
                    Ctrl7367A0_SetMode(self, a1, 1);  // warm 1
                }
                f32 v25 = At<f32>(self, 0x444);  // warm 1
                f32 v26 = G_71013BEF24;  // warm 1
                At<f32>((void*)v5, 0x4D0) = __builtin_fabsf(v25);  // warm 1
                f32 r8 = Fn_71002F7BC4(self, a1, (u64)(u32)m2, self->mUnk4B4 * v26);  // warm 1
                u64 t12 = (u64)((u64)self->mUnkC8 & 0x1FFFFull);  // warm 1
                u8* t14 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t12]);  // warm 1
                u64 v29 = At<u64>(t14, 0);  // warm 1
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v29, 0), 0x10)))(v29);  // warm 1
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
            m53 = 0;  // warm 1
        } else {
            u64 m50;
            u64 m47;
            u64 m44;
            m44 = (u64)ent1;
            m47 = m44;
            m50 = m47;
            m53 = m50;
        }
        m56 = m53;
        if (((u32)self->mUnk553) == 0) {
            At<u8>(frame, 0xC) = 1;
            u32 v39 = At<u32>(self, 0x4AC);
            u64 v40 = At<u64>(self, 0x4A4);
            At<u32>(frame, 0x8) = v39;
            At<u64>(frame, 0) = v40;
            f32 r11 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0));
            At<f32>((void*)m56, 0x340) = r11;
        } else {
            u64 v41 = (u64)(s32)self->mUnk100;
            u8* t20 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v41]);
            u64 v43 = At<u64>(t20, 0);
            u64 r12 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v43, 0), 0x70)))(v43);
            if ((((u32)r12 >> 0) & 1) != 0) {
                u64 t21 = (u64)((u64)self->mUnkDC & 0x1FFFFull);  // warm 1
                u32 v47 = self->mUnk394;  // warm 1
                u8* t23 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t21]);  // warm 1
                u64 v48 = At<u64>(t23, 0);  // warm 1
                ((void (*)(u64))(At<u64>(At<u8*>((void*)v48, 0), 0x10)))(v48);  // warm 1
                u32 t24 = (u32)((At<u32>(At<u8*>((void*)v48, 0xA8), 0x18)) - 1);  // warm 1
                if ((s32)v47 < (s32)t24) {  // warm 1
                    At<u8>(frame, 0xC) = 1;  // warm 1
                    u32 v53 = At<u32>(self, 0x4AC);  // warm 1
                    u64 v54 = At<u64>(self, 0x4A4);  // warm 1
                    At<u32>(frame, 0x8) = v53;  // warm 1
                    At<u64>(frame, 0) = v54;  // warm 1
                    f32 r14 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0));  // warm 1
                    At<f32>((void*)m56, 0x340) = r14;  // warm 1
                }
            } else {
                At<u8>(frame, 0xC) = 1;
                u32 v55 = At<u32>(self, 0x4AC);
                u64 v56 = At<u64>(self, 0x4A4);
                At<u32>(frame, 0x8) = v55;
                At<u64>(frame, 0) = v56;
                f32 r15 = Fn_71002F78E8(self, a1, (u64)(u32)m2, (frame + 0));
                At<f32>((void*)m56, 0x340) = r15;
            }
        }
    }
    u64 v57 = (u64)(s32)self->mUnk100;
    u8* t26 = (u8*)((u64)&((Elem10*)((u8*)self->mUnkF8))[v57]);
    u64 v59 = At<u64>(t26, 0);
    u64 v61 = (u64)VtableEntry(v59, 0x178);
    ((void (*)(u64, void*, u32, u64, f32))v61)(v59, a1, (u64)(u32)a2, a3, f0);
    u64 t27 = (u64)((u64)self->mUnkC8 & 0x1FFFFull);
    u8* t29 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t27]);
    u64 v63 = At<u64>(t29, 0);
    Floats4f r17 = ((Floats4f (*)(u64))(At<u64>(At<u8*>((void*)v63, 0), 0x10)))(v63);
    u64 v67 = At<u64>(At<u8*>((void*)v63, 0x2E8), 0);
    return Fn_7100191968(v67, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0, r17.f1, r17.f2, r17.f3);
}
