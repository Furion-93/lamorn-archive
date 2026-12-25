// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101299E84[] __asm__("g_7101299E84");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_71001AA114(u64) __asm__("Fn_71001AA114");
u64 Fn_71001EC92C(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");
void Fn_71004EA2D4(u64, void*) __asm__("Fn_71004EA2D4");
u64 Fn_710054C0D0(u64) __asm__("Fn_710054C0D0");
void Fn_7101299848(u64, void*) __asm__("Fn_7101299848");
void Fn_7101299858(u64, void*) __asm__("Fn_7101299858");
u64 Fn_FindEntity4EA0D0(u64, void*) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity4EA1F0(u64, void*) __asm__("_Z16FindEntity4EA1F0RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity557010(u64, void*) __asm__("_Z16FindEntity557010RK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedRecord666548(u64, void*) __asm__("_Z22FindLinkedRecord666548PK9ParamUserP11EntityWorld");
void Fn_Mover5C0F54_AddOffset(void*, void*) __asm__("_ZN11Mover5C0F549AddOffsetEPKf");
void Fn_PendingCounters_Finish(u64, void*) __asm__("_ZN15PendingCounters6FinishEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj1299B24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x54];
    f32 mUnk7C;  // 0x7C
    u8 mPad80[0xC];
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x2C];
    f32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    f32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x10];
    u64 mUnkE8;  // 0xE8
    u32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4C];
    u32 mUnk148;  // 0x148
};

