// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
u64 Fn_71002BA01C(void*, void*, u32, u64, f32) __asm__("Fn_71002BA01C");
u64 Fn_7100364550(void*, void*, u32) __asm__("Fn_7100364550");
Floats4f Fn_RemoveIdRecord(void*, void*) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct Obj2BF228 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x16C];
    u32 mUnk24C;  // 0x24C
    u8 mPad250[0x10];
    u32 mUnk260;  // 0x260
    u8 mPad264[0xF8];
    u8 mUnk35C;  // 0x35C
    u8 mPad35D[0xAF];
    f32 mUnk40C;  // 0x40C
    u8 mPad410[0x10];
    u64 mUnk420;  // 0x420
    u32 mUnk428;  // 0x428
    u8 mPad42C[0x24];
    u8 mUnk450;  // 0x450
    u8 mPad451[0x7];
    u8 mUnk458;  // 0x458
    u8 mPad459[0x37];
    u64 mUnk490;  // 0x490
    u32 mUnk498;  // 0x498
    u8 mPad49C[0x78];
    u8 mUnk514;  // 0x514
    u8 mPad515[0x3A];
    u8 mUnk54F;  // 0x54F
    u8 mPad550[0x4];
    u16 mUnk554;  // 0x554
};

void Fn_71002BF228(Obj2BF228* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002BF228");

// 0x71002BF228
void Fn_71002BF228(Obj2BF228* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk54F;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    u64 m131;
    if (v0 == t0) {
        m131 = (u64)(u64)self;
    } else {
        self->mUnk54F = (u8)t0;
        u32 v1 = self->mUnkDC;
        f32 m0;
        f32 m16;
        f32 m1;
        f32 m17;
        f32 m2;
        f32 m18;
        f32 m3;
        f32 m19;
        u64 m24;
        if ((u32)(v1 + 0x1u) == 0) {
            m0 = f4;
            m1 = f5;
            m2 = f6;
            m3 = f7;
            goto tail0;
        }
        {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)((u64)a1 + (t1 << 4));
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v2 = At<u64>((void*)t3, 0x0);
            if (v2 == 0) {
                m0 = f4;
                m1 = f5;
                m2 = f6;
                m3 = f7;
                goto tail0;
            }
            u32 v3 = At<u32>((void*)v2, 0x18);
            if (v3 != v1) {
                m0 = f4;
                m1 = f5;
                m2 = f6;
                m3 = f7;
                goto tail0;
            }
            u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
            u32 t4 = (u32)(v4 & 0x6u);
            if (t4 != 0x2u) {
                m0 = f4;
                m1 = f5;
                m2 = f6;
                m3 = f7;
                goto tail0;
            }
            u64 v5 = At<u64>((void*)v2, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x10);
            u64 r0 = ((u64 (*)(u64))v6)(v2);
            if ((u32)r0 != 0xD0368513u) {
                m0 = JUNK_S(4);
                m1 = JUNK_S(5);
                m2 = JUNK_S(6);
                m3 = JUNK_S(7);
                goto tail0;
            }
            m16 = JUNK_S(4);
            m17 = JUNK_S(5);
            m18 = JUNK_S(6);
            m19 = JUNK_S(7);
            m24 = v2;
            goto tail2;
        }
        tail0:;
        {
            m16 = m0;
            m17 = m1;
            m18 = m2;
            m19 = m3;
            m24 = 0x0;
        }
        tail2:;
        u32 v7 = (u32)self->mUnk54F;
        void* m112;
        if (v7 == 0) {
            u32 v8 = (u32)self->mUnk514;
            void* m40;
            f32 m32;
            f32 m33;
            f32 m34;
            f32 m35;
            if (v8 != 0) {
                u64 v9 = At<u64>(a1, 0x10);
                u64 v10 = At<u64>((void*)v9, 0x8);
                u64 t5 = (u64)((u8*)v10) + 0x7F5D0ull;
                u64 v11 = At<u64>((void*)t5, 0x0);
                Floats4f r1 = Fn_RemoveIdRecord((u8*)v11 + 0x338, (u8*)self + 0x500);
                m40 = a1;
                m32 = r1.f0;
                m33 = r1.f1;
                m34 = r1.f2;
                m35 = r1.f3;
            } else {
                m40 = a1;  // warm 10
                m32 = JUNK_S(0);  // warm 10
                m33 = JUNK_S(1);  // warm 10
                m34 = JUNK_S(2);  // warm 10
                m35 = JUNK_S(3);  // warm 10
            }
            self->mUnk514 = 0x0;
            self->mUnk554 = 0x0;
            self->mUnk420 = 0x0;
            self->mUnk428 = 0x0;
            At<u64>(self, 0x444) = 0x0;
            self->mUnk490 = 0x0;
            self->mUnk498 = 0x0;
            u64 r2 = Fn_7100364550(self, m40, 0x0);
            self->mUnk35C = 0x0;
            self->mUnk24C = 0xFFFFFFFF;
            self->mUnk260 = 0xFFFFFFFF;
            u32 v12 = self->mUnkD8;
            u64 m65;
            u64 m52;
            u64 m62;
            if ((u32)(v12 + 0x1u) == 0) {
                m52 = r2;
                goto tail3;
            }
            {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)m40, v12, 0x2C9D30Bu);
                if (!ent0) {
                    m52 = r2;
                    goto tail3;
                } else {
                    u64 v13 = (u64)ent0;
                    u64 r3 = 0x2C9D30Bu;
                    m65 = v13;
                    m62 = r3;
                    goto tail5;
                }
            }
            tail3:;
            {
                m65 = 0x0;
                m62 = m52;
            }
            tail5:;
            u32 v18 = (u32)At<u8>((void*)m65, 0x100);
            if (!(v18 == 0)) {
                u64 v19 = (u64)(s32)At<u32>((void*)m65, 0x1A0);
                At<u8>((void*)m65, 0x100) = 0x0;
                if ((u32)v19 != 0) {
                    u64 v20 = At<u64>((void*)m65, 0x1A8);
                    u64 t10 = (u64)(v20 + (v19 << 5));
                    u64 l0 = m62;
                    u64 l1 = v20;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l1, 0x0);
                        u64 v22 = At<u64>((void*)l1, 0x8);
                        u64 v23 = At<u64>((void*)l1, 0x10);
                        u64 t11 = (u64)(v21 + (u64)((s64)v23 >> 1));
                        u64 m68;
                        if ((((u32)v23 >> 0) & 1) == 0) {
                            m68 = v22;
                        } else {
                            u64 v24 = At<u64>((void*)t11, 0x0);
                            u64 t12 = (u64)((u8*)v24) + v22;
                            u64 v25 = At<u64>((void*)t12, 0x0);
                            m68 = v25;
                        }
                        u64 r4 = ((u64 (*)(u64, void*, void*))m68)(t11, m40, (u8*)m65 + 0xFC);
                        if ((u64)((u64)l1 + 0x20) == t10) {
                            break;
                        } else {
                            u64 nl0 = r4;
                            u64 nl1 = (u64)((u64)l1 + 0x20);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        }
                    }
                }
            }
            u64 v26 = self->mUnk30;
            f32 v27 = At<f32>(G_71013BEF24, 0);
            f32 v28 = At<f32>((void*)v26, 0xF8);
            f32 t13 = v28 * v27;
            self->mUnk40C = t13;
            u32 v29 = (u32)At<u8>((void*)v26, 0x12B);
            if (!(v29 == 0)) {
                self->mUnk450 = 0x0;
                self->mUnk458 = 0x0;
            }
            m112 = m40;
        } else {
            m112 = a1;
        }
        u32 v30 = (u32)self->mUnk54F;
        u32 t14 = (u32)((v30 == 0x0u) ? 1 : 0);
        u32 t15 = (u32)(t14 << 1);
        u64 r5 = Fn_71002BA01C((u8*)self + 0x170, m112, (u64)t15, m24, 0.0f);
        u32 v31 = (u32)self->mUnk54F;
        At<u8>((void*)m24, 0x1E0) = (u8)v31;
        m131 = r5;
    }
}
