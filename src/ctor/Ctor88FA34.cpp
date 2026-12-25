// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71002D4CD0(void*, void*) __asm__("Fn_71002D4CD0");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_fn_7100BE653C(void*, void*, void*) __asm__("fn_7100BE653C");
Pair2 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj88FA34 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
};

u64 Fn_710088FA34(Obj88FA34* self, u8* a1) __asm__("Fn_710088FA34");

// 0x710088FA34
u64 Fn_710088FA34(Obj88FA34* self, u8* a1) {
    alignas(8) u8 loc8[0x238];
    u64 v0 = self->mUnk10;
    At<u32>(loc8, 0x130) = 0x9AE42085;
    At<u32>(loc8, 0x140) = 0xD855B36E;
    At<u32>(loc8, 0x100) = 0xD855B36E;
    At<void*>(loc8, 0x120) = self;
    At<void*>(loc8, 0x128) = (u8*)a1 + 0x38;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<void*>(loc8, 0x110) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x118) = (u8*)v0 + 0x40;
    At<u64>(loc8, 0x138) = 0x0;
    At<u64>(loc8, 0x148) = 0x0;
    At<u64>(loc8, 0xF8) = 0x0;
    At<u64>(loc8, 0x108) = 0x0;
    At<u8>(loc8, 0x98) = 0x0;
    At<u32>(loc8, 0xA0) = 0xFFFFFFFF;
    At<void*>(loc8, 0xD0) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0xD8) = (u8*)v0 + 0x40;
    At<u32>(loc8, 0xF0) = 0xB87CA9B5;
    u64 v2 = At<u64>((void*)v0, 0x58);
    At<u32>(loc8, 0xC8) = 0xFFFFFFFF;
    At<void*>(loc8, 0xE0) = self;
    At<void*>(loc8, 0xE8) = (u8*)a1 + 0x38;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
    At<u64>(loc8, 0xB8) = 0x0;
    At<u64>(loc8, 0xC0) = 0x0;
    At<u64>(loc8, 0x68) = v2;
    At<u64>(loc8, 0x70) = t0;
    At<void*>(loc8, 0x78) = (loc8 + 0x110);
    At<u64>(loc8, 0xA8) = 0x0;
    At<u64>(loc8, 0xB0) = 0x0;
    u32 m13;
    if ((u32)v1 == 0) {
        Fn_memcpy((loc8 + 0x150), (loc8 + 0xA0), 0x2C);
        m13 = 0x0;
    } else {
        Fn_7100085A70((u64)(u64)(loc8 + 0x110), (loc8 + 0x68), t0, (loc8 + 0x80));
        u32 v3 = (u32)At<u8>(loc8, 0x98);
        u32 m6;
        if (v3 != 0) {
            u64 v4 = At<u64>(loc8, 0x80);  // cold
            u64 v5 = At<u64>(loc8, 0x88);  // cold
            At<u64>(loc8, 0x198) = v4;  // cold
            At<u64>(loc8, 0x1A0) = v5;  // cold
            u64 v6 = At<u64>(loc8, 0x90);  // cold
            At<u64>(loc8, 0x1A8) = v6;  // cold
            Fn_memcpy((loc8 + 0x150), (loc8 + 0xA0), 0x2C);  // cold
            m6 = 0x1;  // cold
        } else {
            Fn_memcpy((loc8 + 0x150), (loc8 + 0xA0), 0x2C);
            m6 = 0x0;
        }
        m13 = m6;
    }
    u64 v7 = At<u64>(loc8, 0x68);
    u64 v8 = At<u64>(loc8, 0x70);
    At<u8>(loc8, 0x1B0) = (u8)m13;
    At<u64>(loc8, 0x180) = v7;
    At<u64>(loc8, 0x188) = v8;
    u64 v9 = At<u64>(loc8, 0x78);
    At<u64>(loc8, 0x190) = v9;
    Fn_memcpy((loc8 + 0x1B8), (loc8 + 0x150), 0x2C);
    u64 v10 = At<u64>(loc8, 0x180);
    u64 v11 = At<u64>(loc8, 0x188);
    u64 m29;
    if ((u8*)v10 == (u8*)v11) {
        m29 = 0x0;
    } else {
        u64 l0 = v11;
        u64 l1 = 0x0;
        for (;;) {
            u64 v12 = At<u64>(loc8, 0x190);
            Fn_7100085A70(v12, (loc8 + 0x180), l0, (loc8 + 0x198));
            u64 v13 = At<u64>(loc8, 0x180);
            u64 v14 = At<u64>(loc8, 0x188);
            if ((u8*)v13 != (u8*)v14) {
                u64 nl0 = v14;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        m29 = (u64)((u64)l1 + 0x1);
    }
    u64 v15 = At<u64>((void*)v0, 0x58);
    u64 v16 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u8>(loc8, 0x30) = 0x0;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    u64 t1 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x30u);
    At<u64>(loc8, 0x0) = v15;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x8) = t1;
    At<void*>(loc8, 0x10) = (loc8 + 0xD0);
    u32 m44;
    if ((u32)v16 == 0) {
        Fn_memcpy((loc8 + 0x150), (loc8 + 0x38), 0x2C);
        m44 = 0x0;
    } else {
        Fn_7100085A70((u64)(u64)(loc8 + 0xD0), (loc8 + 0x0), t1, (loc8 + 0x18));
        u32 v17 = (u32)At<u8>(loc8, 0x30);
        u32 m37;
        if (v17 != 0) {
            u64 v18 = At<u64>(loc8, 0x18);  // warm 1
            u64 v19 = At<u64>(loc8, 0x20);  // warm 1
            At<u64>(loc8, 0x198) = v18;  // warm 1
            At<u64>(loc8, 0x1A0) = v19;  // warm 1
            u64 v20 = At<u64>(loc8, 0x28);  // warm 1
            At<u64>(loc8, 0x1A8) = v20;  // warm 1
            Fn_memcpy((loc8 + 0x150), (loc8 + 0x38), 0x2C);  // warm 1
            m37 = 0x1;  // warm 1
        } else {
            Fn_memcpy((loc8 + 0x150), (loc8 + 0x38), 0x2C);
            m37 = 0x0;
        }
        m44 = m37;
    }
    u64 v21 = At<u64>(loc8, 0x0);
    u64 v22 = At<u64>(loc8, 0x8);
    At<u8>(loc8, 0x1B0) = (u8)m44;
    At<u64>(loc8, 0x180) = v21;
    At<u64>(loc8, 0x188) = v22;
    u64 v23 = At<u64>(loc8, 0x10);
    At<u64>(loc8, 0x190) = v23;
    Pair2 p10 = Fn_memcpy((loc8 + 0x1B8), (loc8 + 0x150), 0x2C);
    u64 y10 = p10.y;
    u64 v24 = At<u64>(loc8, 0x180);
    u64 v25 = At<u64>(loc8, 0x188);
    u64 m60;
    u64 m58;
    if ((u8*)v24 == (u8*)v25) {
        m60 = 0x0;
        m58 = y10;
    } else {
        u64 m50;
        u64 l2 = v25;
        u64 l3 = 0x0;
        for (;;) {
            u64 v26 = At<u64>(loc8, 0x190);
            Pair2 p11 = Fn_7100085A70(v26, (loc8 + 0x180), l2, (loc8 + 0x198));
            u64 y11 = p11.y;
            u64 v27 = At<u64>(loc8, 0x180);
            u64 v28 = At<u64>(loc8, 0x188);
            if ((u8*)v27 != (u8*)v28) {
                u64 nl2 = v28;
                u64 nl3 = (u64)((u64)l3 + 0x1);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m50 = y11;
                break;
            }
        }
        m60 = (u64)((u64)l3 + 0x1);
        m58 = m50;
    }
    u64 v29 = (u64)(s32)self->mUnk3C;
    u64 t2 = (u64)(m60 + m29);
    if (!(t2 <= v29)) {
        u64 t3 = (u64)(t2 << 3);
        u64 m64;
        u64 m63;
        if (t3 == 0) {
            m64 = 0x0;  // warm 1
            m63 = m58;  // warm 1
        } else {
            Pair2 p12 = Fn__ZnamPKcPv(t3, G_71013B3A56, 0x0);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            m64 = r12;
            m63 = y12;
        }
        u64 v30 = self->mUnk40;
        u64 v31 = (u64)(s32)self->mUnk38;
        u64 m78;
        u64 t4 = (u64)(v31 << 3);
        u8* e5 = (u8*)((u64)((u8*)v30 + (t4)));
        if ((u8*)v30 != e5) {
            u8* l4 = (u8*)(v30);  // warm 1
            u64 l6 = m64;  // warm 1
            for (;;) {  // warm 1
                u64 v32 = At<u64>(l4, 0x0);  // warm 1
                At<u64>(l4, 0x0) = 0x0;  // warm 1
                At<u64>((void*)l6, 0x0) = v32;  // warm 1
                u8* nl4 = l4 + 0x8;
                if ((u8*)nl4 != (u8*)e5) {  // warm 1
                    u64 nl6 = (u64)((u64)l6 + 0x8);  // warm 1
                    l4 = nl4;  // warm 1
                    l6 = nl6;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v33 = self->mUnk40;  // warm 1
            u64 v34 = (u64)(s32)self->mUnk38;  // warm 1
            u64 m74;  // warm 1
            if ((u32)v34 == 0) {  // warm 1
                m74 = v33;  // warm 1
            } else {
                u64 t6 = (u64)(v34 << 3);  // warm 1
                u64 l8 = m63;  // warm 1
                u64 l9 = v33;  // warm 1
                u64 l10 = t6;  // warm 1
                for (;;) {  // warm 1
                    u64 v35 = At<u64>((void*)l9, 0x0);  // warm 1
                    u64 m68;  // warm 1
                    if (v35 != 0) {  // warm 1
                        At<u64>((void*)l9, 0x0) = 0x0;  // warm 1
                        u64 v36 = At<u64>((void*)v35, 0x0);  // warm 1
                        u64 v37 = At<u64>((void*)v36, 0x8);  // warm 1
                        Pair2 p13 = ((Pair2 (*)(u64, u64, u64))v37)(v35, l8, 0x0);  // warm 1
                        u64 y13 = p13.y;  // warm 1
                        m68 = y13;  // warm 1
                    } else {
                        m68 = l8;  // warm 1
                    }
                    u64 t7 = (u64)(l10 - 0x8ull);  // warm 1
                    if (l10 == 0x8ull) {  // warm 1
                        break;
                    } else {
                        u64 nl8 = m68;  // warm 1
                        u64 nl9 = (u64)((u64)l9 + 0x8);  // warm 1
                        u64 nl10 = t7;  // warm 1
                        l8 = nl8;  // warm 1
                        l9 = nl9;  // warm 1
                        l10 = nl10;  // warm 1
                        continue;
                    }
                }
                u64 v38 = self->mUnk40;  // warm 1
                m74 = v38;  // warm 1
            }
            m78 = m74;  // warm 1
        } else {
            m78 = v30;
        }
        if (m78 != 0) {
            HeapFree((void*)m78);  // warm 1
        }
        self->mUnk40 = m64;
        self->mUnk3C = (u32)t2;
    }
    Fn_fn_7100BE653C(self, a1, (loc8 + 0x110));
    u64 r16 = Fn_fn_7100BE653C(self, a1, (loc8 + 0xD0));
    u32 v45 = (u32)self->mUnk1C;
    u32 t13 = (u32)(v45 & 0xF8u);
    u64 m92;
    if (t13 != 0xD8u) {
        m92 = r16;
    } else {
        u64 r17 = Fn_71002D4CD0(self, a1);
        m92 = r17;
    }
    return m92;
}
