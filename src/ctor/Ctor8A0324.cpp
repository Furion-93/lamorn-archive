// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710187AB80[] __asm__("g_710187AB80");
u32 Fn_71009E9C40(u64, u64, u64) __asm__("Fn_71009E9C40");
u32 Fn_7100B2DFDC(void*, u64) __asm__("Fn_7100B2DFDC");
u32 _ZN16CDamageComponent8KillSelfEP12StateContext(u64, u64) __asm__("_ZN16CDamageComponent8KillSelfEP12StateContext");
u64 Fn_FindEntity67D918(u64, u64) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity67E474(u64, u64) __asm__("_Z16FindEntity67E474RK8ParamSetP11EntityWorld");
Pair2 Fn_IdList8A05B0_Erase(void*, u64, void*) __asm__("_ZN12IdList8A05B05EraseEPjS0_");
Pair2 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
Pair2 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj8A0324 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1E0];
    f32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    f32 mUnk210;  // 0x210
    f32 mUnk214;  // 0x214
    u8 mPad218[0x8];
    u32 mUnk220;  // 0x220
    u8 mPad224[0x5C];
    u64 mUnk280;  // 0x280
    u8 mPad288[0x18];
    u8 mUnk2A0;  // 0x2A0
    u8 mPad2A1[0x4C8];
    u8 mUnk769;  // 0x769
};

u32 Init8A0324(Obj8A0324* self, u64 a1, f32 f0);

// 0x71008A0324
u32 Init8A0324(Obj8A0324* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    f32 v2 = At<f32>((void*)v1, 0x3DC8);
    f32 v3 = At<f32>((void*)v1, 0x3DBC);
    f32 v4 = At<f32>((void*)v1, 0x3DC0);
    f32 v5 = At<f32>((void*)v1, 0x3DC4);
    f32 t0 = v2 - v3;
    f32 v6 = At<f32>((void*)v1, 0x3DCC);
    f32 t1 = v6 - v4;
    f32 v7 = At<f32>((void*)v1, 0x3DD0);
    f32 t2 = v7 - v5;
    f32 t3 = t0 - t1;
    f32 t4 = (t3 >= 0.0f) ? t1 : t0;
    f32 t5 = t4 - t2;
    f32 t6 = (t5 >= 0.0f) ? t2 : t4;
    u64 m4;
    u64 m3;
    if (!(t6 < 0.0f)) {
        u64 t7 = (u64)(v1 + 0x3DBCull);
        m4 = t7;
        m3 = a1;
    } else {
        u8 t8 = __atomic_load_n((u8*)(G_710187AB80 + 0x18), __ATOMIC_ACQUIRE);  // count 400
        u64 m2;  // count 400
        if ((((u32)t8 >> 0) & 1) == 0) {  // count 400
            Pair2 p0 = Fn___cxa_guard_acquire(G_710187AB80 + 0x18);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 m1;
            if ((u32)r0 == 0) {
                m1 = y0;
            } else {
                At<u64>(G_710187AB80, 0) = 0xC2C80000C2C80000;
                At<u64>(G_710187AB80, 0x8) = 0x42C80000C2C80000;
                At<u64>(G_710187AB80, 0x10) = 0x42C8000042C80000;
                Pair2 p1 = Fn___cxa_guard_release(G_710187AB80 + 0x18);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                m1 = y1;
            }
            m2 = m1;
        } else {  // count 400
            m2 = a1;
        }
        m4 = (u64)(u64)G_710187AB80;  // count 400
        m3 = m2;  // count 400
    }
    f32 v8 = At<f32>((void*)m4, 0x4);
    f32 t9 = v8 + -1000.0f;
    u64 v9 = At<u64>((void*)v0, 0x38);
    f32 v10 = At<f32>((void*)v9, 0x40);
    if (v10 < t9) {
        u32 v11 = (u32)self->mUnk2A0;
        if (v11 == 0) {
            u32 v12 = (u32)self->mUnk769;
            if (v12 == 0) {
                u64 r2 = Fn_FindEntity67D918(v0, a1);
                if (r2 == 0) {
                    return r2;
                } else {
                    return _ZN16CDamageComponent8KillSelfEP12StateContext(r2, a1);
                }
            } else {
                u64 r4 = Fn_FindEntity67E474(v0, a1);
                if (r4 == 0) {
                    return r4;
                } else {
                    return Fn_71009E9C40(r4, a1, 0x2);
                }
            }
        } else {
            return Fn_7100B2DFDC(self, a1);
        }
    } else {
        f32 v13 = self->mUnk208;
        f32 t10 = v13 - f0;
        u32 v14 = self->mUnk220;
        f32 t11 = 0.0f - t10;
        f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
        self->mUnk208 = t12;
        u64 m25;
        if (v14 != 0) {
            u64 v15 = self->mUnk280;
            u64 m20;
            f32 l0 = t12;
            f32 l1 = t11;
            u64 l2 = v0;
            u64 l3 = m3;
            u64 l4 = v15;
            for (;;) {
                u32 v16 = At<u32>((void*)l4, 0x0);
                u64 m19;
                u64 m17;
                u64 m18;
                u64 m16;
                u64 m14;
                u64 m15;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v16);
                if (!ent0) {
                    Pair2 p8 = Fn_IdList8A05B0_Erase((u8*)self + 0x220, l4, (u8*)l4 + 0x4);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m16 = r8;
                    m14 = r8;
                    m15 = y8;
                } else {
                    u64 m13;
                    u64 m11;
                    u64 m12;
                    u64 m10;
                    u64 m8;
                    u64 m9;
                    u64 v17 = (u64)ent0;
                    u64 v20 = At<u64>((void*)v17, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x18);
                    Pair2 p11 = ((Pair2 (*)(u64, f32, f32))v21)(v17, l0, l1);
                    u64 r11 = p11.x;
                    u64 y11 = p11.y;
                    u64 m7;
                    u64 m5;
                    u64 m6;
                    if ((u32)r11 != 0x49AD3E69u) {
                        Pair2 p12 = Fn_IdList8A05B0_Erase((u8*)self + 0x220, l4, (u8*)l4 + 0x4);
                        u64 r12 = p12.x;
                        u64 y12 = p12.y;
                        m7 = r12;
                        m5 = r12;
                        m6 = y12;
                    } else {
                        m7 = (u64)(u64)(u8*)l4 + 0x4;
                        m5 = r11;
                        m6 = y11;
                    }
                    m10 = m7;
                    m8 = m5;
                    m9 = m6;
                    m13 = m10;
                    m11 = m8;
                    m12 = m9;
                    m16 = m13;
                    m14 = m11;
                    m15 = m12;
                }
                m19 = m16;
                m17 = m14;
                m18 = m15;
                u64 v22 = self->mUnk280;
                u64 v23 = (u64)(s32)self->mUnk220;
                u64 t17 = (u64)(v22 + (v23 << 2));
                if (m19 == t17) {
                    m20 = m17;
                    break;
                } else {
                    u64 nl2 = m17;
                    u64 nl3 = m18;
                    u64 nl4 = m19;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
            }
            m25 = m20;
        } else {
            m25 = v0;
        }
        f32 v24 = self->mUnk210;
        f32 t18 = v24 - f0;
        f32 t19 = 0.0f - t18;
        f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
        self->mUnk210 = t20;
        f32 v25 = self->mUnk214;
        f32 t21 = v25 - f0;
        f32 t22 = 0.0f - t21;
        f32 t23 = (t22 >= 0.0f) ? 0.0f : t21;
        self->mUnk214 = t23;
        return m25;
    }
}
