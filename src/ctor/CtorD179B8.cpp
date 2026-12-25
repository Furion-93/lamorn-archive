// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_71000AD748(void*, void*, u64) __asm__("Fn_71000AD748");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD179B8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
    u16 mUnk30;  // 0x30
    u16 mUnk32;  // 0x32
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0xDA];
    u64 mUnk110;  // 0x110
    u8 mPad118[0xB8];
    u32 mUnk1D0;  // 0x1D0
};

void InitD179B8(ObjD179B8* self, u8* a1);

// 0x7100D179B8
void InitD179B8(ObjD179B8* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)self->mUnk35;
    u32 t0 = (u32)(v1 & 0x1u);
    u32 v2 = (u32)At<u8>((void*)v0, 0x3F);
    if (v2 != t0) {
        u32 t1 = (u32)(v1 & 0xFEu);
        u32 t2 = (u32)(t1 | v2);
        self->mUnk35 = (u8)t2;
        u32 v3 = (u32)At<u8>((void*)v0, 0x3F);
        u32 m10;
        if (v3 == 0) {
            u64 v4 = (u64)(s16)self->mUnk32;
            if (!((u64)(v4 + 0x1ull) == 0)) {
                u64 v5 = At<u64>(a1, 0x38);
                u64 t3 = (u64)(v5 + (v4 << 4));
                u64 v6 = At<u64>((void*)t3, 0x8);
                u64 v7 = At<u64>((void*)v6, 0x0);
                if (!(v7 != (u64)(u64)self)) {
                    u64 v8 = self->mUnk10;
                    At<u64>((void*)v6, 0x0) = v8;
                }
                u64 v9 = At<u64>((void*)v6, 0x8);
                if (v9 == (u64)(u64)self) {
                    u64 v10 = self->mUnk08;
                    At<u64>((void*)v6, 0x8) = v10;
                }
                u64 v11 = At<u64>((void*)v6, 0x10);
                At<void*>((void*)v6, 0x10) = (u8*)v11 - 0x1;
                u64 v12 = self->mUnk08;
                if (!(v12 == 0)) {
                    u64 v13 = self->mUnk10;
                    At<u64>((void*)v12, 0x10) = v13;
                }
                u64 v14 = self->mUnk10;
                if (!(v14 == 0)) {
                    u64 v15 = self->mUnk08;
                    At<u64>((void*)v14, 0x8) = v15;
                }
                self->mUnk08 = 0x0;
                self->mUnk10 = 0x0;
                self->mUnk32 = 0xFFFF;
            }
            m10 = 0xFFFF;
        } else {
            u32 v16 = (u32)At<u16>((void*)v0, 0x3C);
            Fn_71000AD748(a1, self, (u64)v16);
            u32 v17 = (u32)self->mUnk35;
            u32 t4 = (u32)(v17 & 0xFFFFFFF9u);
            self->mUnk35 = (u8)t4;
            u32 v18 = (u32)At<u16>((void*)v0, 0x3C);
            m10 = v18;
        }
        self->mUnk30 = (u16)m10;
    } else {
        if (!(t0 == 0)) {
            u32 v19 = (u32)self->mUnk30;
            u32 v20 = (u32)At<u16>((void*)v0, 0x3C);
            if (v19 != v20) {
                Fn_71000AD748(a1, self, (u64)v20);
                u32 v21 = (u32)At<u16>((void*)v0, 0x3C);
                self->mUnk30 = (u16)v21;
            }
        }
    }
    u32 v22 = (u32)At<u8>((void*)v0, 0x40);
    self->mUnk34 = (u8)v22;
    u32 v23 = (u32)self->mUnk35;
    u32 t5 = (u32)(v23 & 0xFFFFFFF7u);
    u32 v24 = At<u32>((void*)v0, 0x38);
    self->mUnk2C = v24;
    u32 v25 = (u32)At<u8>((void*)v0, 0x41);
    u32 t6 = (u32)(t5 | (v25 << 3));
    self->mUnk35 = (u8)t6;
    if (!(((v23 >> 0) & 1) == 0)) {
        u64 v26 = self->mUnk18;
        Fn_memcpy((u8*)self + 0x1A0, (u8*)v26 + 0x8, 0x30);
        u64 m48;
        if ((u64)(u64)((u8*)self + 0xC0) == v26) {
            u32 v27 = At<u32>((void*)v26, 0x48);
            m48 = (u64)v27;
        } else {
            At<u32>(self, 0x108) = 0x0;
            u32 v28 = At<u32>((void*)v26, 0x48);
            u64 m44;
            if (v28 != 0) {
                u32 v29 = At<u32>(self, 0x10C);
                u64 t7 = (u64)(s32)v28;
                u64 m37;
                if (v29 < v28) {
                    u64 t8 = (u64)(t7 << 4);
                    At<void*>(frame, 0x8) = (u8*)v26 + 0x48;
                    u64 r3 = Fn_AllocTagged(t8, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v30 = self->mUnk110;
                    u64 v31 = (u64)(s32)At<u32>(self, 0x108);
                    u64 m23;
                    if ((u32)v31 != 0) {
                        u64 t9 = (u64)(v31 << 4);
                        u64 l0 = v30;
                        u64 l1 = r3;
                        u64 l2 = t9;
                        for (;;) {
                            u64 v32 = At<u64>((void*)l0, 0x0);
                            u64 v33 = At<u64>((void*)l0, 0x8);
                            u64 t10 = (u64)(l2 - 0x10ull);
                            At<u64>((void*)l1, 0x0) = v32;
                            At<u64>((void*)l1, 0x8) = v33;
                            if (l2 != 0x10ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                u64 nl2 = t10;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v34 = self->mUnk110;
                        m23 = v34;
                    } else {
                        m23 = v30;
                    }
                    u64 m27;
                    if (m23 != 0) {
                        u64 v35 = G_710182C358;
                        u64 v36 = G_710182C348;
                        u64 t11 = (u64)(m23 - v36);
                        u64 t12 = (u64)(t11 >> 17);
                        u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                        u64 t14 = (u64)((u8*)v35) + t13;
                        u64 v37 = At<u64>((void*)t14, 0x0);
                        u64 v38 = G_710182C368;
                        u64 t15 = (u64)((v37 == 0x0ull) ? v38 : v37);
                        u64 m25;
                        if (t15 == 0) {
                            m25 = r3;
                        } else {
                            u64 v39 = At<u64>((void*)t15, 0x0);
                            At<u64>(frame, 0x0) = r3;
                            u64 v40 = At<u64>((void*)v39, 0x30);
                            ((void (*)(u64, u64))v40)(t15, m23);
                            u64 v41 = At<u64>(frame, 0x0);
                            m25 = v41;
                        }
                        m27 = m25;
                    } else {
                        m27 = r3;
                    }
                    self->mUnk110 = m27;
                    At<u32>(self, 0x10C) = v28;
                    u64 v42 = (u64)(s32)At<u32>((void*)v26, 0x48);
                    u64 m32;
                    if ((u32)v42 == 0) {
                        m32 = v42;
                    } else {
                        u64 v43 = At<u64>((void*)v26, 0x50);
                        u64 t16 = (u64)(v43 + (v42 << 4));
                        u64 v44 = At<u64>(frame, 0x8);
                        u64 l3 = m27;
                        u64 l4 = v43;
                        for (;;) {
                            u64 v45 = At<u64>((void*)l4, 0x0);
                            u64 v46 = At<u64>((void*)l4, 0x8);
                            At<u64>((void*)l3, 0x0) = v45;
                            At<u64>((void*)l3, 0x8) = v46;
                            if ((u64)(u64)((u8*)l4 + 0x10) != t16) {
                                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v47 = At<u32>((void*)v44, 0x0);
                        m32 = (u64)v47;
                    }
                    m37 = m32;
                } else {
                    u64 v48 = At<u64>((void*)v26, 0x50);
                    u64 t17 = (u64)(v48 + (t7 << 4));
                    u64 v49 = self->mUnk110;
                    u64 l5 = v49;
                    u64 l6 = v48;
                    for (;;) {
                        u64 v50 = At<u64>((void*)l6, 0x0);
                        u64 v51 = At<u64>((void*)l6, 0x8);
                        At<u64>((void*)l5, 0x0) = v50;
                        At<u64>((void*)l5, 0x8) = v51;
                        if ((u64)(u64)((u8*)l6 + 0x10) != t17) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x10;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v52 = At<u32>((void*)v26, 0x48);
                    m37 = (u64)v52;
                }
                At<u32>(self, 0x108) = (u32)m37;
                m44 = m37;
            } else {
                u64 v53 = self->mUnk110;
                if (v53 != 0) {
                    HeapFree((void*)v53);
                }
                At<u64>(self, 0x108) = 0x0;
                self->mUnk110 = 0x0;
                m44 = 0x0;
            }
            m48 = m44;
        }
        self->mUnk1D0 = (u32)m48;
    }
}
