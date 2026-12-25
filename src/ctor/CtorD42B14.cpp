// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A26DE[] __asm__("g_71013A26DE");  // "PooledHeapExpansion"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101825360 __asm__("g_7101825360");

struct ObjD42B14 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100D42B14(ObjD42B14* self, u8* a1) __asm__("Fn_7100D42B14");

// 0x7100D42B14
u64 Fn_7100D42B14(ObjD42B14* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    At<u64>(loc8, 0x20) = 0x0;
    u64 v0 = G_7101825360;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<void*>(loc8, 0x10) = G_71013B3A56;
    At<void*>(loc8, 0x18) = G_71013A26DE;
    u64 t0 = (u64)(v0 & 0xFFFFFFFFFFF00000ull);
    At<u64>(loc8, 0x0) = 0x1000000;
    At<u64>(loc8, 0x8) = 0x100000;
    u64 v1 = self->mUnk00;
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    u64 v2 = At<u64>((void*)v1, 0x50);
    At<u32>(loc8, 0x34) = 0x14;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 v4 = At<u64>((void*)v3, 0x28);
    u64 r0 = ((u64 (*)(u64, u64, u64, u64, u64, void*))v4)(v2, 0x1000000, 0x100000, 0x3, 0x1, (loc8 + 0x0));
    u64 m63;
    if (r0 == 0) {
        goto tail0;
    }
    {
        u64 t1 = (u64)(r0 - t0);
        u64 t2 = (u64)(t1 + 0xFFFFFFull);
        u64 t3 = (u64)(t2 ^ t1);
        u64 t4 = (u64)(t3 >> 32);
        if (t4 == 0) {
            goto tail1;
        } else {
            u64 v5 = self->mUnk00;
            u64 v6 = At<u64>((void*)v5, 0x50);
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x30);
            ((void (*)(u64, u64))v8)(v6, r0);
            goto tail0;
        }
        tail1:;
        {
            At<u64>(a1, 0x0) = 0x1000000;
        }
        m63 = r0;
        goto tail3;
    }
    tail0:;
    {
        At<u64>(loc8, 0x0) = 0x800000;
        At<u64>(loc8, 0x8) = 0x100000;
        u64 v9 = self->mUnk00;
        At<u64>(loc8, 0x50) = 0x0;
        At<void*>(loc8, 0x10) = G_71013B3A56;
        At<void*>(loc8, 0x18) = G_71013A26DE;
        u64 v10 = At<u64>((void*)v9, 0x50);
        At<u64>(loc8, 0x30) = 0x0;
        At<u64>(loc8, 0x38) = 0x0;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = 0x0;
        At<u32>(loc8, 0x34) = 0x14;
        At<u64>(loc8, 0x20) = 0x0;
        At<u64>(loc8, 0x28) = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x28);
        u64 r2 = ((u64 (*)(u64, u64, u64, u64, u64, void*))v12)(v10, 0x800000, 0x100000, 0x3, 0x1, (loc8 + 0x0));
        u64 m56;
        if (r2 == 0) {
            goto tail4;
        }
        {
            u64 t5 = (u64)(r2 - t0);
            u64 t6 = (u64)(t5 + 0x7FFFFFull);
            u64 t7 = (u64)(t6 ^ t5);
            u64 t8 = (u64)(t7 >> 32);
            if (t8 == 0) {
                goto tail5;
            } else {
                u64 v13 = self->mUnk00;
                u64 v14 = At<u64>((void*)v13, 0x50);
                u64 v15 = At<u64>((void*)v14, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x30);
                ((void (*)(u64, u64))v16)(v14, r2);
                goto tail4;
            }
            tail5:;
            {
                At<u64>(a1, 0x0) = 0x800000;
            }
            m56 = r2;
            goto tail7;
        }
        tail4:;
        {
            At<u64>(loc8, 0x50) = 0x0;
            At<u64>(loc8, 0x0) = 0x400000;
            At<u64>(loc8, 0x8) = 0x100000;
            u64 v17 = self->mUnk00;
            At<void*>(loc8, 0x10) = G_71013B3A56;
            At<void*>(loc8, 0x18) = G_71013A26DE;
            u64 v18 = At<u64>((void*)v17, 0x50);
            At<u64>(loc8, 0x30) = 0x0;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0x0;
            At<u64>(loc8, 0x48) = 0x0;
            At<u32>(loc8, 0x34) = 0x14;
            At<u64>(loc8, 0x20) = 0x0;
            At<u64>(loc8, 0x28) = 0x0;
            u64 v19 = At<u64>((void*)v18, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x28);
            u64 r4 = ((u64 (*)(u64, u64, u64, u64, u64, void*))v20)(v18, 0x400000, 0x100000, 0x3, 0x1, (loc8 + 0x0));
            u64 m49;
            if (r4 == 0) {
                goto tail8;
            }
            {
                u64 t9 = (u64)(r4 - t0);
                u64 t10 = (u64)(t9 + 0x3FFFFFull);
                u64 t11 = (u64)(t10 ^ t9);
                u64 t12 = (u64)(t11 >> 32);
                if (t12 == 0) {
                    goto tail9;
                } else {
                    u64 v21 = self->mUnk00;
                    u64 v22 = At<u64>((void*)v21, 0x50);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x30);
                    ((void (*)(u64, u64))v24)(v22, r4);
                    goto tail8;
                }
                tail9:;
                {
                    At<u64>(a1, 0x0) = 0x400000;
                }
                m49 = r4;
                goto tail11;
            }
            tail8:;
            {
                At<u64>(loc8, 0x50) = 0x0;
                At<u64>(loc8, 0x0) = 0x200000;
                At<u64>(loc8, 0x8) = 0x100000;
                u64 v25 = self->mUnk00;
                At<void*>(loc8, 0x10) = G_71013B3A56;
                At<void*>(loc8, 0x18) = G_71013A26DE;
                u64 v26 = At<u64>((void*)v25, 0x50);
                At<u64>(loc8, 0x30) = 0x0;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                At<u64>(loc8, 0x48) = 0x0;
                At<u32>(loc8, 0x34) = 0x14;
                At<u64>(loc8, 0x20) = 0x0;
                At<u64>(loc8, 0x28) = 0x0;
                u64 v27 = At<u64>((void*)v26, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x28);
                u64 r6 = ((u64 (*)(u64, u64, u64, u64, u64, void*))v28)(v26, 0x200000, 0x100000, 0x3, 0x1, (loc8 + 0x0));
                u64 m42;
                if (r6 == 0) {
                    goto tail12;
                }
                {
                    u64 t13 = (u64)(r6 - t0);
                    u64 t14 = (u64)(t13 + 0x1FFFFFull);
                    u64 t15 = (u64)(t14 ^ t13);
                    u64 t16 = (u64)(t15 >> 32);
                    if (t16 == 0) {
                        goto tail13;
                    } else {
                        u64 v29 = self->mUnk00;
                        u64 v30 = At<u64>((void*)v29, 0x50);
                        u64 v31 = At<u64>((void*)v30, 0x0);
                        u64 v32 = At<u64>((void*)v31, 0x30);
                        ((void (*)(u64, u64))v32)(v30, r6);
                        goto tail12;
                    }
                    tail13:;
                    {
                        At<u64>(a1, 0x0) = 0x200000;
                    }
                    m42 = r6;
                    goto tail15;
                }
                tail12:;
                {
                    At<u64>(loc8, 0x50) = 0x0;
                    At<u64>(loc8, 0x0) = 0x100000;
                    At<u64>(loc8, 0x8) = 0x100000;
                    u64 v33 = self->mUnk00;
                    At<void*>(loc8, 0x10) = G_71013B3A56;
                    At<void*>(loc8, 0x18) = G_71013A26DE;
                    u64 v34 = At<u64>((void*)v33, 0x50);
                    At<u64>(loc8, 0x30) = 0x0;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = 0x0;
                    At<u32>(loc8, 0x34) = 0x14;
                    At<u64>(loc8, 0x20) = 0x0;
                    At<u64>(loc8, 0x28) = 0x0;
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x28);
                    u64 r8 = ((u64 (*)(u64, u64, u64, u64, u64, void*))v36)(v34, 0x100000, 0x100000, 0x3, 0x1, (loc8 + 0x0));
                    u64 m35;
                    if (r8 == 0) {
                        goto tail16;
                    }
                    {
                        u64 t17 = (u64)(r8 - t0);
                        u64 t18 = (u64)(t17 + 0xFFFFFull);
                        u64 t19 = (u64)(t18 ^ t17);
                        u64 t20 = (u64)(t19 >> 32);
                        if (!(t20 == 0)) {
                            u64 v37 = self->mUnk00;
                            u64 v38 = At<u64>((void*)v37, 0x50);
                            u64 v39 = At<u64>((void*)v38, 0x0);
                            u64 v40 = At<u64>((void*)v39, 0x30);
                            ((void (*)(u64, u64))v40)(v38, r8);
                            goto tail16;
                        }
                        At<u64>(a1, 0x0) = 0x100000;
                        m35 = r8;
                        goto tail17;
                    }
                    tail16:;
                    {
                        m35 = 0x0;
                    }
                    tail17:;
                    m42 = m35;
                }
                tail15:;
                m49 = m42;
            }
            tail11:;
            m56 = m49;
        }
        tail7:;
        m63 = m56;
    }
    tail3:;
    return m63;
}
