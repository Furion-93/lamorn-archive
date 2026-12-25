// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
Pair2 Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
Pair2 Fn_71000C3ED4(u64, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
f32 Fn_7100243068(u64, void*) __asm__("Fn_7100243068");
Pair2 Fn_FindLinkedObject(void*, void*) __asm__("_Z16FindLinkedObjectPK13LinkingObjectP11ObjectTable");
Floats3f Fn_memcpy(void*, u64, u64, u64, u64) __asm__("memcpy");

struct Obj242A60 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

void Init242A60(Obj242A60* self, u8* a1);

// 0x7100242A60
void Init242A60(Obj242A60* self, u8* a1) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnkC0;
    u64 m10;
    if (v0 != 0) {
        Pair2 p0 = Fn_FindLinkedObject(self, a1);  // warm 10
        u64 r0 = p0.x;  // warm 10
        u64 y0 = p0.y;  // warm 10
        f32 m0;  // warm 10
        u64 m2;  // warm 10
        if (r0 != 0) {  // warm 10
            f32 r1 = Fn_7100243068(r0, a1);  // cold
            m0 = r1;  // cold
            m2 = 0x0;  // cold
        } else {  // warm 10
            m0 = 0.0f;  // cold
            m2 = y0;  // cold
        }
        f32 v1 = self->mUnkD8;  // warm 10
        f32 t0 = __builtin_fabsf(m0 - v1);  // warm 10
        f32 v2 = At<f32>(G_71013BEEAC, 0);  // warm 10
        u64 m6;  // warm 10
        if (t0 < v2) {  // warm 10
            m6 = m2;  // cold
        } else {  // warm 10
            u64 v3 = self->mUnk20;  // cold
            self->mUnkD8 = m0;  // cold
            u32 v4 = self->mUnk18;  // cold
            At<u32>(loc8, 0x0) = v4;  // cold
            u64 v5 = At<u64>((void*)v3, 0x38);  // cold
            u64 v6 = self->mUnkC0;  // cold
            At<u8>(loc8, 0x34) = 0x1;  // cold
            Fn_memcpy((loc8 + 0x4), v5, 0x30, 0x0, 0x0);  // cold
            Pair2 p3 = Fn_71000C3ED4(v6, a1, self, (loc8 + 0x0), m0);  // cold
            u64 y3 = p3.y;  // cold
            m6 = y3;  // cold
        }
        m10 = m6;  // warm 10
    } else {
        m10 = (u64)(u64)a1;
    }
    u32 v7 = self->mUnkD0;
    void* m85;
    u64 m84;
    void* m80;
    u64 m79;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v7);
    if (!ent0) {
        m80 = a1;
        m79 = m10;
    } else {
        void* m75;
        u64 m74;
        void* m70;
        u64 m69;
        u64 v8 = (u64)ent0;
        u64 v11 = At<u64>((void*)v8, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        Pair2 p4 = ((Pair2 (*)(u64))v12)(v8);
        u64 r4 = p4.x;
        u64 y4 = p4.y;
        void* m65;
        u64 m64;
        if ((u32)r4 != 0xC04D4753u) {
            m65 = a1;
            m64 = y4;
        } else {
            u64 v13 = At<u64>(a1, 0x10);
            u64 v14 = self->mUnk30;
            u64 v15 = At<u64>((void*)v13, 0x8);
            u64 t5 = (u64)((u8*)v15) + 0x7F5F0ull;
            u64 v16 = At<u64>((void*)t5, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x50);
            u64 v18 = (u64)(s32)At<u32>((void*)v16, 0x48);
            u64 t6 = (u64)(v17 + (u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x14u);
            u64 t7 = (u64)(v18 + (v18 << 2));
            u64 m19;
            u64 m18;
            if ((s32)(u32)v18 < (s32)0x1u) {
                m19 = v17;  // cold
                m18 = y4;  // cold
            } else {
                u64 t8 = (u64)(t7 << 2);
                u32 v19 = At<u32>((void*)v14, 0x8);
                u64 t9 = (u64)(((unsigned __int128)(u64)t8 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t10 = (u64)(t9 >> 4);
                u64 m13;
                u64 m12;
                u64 l0 = t10;
                u64 l2 = v17;
                for (;;) {
                    u64 t11 = (u64)(l0 >> 1);
                    u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
                    u64 t13 = (u64)(l0 + t12);
                    u64 t14 = (u64)(l2 + t11 * 0x14ull);
                    u32 v20 = At<u32>((void*)t14, 0x0);
                    u64 t15 = (u64)((v20 < v19) ? t13 : t11);
                    u64 t16 = (u64)((v20 < v19) ? (u64)((u64)t14 + 0x14) : l2);
                    if ((s64)t15 > (s64)0x0ull) {
                        u64 nl0 = t15;
                        u64 nl2 = t16;
                        l0 = nl0;
                        l2 = nl2;
                        continue;
                    } else {
                        m13 = t16;
                        m12 = t11;
                        break;
                    }
                }
                m19 = m13;
                m18 = m12;
            }
            f32 m27;
            if (t6 == m19) {
                m27 = 0.0f;
            } else {
                u32 v21 = At<u32>((void*)v14, 0x8);
                u32 v22 = At<u32>((void*)m19, 0x0);
                f32 m23;
                if (v21 >= v22) {
                    u64 v23 = At<u64>((void*)v16, 0x60);  // cold
                    f32 m20;  // cold
                    if (v23 == 0) {  // cold
                        m20 = 0.0f;  // cold
                    } else {
                        u64 t17 = (u64)(m19 - v17);  // cold
                        u64 t18 = (u64)((s64)t17 >> 2);  // cold
                        u64 t19 = (u64)(t18 * 0x3333333333333338ull);  // cold
                        u64 t20 = (u64)((u8*)v23) + t19;  // cold
                        f32 v24 = At<f32>((void*)t20, 0x0);  // cold
                        m20 = v24;  // cold
                    }
                    m23 = m20;  // cold
                } else {
                    m23 = 0.0f;
                }
                m27 = m23;
            }
            u64 m37;
            u64 m36;
            if ((s32)(u32)v18 < (s32)0x1u) {
                m37 = v17;  // cold
                m36 = m18;  // cold
            } else {
                u64 t21 = (u64)(t7 << 2);
                u32 v25 = At<u32>((void*)v14, 0x8);
                u64 t22 = (u64)(((unsigned __int128)(u64)t21 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t23 = (u64)(t22 >> 4);
                u64 m31;
                u64 m30;
                u64 l4 = v17;
                u64 l5 = t23;
                for (;;) {
                    u64 t24 = (u64)(l5 >> 1);
                    u64 t25 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t26 = (u64)(l5 + t25);
                    u64 t27 = (u64)(l4 + t24 * 0x14ull);
                    u32 v26 = At<u32>((void*)t27, 0x0);
                    u64 t28 = (u64)((v26 < v25) ? t26 : t24);
                    u64 t29 = (u64)((v26 < v25) ? (u64)((u64)t27 + 0x14) : l4);
                    if ((s64)t28 > (s64)0x0ull) {
                        u64 nl4 = t29;
                        u64 nl5 = t28;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m31 = t29;
                        m30 = t25;
                        break;
                    }
                }
                m37 = m31;
                m36 = m30;
            }
            f32 m48;
            if (t6 == m37) {
                m48 = 0.0f;
            } else {
                u32 v27 = At<u32>((void*)v14, 0x8);
                u32 v28 = At<u32>((void*)m37, 0x0);
                f32 m44;
                if (v27 >= v28) {
                    u64 v29 = At<u64>((void*)v16, 0x60);  // cold
                    f32 m41;  // cold
                    if (v29 == 0) {  // cold
                        m41 = 0.0f;  // cold
                    } else {
                        u64 t30 = (u64)(m37 - v17);  // cold
                        u64 t31 = (u64)((s64)t30 >> 2);  // cold
                        u64 t32 = (u64)(v29 + t31 * 0x3333333333333338ull);  // cold
                        f32 v30 = At<f32>((void*)t32, 0xC);  // cold
                        m41 = v30;  // cold
                    }
                    m44 = m41;  // cold
                } else {
                    m44 = 0.0f;
                }
                m48 = m44;
            }
            f32 t33 = (m48 > 0.0f) ? m48 : 1.0f;
            f32 t34 = m27 / t33;
            f32 v31 = self->mUnkDC;
            f32 v32 = At<f32>(G_71013BEEAC, 0);
            f32 t35 = __builtin_fabsf(t34 - v31);
            u64 m58;
            if (!(t35 < v32)) {
                u64 v33 = self->mUnk20;  // cold
                self->mUnkDC = t34;  // cold
                u32 v34 = self->mUnk18;  // cold
                At<u32>(loc8, 0x0) = v34;  // cold
                u64 v35 = At<u64>((void*)v33, 0x38);  // cold
                At<u8>(loc8, 0x34) = 0x1;  // cold
                Floats3f r5 = Fn_memcpy((loc8 + 0x4), v35, 0x30, 0x0, 0x0);  // cold
                Pair2 p6 = Fn_7100065CA0(v8, a1, (loc8 + 0x0), G_71013CB294, t34, r5.f1, r5.f2);  // cold
                u64 y6 = p6.y;  // cold
                m58 = y6;  // cold
            } else {
                m58 = m36;
            }
            m65 = a1;
            m64 = m58;
        }
        m70 = m65;
        m69 = m64;
        m75 = m70;
        m74 = m69;
        m80 = m75;
        m79 = m74;
    }
    m85 = m80;
    m84 = m79;
    u32 v36 = self->mUnkD4;
    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)m85, v36, 0xC04D4753u);
    if (ent1) {
        u64 v37 = (u64)ent1;
        u64 v42 = At<u64>((void*)m85, 0x10);
        u64 v43 = At<u64>((void*)v42, 0x8);
        u64 t40 = (u64)((u8*)v43) + 0x7F5D0ull;
        u64 v44 = At<u64>((void*)t40, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x1A0);
        if (v45 == 0) {
        } else {
            f32 v46 = At<f32>((void*)v45, 0x2134);
            f32 v47 = self->mUnkE0;
            f32 t41 = __builtin_fabsf(v46 - v47);
            f32 v48 = At<f32>(G_71013BEEAC, 0);
            if (!(t41 < v48)) {
                u64 v49 = self->mUnk20;  // warm 1
                self->mUnkE0 = v46;  // warm 1
                u32 v50 = self->mUnk18;  // warm 1
                At<u32>(loc8, 0x0) = v50;  // warm 1
                u64 v51 = At<u64>((void*)v49, 0x38);  // warm 1
                At<u8>(loc8, 0x34) = 0x1;  // warm 1
                Floats3f r8 = Fn_memcpy((loc8 + 0x4), v51, 0x30, 0x0, 0x0);  // warm 1
                ((u64 (*)(u64, void*, void*, void*, f32))Fn_7100065CA0)(v37, m85, (loc8 + 0x0), G_71013CB294, v46);  // warm 1
            } else {
            }
        }
    }
}
