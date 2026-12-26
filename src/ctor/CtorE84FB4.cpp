// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BE488 __asm__("g_71013BE488");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u8 G_710182C358[] __asm__("g_710182C358");
extern u8 G_710182C368[] __asm__("g_710182C368");
void Fn_7100204038(u64, void*, void*, void*, void*, f32) __asm__("Fn_7100204038");
u64 Fn_7100392270(u64, u32, void*, void*) __asm__("Fn_7100392270");
void Notify(u64, void*, void*, void*) __asm__("Fn_71004142F4");
void Fn_710059D41C(u64, void*, void*, void*) __asm__("Fn_710059D41C");
void Fn_7100E813F4(u64, void*, void*, void*, u64, u32) __asm__("Fn_7100E813F4");
u64 Fn_7100E81620(u64, u64) __asm__("Fn_7100E81620");
u64 Fn_7100E84B90(void*, void*) __asm__("Fn_7100E84B90");
void Fn_7100FDFE30(u64, void*) __asm__("Fn_7100FDFE30");
void Fn_7100FDFEB4(u64, void*) __asm__("Fn_7100FDFEB4");

struct ObjE84FB4 {
    u8 mPad00[0x88];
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
    u64 t0 = (u64)((u64)self + 0x3C78ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x28);
    if (v0 == 0) {
        return (u64)self;
    } else {
        u32 v1 = self->mUnk3C9C;
        if (v1 == 0) {
            At<u64>(loc8, 0x40) = 0;
            u64 t1 = (u64)((u64)self + 0x1AC0ull);
            u64 r0 = Fn_7100392270(t1, 0x46, (loc8 + 0x44), (loc8 + 0x40));
            u64 m25;
            if ((u32)r0 == 1) {
                m25 = r0;
            } else {
                u64 t2 = (u64)((u64)self + 0x1AE8ull);
                Fn_7100E813F4(t2, (u8*)self + 0x10, (u8*)self + 0x20, (u8*)a1 + 0x38, t0, 0);
                u64 v2 = self->mUnk3C80;
                u64 v3 = (u64)(s32)self->mUnk3C78;
                At<u64>(loc8, 0x18) = v2;
                u64 t3 = (u64)(v2 + (v3 << 4));
                At<u64>(loc8, 0) = t3;
                Fn_7100204038(t2, a1, self, (loc8 + 0x18), (loc8 + 0), G_71013BE488);
                u64 v5 = self->mUnk3C80;
                u64 v6 = (u64)(s32)self->mUnk3C78;
                At<u64>(loc8, 0x18) = 0;
                At<u64>(loc8, 0x20) = 0;
                At<u64>(loc8, 0) = v5;
                u64 t4 = (u64)(v5 + (v6 << 4));
                At<u64>(loc8, 0x10) = t4;
                Fn_710059D41C(t2, (loc8 + 0x18), (loc8 + 0), (loc8 + 0x10));
                u64 v7 = self->mUnk88;
                u64 v8 = At<u64>(loc8, 0x20);
                u64 v9 = (u64)(s32)At<u32>(loc8, 0x18);
                At<u64>(loc8, 0) = v8;
                At<u64>(loc8, 0x8) = v9;
                Notify(v7, a1, self, (loc8 + 0));
                EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk3C98, 0x4C53A836u);
                if (ent0) {
                    Fn_7100FDFE30((u64)ent0, a1);
                }
                u32 v16 = (u32)At<u8>((void*)t0, 0x28);
                if (v16 != 0) {
                    u64 v17 = self->mUnk3C90;
                    if (v17 != 0) {
                        u8* v18 = At<u8*>(G_710182C358, 0);
                        u8* t12 = (u8*)((u64)(v18) + (((v17 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v20 = At<u64>(t12, 0);
                        u64 v21 = At<u64>(G_710182C368, 0);
                        u64 t13 = (u64)((v20 == 0) ? v21 : v20);
                        if (t13 != 0) {
                            u64 v23 = (u64)VtableEntry(t13, 0x30);
                            ((void (*)(u64, u64))v23)(t13, v17);
                        }
                    }
                    u64 v24 = self->mUnk3C80;
                    if (v24 != 0) {
                        u8* v25 = At<u8*>(G_710182C358, 0);
                        u8* t17 = (u8*)((u64)(v25) + (((v24 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v27 = At<u64>(t17, 0);
                        u64 v28 = At<u64>(G_710182C368, 0);
                        u64 t18 = (u64)((v27 == 0) ? v28 : v27);
                        if (t18 != 0) {
                            u8* v29 = At<u8*>((void*)t18, 0);
                            ((void (*)(u64, u64))At<u64>(v29, 0x30))(t18, v24);
                        }
                    }
                }
                At<u8>((void*)t0, 0x28) = 0;
                u64 r9 = Fn_7100E84B90(self, a1);
                u64 v31 = At<u64>(loc8, 0x20);
                u64 m23;
                if (v31 != 0) {
                    u8* v32 = At<u8*>(G_710182C358, 0);
                    u8* t22 = (u8*)((u64)(v32) + (((v31 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                    u64 v34 = At<u64>(t22, 0);
                    u64 v35 = At<u64>(G_710182C368, 0);
                    u64 t23 = (u64)((v34 == 0) ? v35 : v34);
                    u64 m21;
                    if (t23 == 0) {
                        m21 = t23;
                    } else {
                        u8* v36 = At<u8*>((void*)t23, 0);
                        u64 v37 = At<u64>(v36, 0x30);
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
            u64 t24 = (u64)((u64)self + 0x1AC0ull);
            u64 t25 = (u64)((u64)self + 0x3C88ull);
            u64 r11 = Fn_7100E81620(t24, t25);
            if ((((u32)r11 >> 0) & 1) != 0) {
                return r11;
            } else {
                EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, self->mUnk3C98, 0x4C53A836u);
                if (ent1) {
                    Fn_7100FDFEB4((u64)ent1, a1);
                }
                u32 v44 = (u32)At<u8>((void*)t0, 0x28);
                if (v44 != 0) {
                    u64 v45 = self->mUnk3C90;
                    if (v45 != 0) {
                        u8* v46 = At<u8*>(G_710182C358, 0);
                        u8* t33 = (u8*)((u64)(v46) + (((v45 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v48 = At<u64>(t33, 0);
                        u64 v49 = At<u64>(G_710182C368, 0);
                        u64 t34 = (u64)((v48 == 0) ? v49 : v48);
                        if (t34 != 0) {
                            u64 v51 = (u64)VtableEntry(t34, 0x30);
                            ((void (*)(u64, u64))v51)(t34, v45);
                        }
                    }
                    u64 v52 = self->mUnk3C80;
                    if (v52 != 0) {
                        u8* v53 = At<u8*>(G_710182C358, 0);
                        u8* t38 = (u8*)((u64)(v53) + (((v52 - G_710182C348) >> 17) & 0x7FFFFFFFFFF8ull));
                        u64 v55 = At<u64>(t38, 0);
                        u64 v56 = At<u64>(G_710182C368, 0);
                        u64 t39 = (u64)((v55 == 0) ? v56 : v55);
                        if (t39 != 0) {
                            u8* v57 = At<u8*>((void*)t39, 0);
                            ((void (*)(u64, u64))At<u64>(v57, 0x30))(t39, v52);
                        }
                    }
                }
                At<u8>((void*)t0, 0x28) = 0;
                return Fn_7100E84B90(self, a1);
            }
        }
    }
}