u64 Fn_7101299B24(Obj1299B24* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7101299B24");

// 0x7101299B24
u64 Fn_7101299B24(Obj1299B24* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk20;
    void* m65;
    if ((u32)a2 == 0x2u) {
        u64 r0 = Fn_FindEntity4EA1F0(v0, a1);  // warm 1
        if (!(r0 == 0)) {  // warm 1
            At<void*>(frame, 0x0) = self;  // warm 1
            At<void*>(frame, 0x8) = G_7101299E84;  // warm 1
            At<u64>(frame, 0x10) = 0x0;  // warm 1
            At<u64>(frame, 0x18) = 0x0;  // warm 1
            Fn_PendingCounters_Finish(r0, (frame + 0x0));  // warm 1
        }
        u32 v1 = self->mUnkF8;  // cold
        if (!(v1 == 0)) {  // cold
            u64 v2 = At<u64>(self, 0x130);  // cold
            if (v2 != 0) {  // cold
                u64 v3 = At<u64>(self, 0x138);  // cold
                u64 l0 = v2;  // cold
                for (;;) {  // cold
                    u64 t0 = (u64)(((u64)((u64)l0 + 0x10) == (u64)((u64)self + 0x12C)) ? (u64)((u64)self + 0xFC) : (u64)((u64)l0 + 0x10));  // cold
                    if (t0 == v3) {  // cold
                        break;
                    } else {
                        l0 = t0;  // cold
                        continue;
                    }
                }
            }
        }
        self->mUnkF8 = 0x0;  // cold
        At<void*>(self, 0x130) = (u8*)self + 0xFC;  // cold
        At<void*>(self, 0x138) = (u8*)self + 0xFC;  // cold
        u32 v4 = self->mUnk148;  // cold
        u64 m11;  // cold
        u64 m8;  // cold
        EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v4);
        if (!ent0) {
            m8 = 0x0;  // cold
        } else {
            u64 m6;
            u64 m5;
            u64 v5 = (u64)ent0;
            m5 = v5;  // cold
            m6 = m5;  // cold
            m8 = m6;  // cold
        }
        m11 = m8;  // cold
        u64 r2 = Fn_71001AA114(m11);  // cold
        if (!(r2 == 0)) {  // cold
            Fn_7101299858(r2, a1);  // cold
        }
        u64 v8 = At<u64>(a1, 0x6F02B8);  // cold
        u64 m17;  // cold
        if (v8 == 0) {  // cold
            Fn_710017316C(a1);  // cold
            u64 v9 = At<u64>(a1, 0x6F02B8);  // cold
            m17 = v9;  // cold
        } else {
            m17 = v8;  // cold
        }
        f32 v10 = At<f32>((void*)m17, 0x0);  // cold
        if (!(!(v10 > 0.0f))) {  // cold
            u64 r5 = Fn_FindEntity557010(v0, a1);
            if (!(r5 == 0)) {
                u64 r6 = Fn_FindLinkedRecord666548(r5, a1);  // cold
                if (!(r6 == 0)) {  // cold
                    f32 v11 = self->mUnk8C;  // cold
                    Floats3f r7 = Fn_SafeNormalizedXZ2181AC((u8*)r6 + 0x84);  // cold
                    f32 v12 = self->mUnk90;  // cold
                    f32 t5 = v11 * r7.f0;  // cold
                    f32 t6 = v11 * r7.f1;  // cold
                    f32 t7 = v11 * r7.f2;  // cold
                    u64 v13 = At<u64>(a1, 0x6F02B8);  // cold
                    f32 t8 = v12 * 0.0f;  // cold
                    f32 t9 = v12 + t6;  // cold
                    f32 v14 = At<f32>((void*)r6, 0x24);  // cold
                    f32 t10 = t8 + t5;  // cold
                    f32 t11 = t8 + t7;  // cold
                    f32 t12 = v14 * t9;  // cold
                    f32 t13 = v14 * t10;  // cold
                    f32 t14 = v14 * t11;  // cold
                    u64 m24;  // cold
                    f32 m19;  // cold
                    f32 m18;  // cold
                    if (v13 == 0) {  // cold
                        At<f32>(frame, 0x48) = t12;  // cold
                        At<f32>(frame, 0x4C) = t14;  // cold
                        Fn_710017316C(a1);  // cold
                        f32 v15 = At<f32>(frame, 0x48);  // cold
                        f32 v16 = At<f32>(frame, 0x4C);  // cold
                        u64 v17 = At<u64>(a1, 0x6F02B8);  // cold
                        m24 = v17;  // cold
                        m19 = v15;  // cold
                        m18 = v16;  // cold
                    } else {
                        m24 = v13;  // cold
                        m19 = t12;  // cold
                        m18 = t14;  // cold
                    }
                    f32 v18 = At<f32>((void*)m24, 0x0);  // cold
                    f32 t15 = 1.0f / v18;  // cold
                    f32 t16 = t13 * t15;  // cold
                    f32 t17 = m19 * t15;  // cold
                    f32 t18 = m18 * t15;  // cold
                    At<f32>(frame, 0x0) = t16;  // cold
                    At<f32>(frame, 0x4) = t17;  // cold
                    At<f32>(frame, 0x8) = t18;  // cold
                    Fn_Mover5C0F54_AddOffset((u8*)r6 + 0x10, (frame + 0x0));  // cold
                }
            }
        }
        m65 = a1;  // cold
    } else {
        if (!((u32)a2 != 0)) {
            u64 r10 = Fn_FindEntity4EA1F0(v0, a1);
            if (!(r10 == 0)) {
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7101299E84;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                Fn_71004EA2D4(r10, (frame + 0x0));
            }
            self->mUnkD4 = 0x0;
            self->mUnk98 = 0xFFFFFFFF;
            u64 r12 = Fn_FindEntity557010(v0, a1);
            if (!(r12 == 0)) {
                u64 r13 = Fn_FindLinkedRecord666548(r12, a1);
                if (!(r13 == 0)) {
                    u64 v19 = At<u64>((void*)r13, 0x90);
                    At<u64>(frame, 0x0) = v19;
                    u32 v20 = At<u32>((void*)r13, 0x98);
                    At<u32>(frame, 0x8) = v20;
                    Floats3f r14 = Fn_SafeNormalized((frame + 0x0));
                    At<f32>(self, 0xDC) = r14.f0;
                    At<f32>(self, 0xE0) = r14.f1;
                    u64 v21 = At<u64>(self, 0xDC);
                    At<f32>(self, 0xE4) = r14.f2;
                    self->mUnkE8 = v21;
                    u32 v22 = At<u32>(self, 0xE4);
                    self->mUnkF0 = v22;
                    f32 r15 = Fn_Vec3Length((frame + 0x0));
                    self->mUnkF4 = r15;
                    f32 v23 = At<f32>((void*)r13, 0x84);
                    f32 v24 = At<f32>((void*)r13, 0x8C);
                    self->mUnkC8 = v23;
                    f32 v25 = self->mUnk7C;
                    self->mUnkD0 = v24;
                    At<u32>(self, 0xCC) = 0x0;
                    f32 t19 = v25 * 0.25f;
                    f32 r16 = Fn_Vec3Length((u8*)self + 0xC8);
                    if (!(!(r16 > t19))) {
                        Floats3f r17 = Fn_SafeNormalized((u8*)self + 0xC8);
                        f32 t20 = t19 * r17.f0;
                        f32 t21 = t19 * r17.f1;
                        self->mUnkC8 = t20;
                        At<f32>(self, 0xCC) = t21;
                        f32 t22 = t19 * r17.f2;
                        self->mUnkD0 = t22;
                    }
                }
            }
            u32 v26 = self->mUnk148;
            u64 m57;
            u64 m54;
            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v26);
            if (!ent1) {
                m54 = 0x0;  // cold
            } else {
                u64 m52;
                u64 m51;
                u64 v27 = (u64)ent1;
                m51 = v27;
                m52 = m51;
                m54 = m52;
            }
            m57 = m54;
            u64 r18 = Fn_71001AA114(m57);
            if (!(r18 == 0)) {
                Fn_7101299848(r18, a1);
            }
        }
        m65 = a1;
    }
    u64 r20 = Fn_FindEntity4EA0D0(v0, m65);
    u64 m66;
    if (r20 == 0) {
        m66 = r20;
    } else {
        u64 r21 = Fn_710054C0D0(r20);
        u64 r22 = Fn_71001EC92C(r21, m65, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m66 = r22;
    }
    return m66;
}
