// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj9AFEC0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x127];
    u8 mUnk1DF;  // 0x1DF
};

u64 Fn_71009AFEC0(Obj9AFEC0* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71009AFEC0");

// 0x71009AFEC0
u64 Fn_71009AFEC0(Obj9AFEC0* self, u8* a1, f32 f0, f32 f1) {
    u32 v0 = (u32)self->mUnk1DF;
    if (v0 == 0) {
        self->mUnk1DF = 0x1;
        u32 v1 = self->mUnk90;
        void* m30;
        u64 m29;
        if (v1 == 0) {
            m30 = a1;
            m29 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnkA8;
            void* m24;
            u64 m23;
            if (v2 == 0) {
                m24 = a1;
                m23 = (u64)(u64)self;
            } else {
                u64 m16;
                f32 l0 = f0;
                f32 l1 = f1;
                u64 l2 = (u64)(u64)self;
                u64 l3 = v2;
                for (;;) {
                    u32 v3 = At<u32>((void*)l3, 0x0);  // warm
                    u64 m13;  // warm
                    u64 m10;  // warm
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0xAA8E6057u);
                    if (!ent0) {
                        m10 = l2;  // warm
                    } else {
                        u64 m7;
                        u64 m4;
                        u64 v4 = (u64)ent0;
                        u64 v9 = self->mUnk30;  // warm
                        f32 v10 = At<f32>((void*)v9, 0x70);  // warm
                        At<u8>((void*)v4, 0x94) = 0x1;  // warm
                        f32 t4 = 0.0f - v10;  // warm
                        f32 t5 = (t4 >= 0.0f) ? 0.0f : v10;  // warm
                        At<f32>((void*)v4, 0x90) = t5;  // warm
                        m4 = (u64)l2;  // warm
                        m7 = m4;  // warm
                        m10 = m7;  // warm
                    }
                    m13 = m10;  // warm
                    u64 v11 = self->mUnk98;  // warm
                    u64 v12 = self->mUnkA0;  // warm
                    u64 t6 = (u64)(v12 + v11 * 0xCull);  // warm
                    u64 t7 = (u64)(((u8*)t6 == (u8*)((u64)l3 + 0xC)) ? v12 : (u64)((u64)l3 + 0xC));  // warm
                    u64 v13 = self->mUnkB0;  // warm
                    if (((u8*)v13 != (u8*)t7) ? t7 != 0x0ull : 0) {  // warm
                        u64 nl2 = m13;  // warm
                        u64 nl3 = t7;  // warm
                        l2 = nl2;  // warm
                        l3 = nl3;  // warm
                        continue;  // warm
                    } else {
                        m16 = m13;  // warm
                        break;  // warm
                    }
                }
                m24 = a1;
                m23 = m16;
            }
            m30 = m24;
            m29 = m23;
        }
        u64 v14 = (u64)(s32)self->mUnk80;
        if (!((u32)v14 == 0)) {
            u64 v15 = self->mUnk88;
            u64 t8 = (u64)(v14 << 2);
            u64 l4 = m29;
            u64 l5 = v15;
            u64 l6 = t8;
            for (;;) {
                u32 v16 = At<u32>((void*)l5, 0x0);
                u64 m37;
                if ((u32)(v16 + 0x1u) == 0) {
                    m37 = l4;
                } else {
                    u64 t9 = (u64)((u64)v16 & 0x1FFFFull);
                    u64 t10 = (u64)(t9 << 4);
                    u64 t11 = (u64)((u8*)m30 + 0x570160) + t10;
                    u64 v17 = At<u64>((void*)t11, 0x0);
                    u64 m36;
                    if (v17 == 0) {
                        m36 = l4;
                    } else {
                        u32 v18 = At<u32>((void*)v17, 0x18);
                        u64 m35;
                        if (v18 != v16) {
                            m35 = l4;
                        } else {
                            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                            u32 t12 = (u32)(v19 & 0x6u);
                            u64 m34;
                            if (t12 != 0x2u) {
                                m34 = l4;
                            } else {
                                u64 v20 = At<u64>((void*)v17, 0x0);
                                u64 v21 = At<u64>((void*)v20, 0x10);
                                u64 r1 = ((u64 (*)(u64, f32, f32))v21)(v17, JUNK_S(0), JUNK_S(1));
                                if (!((u32)r1 != 0xAA8E6057u)) {
                                    u64 v22 = self->mUnk30;
                                    f32 v23 = At<f32>((void*)v22, 0x70);
                                    At<u8>((void*)v17, 0x94) = 0x1;
                                    f32 t13 = 0.0f - v23;
                                    f32 t14 = (t13 >= 0.0f) ? 0.0f : v23;
                                    At<f32>((void*)v17, 0x90) = t14;
                                }
                                m34 = r1;
                            }
                            m35 = m34;
                        }
                        m36 = m35;
                    }
                    m37 = m36;
                }
                u64 t15 = (u64)(l6 - 0x4ull);
                if (l6 != 0x4ull) {
                    u64 nl4 = m37;
                    u64 nl5 = (u64)((u64)l5 + 0x4);
                    u64 nl6 = t15;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        return Fn_CEntityComponent_SendState(self, 0x3C70E355, m30);
    } else {
        return (u64)(u64)self;
    }
}
