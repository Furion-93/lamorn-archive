// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE488 __asm__("g_71013BE488");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_7100204038(u64, void*, void*, void*, void*, f32) __asm__("Fn_7100204038");
u64 Fn_7100392270(u64, u32, void*, void*) __asm__("Fn_7100392270");
void Fn_71004142F4(u64, void*, void*, void*) __asm__("Fn_71004142F4");
void Fn_710059D41C(u64, void*, void*, void*) __asm__("Fn_710059D41C");
void Fn_7100E813F4(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100E813F4");
u64 Fn_7100E81620(u64, u64) __asm__("Fn_7100E81620");
u64 Fn_7100E84B90(void*, void*) __asm__("Fn_7100E84B90");
void Fn_7100FDFE30(u64, void*) __asm__("Fn_7100FDFE30");
void Fn_7100FDFEB4(u64, void*) __asm__("Fn_7100FDFEB4");

struct ObjE84FB4 {
    u8 mPad0[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x3BE8];
    u32 mUnk3C78;  // 0x3C78
    u8 mPad3C7C[0x4];
    u64 mUnk3C80;  // 0x3C80
    u8 mPad3C88[0x8];
    u64 mUnk3C90;  // 0x3C90
    u32 mUnk3C98;  // 0x3C98
    u32 mUnk3C9C;  // 0x3C9C
};

u64 InitE84FB4(ObjE84FB4* self, u8* a1);

// 0x7100E84FB4
u64 InitE84FB4(ObjE84FB4* self, u8* a1) {
    alignas(8) u8 loc8[0x68];
    u64 t0 = (u64)((u64)(u64)self + 0x3C78ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x28);
    if (v0 == 0) {
        return (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk3C9C;
        if (v1 == 0) {
            At<u64>(loc8, 0x40) = 0x0;
            u64 t1 = (u64)((u64)(u64)self + 0x1AC0ull);
            u64 r0 = Fn_7100392270(t1, 0x46, (loc8 + 0x44), (loc8 + 0x40));
            u64 m25;
            if ((u32)r0 == 0x1u) {
                m25 = r0;
            } else {
                u64 t2 = (u64)((u64)(u64)self + 0x1AE8ull);
                Fn_7100E813F4(t2, (u8*)self + 0x10, (u8*)self + 0x20, (u8*)a1 + 0x38, t0, 0x0);
                u64 v2 = self->mUnk3C80;
                u64 v3 = (u64)(s32)self->mUnk3C78;
                At<u64>(loc8, 0x18) = v2;
                u64 t3 = (u64)(v2 + (v3 << 4));
                At<u64>(loc8, 0x0) = t3;
                f32 v4 = G_71013BE488;
                Fn_7100204038(t2, a1, self, (loc8 + 0x18), (loc8 + 0x0), v4);
                u64 v5 = self->mUnk3C80;
                u64 v6 = (u64)(s32)self->mUnk3C78;
                At<u64>(loc8, 0x18) = 0x0;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x0) = v5;
                u64 t4 = (u64)(v5 + (v6 << 4));
                At<u64>(loc8, 0x10) = t4;
                Fn_710059D41C(t2, (loc8 + 0x18), (loc8 + 0x0), (loc8 + 0x10));
                u64 v7 = self->mUnk88;
                u64 v8 = At<u64>(loc8, 0x20);
                u64 v9 = (u64)(s32)At<u32>(loc8, 0x18);
                At<u64>(loc8, 0x0) = v8;
                At<u64>(loc8, 0x8) = v9;
                Fn_71004142F4(v7, a1, self, (loc8 + 0x0));
                u32 v10 = self->mUnk3C98;
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v10, 0x4C53A836u);
                if (ent0) {
                    u64 v11 = (u64)ent0;
                    Fn_7100FDFE30(v11, a1);
                }
                u32 v16 = (u32)At<u8>((void*)t0, 0x28);
                if (!(v16 == 0)) {
                    u64 v17 = self->mUnk3C90;
                    if (v17 != 0) {
                        u64 v18 = At<u64>(G_710182C358, 0);
                        u64 v19 = G_710182C348;
                        u64 t9 = (u64)(v17 - v19);
                        u64 t10 = (u64)(t9 >> 17);
                        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                        u64 t12 = (u64)((u8*)v18) + t11;
                        u64 v20 = At<u64>((void*)t12, 0x0);
                        u64 v21 = At<u64>(G_710182C368, 0);
                        u64 t13 = (u64)((v20 == 0x0ull) ? v21 : v20);
                        if (!(t13 == 0)) {
                            u64 v22 = At<u64>((void*)t13, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x30);
                            ((void (*)(u64, u64))v23)(t13, v17);
                        }
                    }
                    u64 v24 = self->mUnk3C80;
                    if (v24 != 0) {
                        u64 v25 = At<u64>(G_710182C358, 0);
                        u64 v26 = G_710182C348;
                        u64 t14 = (u64)(v24 - v26);
                        u64 t15 = (u64)(t14 >> 17);
                        u64 t16 = (u64)(t15 & 0x7FFFFFFFFFF8ull);
                        u64 t17 = (u64)((u8*)v25) + t16;
                        u64 v27 = At<u64>((void*)t17, 0x0);
                        u64 v28 = At<u64>(G_710182C368, 0);
                        u64 t18 = (u64)((v27 == 0x0ull) ? v28 : v27);
                        if (!(t18 == 0)) {
                            u64 v29 = At<u64>((void*)t18, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x30);
                            ((void (*)(u64, u64))v30)(t18, v24);
                        }
                    }
                }
                At<u8>((void*)t0, 0x28) = 0x0;
                u64 r9 = Fn_7100E84B90(self, a1);
                u64 v31 = At<u64>(loc8, 0x20);
                u64 m23;
                if (v31 != 0) {
                    u64 v32 = At<u64>(G_710182C358, 0);
                    u64 v33 = G_710182C348;
                    u64 t19 = (u64)(v31 - v33);
                    u64 t20 = (u64)(t19 >> 17);
                    u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                    u64 t22 = (u64)((u8*)v32) + t21;
                    u64 v34 = At<u64>((void*)t22, 0x0);
                    u64 v35 = At<u64>(G_710182C368, 0);
                    u64 t23 = (u64)((v34 == 0x0ull) ? v35 : v34);
                    u64 m21;
                    if (t23 == 0) {
                        m21 = t23;
                    } else {
                        u64 v36 = At<u64>((void*)t23, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x30);
                        u64 r10 = ((u64 (*)(u64, u64))v37)(t23, v31);
                        m21 = r10;
                    }
                    m23 = m21;
                } else {
                    m23 = r9;
                }
                m25 = m23;
            }
            return m25;
        } else {
            u64 t24 = (u64)((u64)(u64)self + 0x1AC0ull);
            u64 t25 = (u64)((u64)(u64)self + 0x3C88ull);
            u64 r11 = Fn_7100E81620(t24, t25);
            if ((((u32)r11 >> 0) & 1) != 0) {
                return r11;
            } else {
                u32 v38 = self->mUnk3C98;
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v38, 0x4C53A836u);
                if (ent1) {
                    u64 v39 = (u64)ent1;
                    Fn_7100FDFEB4(v39, a1);
                }
                u32 v44 = (u32)At<u8>((void*)t0, 0x28);
                if (!(v44 == 0)) {
                    u64 v45 = self->mUnk3C90;
                    if (!(v45 == 0)) {
                        u64 v46 = At<u64>(G_710182C358, 0);
                        u64 v47 = G_710182C348;
                        u64 t30 = (u64)(v45 - v47);
                        u64 t31 = (u64)(t30 >> 17);
                        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                        u64 t33 = (u64)((u8*)v46) + t32;
                        u64 v48 = At<u64>((void*)t33, 0x0);
                        u64 v49 = At<u64>(G_710182C368, 0);
                        u64 t34 = (u64)((v48 == 0x0ull) ? v49 : v48);
                        if (!(t34 == 0)) {
                            u64 v50 = At<u64>((void*)t34, 0x0);
                            u64 v51 = At<u64>((void*)v50, 0x30);
                            ((void (*)(u64, u64))v51)(t34, v45);
                        }
                    }
                    u64 v52 = self->mUnk3C80;
                    if (!(v52 == 0)) {
                        u64 v53 = At<u64>(G_710182C358, 0);
                        u64 v54 = G_710182C348;
                        u64 t35 = (u64)(v52 - v54);
                        u64 t36 = (u64)(t35 >> 17);
                        u64 t37 = (u64)(t36 & 0x7FFFFFFFFFF8ull);
                        u64 t38 = (u64)((u8*)v53) + t37;
                        u64 v55 = At<u64>((void*)t38, 0x0);
                        u64 v56 = At<u64>(G_710182C368, 0);
                        u64 t39 = (u64)((v55 == 0x0ull) ? v56 : v55);
                        if (!(t39 == 0)) {
                            u64 v57 = At<u64>((void*)t39, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x30);
                            ((void (*)(u64, u64))v58)(t39, v52);
                        }
                    }
                }
                At<u8>((void*)t0, 0x28) = 0x0;
                return Fn_7100E84B90(self, a1);
            }
        }
    }
}
