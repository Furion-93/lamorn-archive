// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710013FF44(void*, void*) __asm__("Fn_710013FF44");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDD6AE4 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x6];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x37];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u64 mUnk68;  // 0x68
};

u64 InitDD6AE4(ObjDD6AE4* self, u8* a1);

// 0x7100DD6AE4
u64 InitDD6AE4(ObjDD6AE4* self, u8* a1) {
    u32 v0 = (u32)At<u16>(a1, 0x0);
    self->mUnk00 = (u16)v0;
    u32 v1 = (u32)At<u8>(a1, 0x14);
    self->mUnk14 = (u8)v1;
    u32 v2 = (u32)At<u8>(a1, 0x14);
    if (!(v2 == 0)) {
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>(a1, 0x10);
        self->mUnk10 = v4;
        self->mUnk08 = v3;
    }
    u32 v5 = (u32)At<u8>(a1, 0x18);
    self->mUnk18 = (u8)v5;
    u64 r0 = Fn_710013FF44((u8*)self + 0x20, (u8*)a1 + 0x20);
    u32 v6 = At<u32>(a1, 0x50);
    self->mUnk50 = v6;
    u64 v7 = (u64)(s32)At<u32>(a1, 0x54);
    self->mUnk58 = 0x0;
    self->mUnk54 = (u32)v7;
    u32 v8 = At<u32>(a1, 0x50);
    u32 v9 = At<u32>(a1, 0x54);
    u32 t0 = (u32)(v8 | v9);
    u64 m30;
    if (t0 == 0) {
        m30 = r0;
    } else {
        u64 m5;
        u32 m7;
        if ((u32)v7 == 0) {
            m5 = 0x0;
            m7 = v6;
        } else {
            u64 t1 = (u64)(v7 + (v7 << 1));
            u64 t2 = (u64)(t1 << 5);
            u64 r1 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v10 = self->mUnk50;
            m5 = r1;
            m7 = v10;
        }
        self->mUnk58 = m5;
        u64 m23;
        if (m7 == 0) {
            m23 = m5;
        } else {
            u64 t3 = (u64)(s32)m7;
            u64 v11 = At<u64>(a1, 0x58);
            u64 m14;
            u64 l0 = m5;
            u64 l1 = t3;
            u64 l2 = (u64)(u64)(u8*)m5 + 0x40;
            u64 l3 = (u64)(u64)(u8*)v11 + 0x40;
            for (;;) {
                u32 v12 = At<u32>((void*)l3, -0x40);
                At<u32>((void*)l2, -0x40) = v12;
                u64 r2 = Fn_memcpy((u8*)l2 - 0x3C, (u8*)l3 - 0x3C, 0x3C);
                u32 t4 = (u32)(v12 - 0x1u);
                if (!(t4 > 0x4u)) {
                    switch (t4) {
                    case 1:
                        break;
                    case 3:
                        {
                            u64 v13 = At<u64>((void*)l3, 0x10);
                            u64 v14 = At<u64>((void*)l3, 0x18);
                            u64 v15 = At<u64>((void*)l3, 0x0);
                            u64 v16 = At<u64>((void*)l3, 0x8);
                            At<u64>((void*)l2, 0x18) = v14;
                            At<u64>((void*)l2, 0x10) = v13;
                            At<u64>((void*)l2, 0x0) = v15;
                            At<u64>((void*)l2, 0x8) = v16;
                        }
                        break;
                    case 2:
                        {
                            u64 v17 = At<u64>((void*)l3, 0x0);
                            u64 v18 = At<u64>((void*)l3, 0x8);
                            At<u64>((void*)l2, 0x0) = v17;
                            At<u64>((void*)l2, 0x8) = v18;
                        }
                        break;
                    case 0:
                        {
                            u64 v19 = At<u64>((void*)l3, 0x0);
                            u64 v20 = At<u64>((void*)l3, 0x8);
                            u64 v21 = At<u64>((void*)l3, 0x10);
                            At<u64>((void*)l2, 0x10) = v21;
                            At<u64>((void*)l2, 0x0) = v19;
                            At<u64>((void*)l2, 0x8) = v20;
                        }
                        break;
                    case 4:
                        {
                            u32 v22 = At<u32>((void*)l3, 0x18);
                            u64 v23 = At<u64>((void*)l3, 0x0);
                            u64 v24 = At<u64>((void*)l3, 0x8);
                            u64 v25 = At<u64>((void*)l3, 0x10);
                            At<u32>((void*)l2, 0x18) = v22;
                            At<u64>((void*)l2, 0x10) = v25;
                            At<u64>((void*)l2, 0x0) = v23;
                            At<u64>((void*)l2, 0x8) = v24;
                        }
                        break;
                    }
                }
                u64 t5 = (u64)(l1 - 0x1ull);
                if (l1 != 0x1ull) {
                    u64 nl0 = r2;
                    u64 nl1 = t5;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x60;
                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x60;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m14 = r2;
                    break;
                }
            }
            m23 = m14;
        }
        m30 = m23;
    }
    u32 v26 = At<u32>(a1, 0x60);
    self->mUnk60 = v26;
    u64 v27 = (u64)(s32)At<u32>(a1, 0x64);
    self->mUnk68 = 0x0;
    self->mUnk64 = (u32)v27;
    u32 v28 = At<u32>(a1, 0x60);
    u32 v29 = At<u32>(a1, 0x64);
    u32 t6 = (u32)(v28 | v29);
    u64 m64;
    if (t6 == 0) {
        m64 = m30;
    } else {
        u64 m37;
        u32 m39;
        if ((u32)v27 == 0) {
            m37 = 0x0;
            m39 = v26;
        } else {
            u64 t7 = (u64)(v27 + (v27 << 1));
            u64 t8 = (u64)(t7 << 5);
            u64 r3 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v30 = self->mUnk60;
            m37 = r3;
            m39 = v30;
        }
        self->mUnk68 = m37;
        u64 m55;
        if (m39 == 0) {
            m55 = m37;
        } else {
            u64 t9 = (u64)(s32)m39;
            u64 v31 = At<u64>(a1, 0x68);
            u64 m46;
            u64 l4 = m37;
            u64 l5 = (u64)(u64)(u8*)m37 + 0x40;
            u64 l6 = t9;
            u64 l7 = (u64)(u64)(u8*)v31 + 0x40;
            for (;;) {
                u32 v32 = At<u32>((void*)l7, -0x40);
                At<u32>((void*)l5, -0x40) = v32;
                u64 r4 = Fn_memcpy((u8*)l5 - 0x3C, (u8*)l7 - 0x3C, 0x3C);
                u32 t10 = (u32)(v32 - 0x1u);
                if (!(t10 > 0x4u)) {
                    switch (t10) {
                    case 1:
                        break;
                    case 3:
                        {
                            u64 v33 = At<u64>((void*)l7, 0x10);
                            u64 v34 = At<u64>((void*)l7, 0x18);
                            u64 v35 = At<u64>((void*)l7, 0x0);
                            u64 v36 = At<u64>((void*)l7, 0x8);
                            At<u64>((void*)l5, 0x18) = v34;
                            At<u64>((void*)l5, 0x10) = v33;
                            At<u64>((void*)l5, 0x0) = v35;
                            At<u64>((void*)l5, 0x8) = v36;
                        }
                        break;
                    case 2:
                        {
                            u64 v37 = At<u64>((void*)l7, 0x0);
                            u64 v38 = At<u64>((void*)l7, 0x8);
                            At<u64>((void*)l5, 0x0) = v37;
                            At<u64>((void*)l5, 0x8) = v38;
                        }
                        break;
                    case 0:
                        {
                            u64 v39 = At<u64>((void*)l7, 0x0);
                            u64 v40 = At<u64>((void*)l7, 0x8);
                            u64 v41 = At<u64>((void*)l7, 0x10);
                            At<u64>((void*)l5, 0x10) = v41;
                            At<u64>((void*)l5, 0x0) = v39;
                            At<u64>((void*)l5, 0x8) = v40;
                        }
                        break;
                    case 4:
                        {
                            u32 v42 = At<u32>((void*)l7, 0x18);
                            u64 v43 = At<u64>((void*)l7, 0x0);
                            u64 v44 = At<u64>((void*)l7, 0x8);
                            u64 v45 = At<u64>((void*)l7, 0x10);
                            At<u32>((void*)l5, 0x18) = v42;
                            At<u64>((void*)l5, 0x10) = v45;
                            At<u64>((void*)l5, 0x0) = v43;
                            At<u64>((void*)l5, 0x8) = v44;
                        }
                        break;
                    }
                }
                u64 t11 = (u64)(l6 - 0x1ull);
                if (l6 != 0x1ull) {
                    u64 nl4 = r4;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x60;
                    u64 nl6 = t11;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x60;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m46 = r4;
                    break;
                }
            }
            m55 = m46;
        }
        m64 = m55;
    }
    return m64;
}
