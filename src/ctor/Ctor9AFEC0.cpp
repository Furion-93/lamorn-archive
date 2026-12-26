// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj9AFEC0 {
    u8 mPad00[0x30];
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
    if (self->mUnk1DF == 0) {
        self->mUnk1DF = 1;
        u32 v1 = self->mUnk90;
        void* m30;
        u64 m29;
        if (v1 == 0) {
            m30 = a1;
            m29 = (u64)self;
        } else {
            u64 v2 = self->mUnkA8;
            void* m24;
            u64 m23;
            if (v2 == 0) {
                m24 = a1;
                m23 = (u64)self;
            } else {
                u64 m16;
                f32 l0 = f0;
                f32 l1 = f1;
                u64 l2 = (u64)self;
                u64 l3 = v2;
                for (;;) {
                    u32 v3 = At<u32>(l3, 0);  // warm
                    u64 m13;  // warm
                    u64 m10;  // warm
                    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0xAA8E6057u);
                    if (!ent0) {
                        m10 = l2;  // warm
                    } else {
                        u64 m7;
                        u64 m4;
                        u8* v4 = (u8*)((u64)ent0);
                        f32 v10 = At<f32>((u8*)self->mUnk30, 0x70);  // warm
                        At<u8>(v4, 0x94) = 1;  // warm
                        At<f32>(v4, 0x90) = ((0.0f - v10) >= 0.0f) ? 0.0f : v10;  // warm
                        m4 = (u64)l2;  // warm
                        m7 = m4;  // warm
                        m10 = m7;  // warm
                    }
                    m13 = m10;  // warm
                    u64 v11 = self->mUnk98;  // warm
                    u64 v12 = self->mUnkA0;  // warm
                    u8* t6 = (u8*)(v12 + v11 * 0xCull);  // warm
                    u64 t7 = (u64)((t6 == (u8*)((u64)l3 + 0xC)) ? v12 : (u64)((u64)l3 + 0xC));  // warm
                    if ((((u8*)self->mUnkB0) != (u8*)t7) ? t7 != 0 : 0) {  // warm
                        l2 = m13;  // warm
                        l3 = t7;  // warm
                        continue;  // warm
                    }
                    m16 = m13;  // warm
                    break;  // warm
                }
                m24 = a1;
                m23 = m16;
            }
            m30 = m24;
            m29 = m23;
        }
        u64 v14 = (u64)(s32)self->mUnk80;
        if ((u32)v14 != 0) {
            u64 l4 = m29;
            u64 l5 = self->mUnk88;
            u64 l6 = v14 << 2;
            for (;;) {
                u32 v16 = At<u32>(l5, 0);
                u64 m37;
                if ((u32)(v16 + 1) == 0) {
                    m37 = l4;
                } else {
                    u8* t11 = (u8*)((u64)((u8*)m30 + 0x570160) + (((u64)v16 & 0x1FFFFull) << 4));
                    u64 v17 = At<u64>(t11, 0);
                    u64 m36;
                    if (v17 == 0) {
                        m36 = l4;
                    } else {
                        u32 v18 = At<u32>(v17, 0x18);
                        u64 m35;
                        if (v18 != v16) {
                            m35 = l4;
                        } else {
                            u32 t12 = At<u8>(v17, 0x1C) & 6;
                            u64 m34;
                            if (t12 != 2) {
                                m34 = l4;
                            } else {
                                u64 v21 = (u64)VtableEntry(v17, 0x10);
                                u64 r1 = ((u64 (*)(u64, f32, f32))v21)(v17, JUNK_S(0), JUNK_S(1));
                                if ((u32)r1 == 0xAA8E6057u) {
                                    f32 v23 = At<f32>((u8*)self->mUnk30, 0x70);
                                    At<u8>(v17, 0x94) = 1;
                                    At<f32>(v17, 0x90) = ((0.0f - v23) >= 0.0f) ? 0.0f : v23;
                                }
                                m34 = r1;
                            }
                            m35 = m34;
                        }
                        m36 = m35;
                    }
                    m37 = m36;
                }
                u64 t15 = l6 - 4;
                if (l6 == 4) {
                    break;
                }
                l4 = m37;
                l5 = (u64)l5 + 0x4;
                l6 = t15;
            }
        }
        return CEntityComponent_SendState(self, 0x3C70E355, m30);
    }
    return (u64)self;
}
