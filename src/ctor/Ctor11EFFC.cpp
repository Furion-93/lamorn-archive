// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF9FC[] __asm__("g_71013CF9FC");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
u64 Fn_ReserveArenaPairs11F5E4(void*, u64) __asm__("_Z23ReserveArenaPairs11F5E4P20ArenaPairArray11F5E4m");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj11EFFC {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mPadC[0x18];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
};

void Init11EFFC(Obj11EFFC* self, u8* a1, u8* a2);

// 0x710011EFFC
void Init11EFFC(Obj11EFFC* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u8>(frame, 0x10) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // cold
        u32 v1 = (u32)At<u8>(frame, 0x10);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u8>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x1;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x1;
        m6 = v4;
    }
    At<u8>(frame, 0x10) = 0x0;
    u32 t1 = (u32)((m6 != 0x0u) ? 1 : 0);
    self->mUnk08 = (u8)t1;
    u32 v6 = (u32)At<u8>(a1, 0x29);
    u32 m13;
    if (v6 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // warm 1
        u32 v7 = (u32)At<u8>(frame, 0x10);  // warm 1
        m13 = v7;  // warm 1
    } else {
        u64 v8 = At<u64>(a1, 0x20);
        u64 v9 = At<u64>(a1, 0x8);
        u64 t2 = (u64)((u8*)v8) + v9;
        u32 v10 = (u32)At<u8>((void*)t2, 0x0);
        At<void*>(a1, 0x8) = (u8*)v9 + 0x1;
        u64 v11 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v11 + 0x1;
        m13 = v10;
    }
    At<u8>(frame, 0x10) = 0x0;
    u32 t3 = (u32)((m13 != 0x0u) ? 1 : 0);
    self->mUnk09 = (u8)t3;
    u32 v12 = (u32)At<u8>(a1, 0x29);
    u32 m20;
    if (v12 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x1, 0x0);  // warm 2
        u32 v13 = (u32)At<u8>(frame, 0x10);  // warm 2
        m20 = v13;  // warm 2
    } else {
        u64 v14 = At<u64>(a1, 0x20);
        u64 v15 = At<u64>(a1, 0x8);
        u64 t4 = (u64)((u8*)v14) + v15;
        u32 v16 = (u32)At<u8>((void*)t4, 0x0);
        At<void*>(a1, 0x8) = (u8*)v15 + 0x1;
        u64 v17 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v17 + 0x1;
        m20 = v16;
    }
    u32 t5 = (u32)((m20 != 0x0u) ? 1 : 0);
    self->mUnk0A = (u8)t5;
    Fn_7100144F8C((frame + 0x10), a1);
    u64 v18 = At<u64>(frame, 0x10);
    u64 v19 = At<u64>(frame, 0x18);
    At<u64>(self, 0xC) = v18;
    At<u64>(self, 0x14) = v19;
    Fn_ReadVector3((frame + 0x10), a1);
    u64 v20 = At<u64>(frame, 0x10);
    At<u64>(self, 0x1C) = v20;
    u32 v21 = At<u32>(frame, 0x18);
    self->mUnk24 = v21;
    Fn_ReadVector3((frame + 0x10), a1);
    u64 v22 = At<u64>(frame, 0x10);
    self->mUnk28 = v22;
    u32 v23 = At<u32>(frame, 0x18);
    self->mUnk30 = v23;
    Fn_ReadVector3((frame + 0x10), a1);
    u64 v24 = At<u64>(frame, 0x10);
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(self, 0x34) = v24;
    u32 v25 = At<u32>(frame, 0x18);
    self->mUnk3C = v25;
    u32 v26 = (u32)At<u8>(a1, 0x29);
    u32 m27;
    if (v26 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 3
        u32 v27 = At<u32>(frame, 0x10);  // warm 3
        m27 = v27;  // warm 3
    } else {
        u64 v28 = At<u64>(a1, 0x20);
        u64 v29 = At<u64>(a1, 0x8);
        u64 t6 = (u64)((u8*)v28) + v29;
        u32 v30 = At<u32>((void*)t6, 0x0);
        At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
        u64 v31 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
        m27 = v30;
    }
    u32 v32 = At<u32>(a1, 0x38);
    u32 m28;
    if (v32 == 0) {
        u32 t7 = (u32)__builtin_bswap32(m27);  // warm 4
        m28 = t7;  // warm 4
    } else {
        m28 = m27;
    }
    u32 t8 = (u32)(m28 - 0x1u);
    u32 m29;
    if (t8 > 0x9u) {
        m29 = 0xFF;
    } else {
        u64 t9 = (u64)(G_71013CF9FC) + (u64)(s32)t8;
        u32 v33 = (u32)At<u8>((void*)t9, 0x0);
        m29 = v33;
    }
    self->mUnk0B = (u8)m29;
    u32 v34 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m37;
    if (v34 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);  // warm 5
        u32 v35 = At<u32>(frame, 0x10);  // warm 5
        m37 = v35;  // warm 5
    } else {
        u64 v36 = At<u64>(a1, 0x20);
        u64 v37 = At<u64>(a1, 0x8);
        u64 t10 = (u64)((u8*)v36) + v37;
        u32 v38 = At<u32>((void*)t10, 0x0);
        At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
        u64 v39 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
        m37 = v38;
    }
    u32 v40 = At<u32>(a1, 0x38);
    u32 m38;
    if (v40 == 0) {
        u32 t11 = (u32)__builtin_bswap32(m37);  // warm 6
        m38 = t11;  // warm 6
    } else {
        m38 = m37;
    }
    u64 v41 = At<u64>(a2, 0x0);
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x10) = v41;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = v41;
    At<void*>(frame, 0x8) = (frame + 0x0);
    u32 m63;
    if ((u64)((u64)self + 0x40) == (u64)(u64)((frame + 0x10))) {
        u32 v42 = self->mUnk54;  // warm 7
        m63 = v42;  // warm 7
    } else {
        u64 v43 = self->mUnk58;
        self->mUnk50 = 0x0;
        u64 v44 = At<u64>(self, 0x48);
        if ((v44 == v43) || (!(v43 != 0))) {
            self->mUnk40 = v41;
            At<u64>(self, 0x48) = 0x0;
            At<void*>(frame, 0x18) = (frame + 0x10);
        } else {
            u64 v45 = At<u64>(G_710182C348, 0x10);  // warm 8
            u64 v46 = At<u64>(G_710182C348, 0);  // warm 8
            u64 t12 = (u64)(v43 - v46);  // warm 8
            u64 t13 = (u64)(t12 >> 17);  // warm 8
            u64 t14 = (u64)(t13 & 0x7FFFFFFFFFF8ull);  // warm 8
            u64 t15 = (u64)((u8*)v45) + t14;  // warm 8
            u64 v47 = At<u64>((void*)t15, 0x0);  // warm 8
            u64 v48 = At<u64>(G_710182C368, 0);  // warm 8
            u64 t16 = (u64)((v47 == 0x0ull) ? v48 : v47);  // warm 8
            if (t16 == 0) {  // warm 8
                self->mUnk40 = v41;  // warm 8
                At<u64>(self, 0x48) = 0x0;  // warm 8
                At<void*>(frame, 0x18) = (frame + 0x10);  // warm 8
            } else {
                u64 v49 = At<u64>((void*)t16, 0x0);  // warm 9
                u64 v50 = At<u64>((void*)v49, 0x30);  // warm 9
                ((u64 (*)(u64, u64))v50)(t16, v43);  // warm 9
                u64 v51 = At<u64>(frame, 0x10);  // warm 9
                u64 v52 = At<u64>(frame, 0x18);  // warm 9
                self->mUnk40 = v51;  // warm 9
                At<u64>(self, 0x48) = 0x0;  // warm 9
                if (v52 == 0) {  // warm 9
                    At<void*>(frame, 0x18) = (frame + 0x10);  // warm 9
                } else {
                    if (v52 == (u64)(u64)((frame + 0x10))) {  // warm 10
                        At<void*>(self, 0x48) = (u8*)self + 0x40;  // warm 10
                    } else {
                        At<void*>(frame, 0x18) = (frame + 0x10);  // warm 11
                        At<u64>(self, 0x48) = v52;  // warm 11
                    }
                }
            }
        }
        u32 v53 = At<u32>(frame, 0x20);
        u32 v54 = At<u32>(frame, 0x24);
        self->mUnk50 = v53;
        self->mUnk54 = v54;
        u64 v55 = At<u64>(frame, 0x28);
        self->mUnk58 = v55;
        m63 = v54;
    }
    u64 t17 = (u64)(s32)m63;
    if (!(t17 >= (u64)(u32)m38)) {
        u64 t18 = (u64)((u64)m38 << 4);
        u64 v56 = At<u64>(self, 0x48);
        u64 m72;
        if (v56 != 0) {
            u64 r10 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);  // warm 14
            m72 = r10;  // warm 14
        } else {
            u64 v57 = self->mUnk40;
            u64 m69;
            if (v57 == 0) {
                u64 r11 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);  // warm 15
                m69 = r11;  // warm 15
            } else {
                u64 v58 = At<u64>((void*)v57, 0x10);
                u64 v59 = At<u64>((void*)v57, 0x18);
                u64 t19 = (u64)(v58 - v59);
                u64 m66;
                if (t19 < t18) {
                    u64 r12 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);  // warm 16
                    m66 = r12;  // warm 16
                } else {
                    u64 v60 = At<u64>((void*)v57, 0x8);
                    u64 t20 = (u64)(v60 + v59);
                    u64 t21 = (u64)(t20 + 0x3ull);
                    u64 t22 = (u64)(v59 - t20);
                    u64 t23 = (u64)(t21 & 0xFFFFFFFFFFFFFFFCull);
                    u64 t24 = (u64)(t22 + t18);
                    u64 t25 = (u64)(t24 + t23);
                    At<u64>((void*)v57, 0x18) = t25;
                    At<u64>(self, 0x48) = t23;
                    m66 = t23;
                }
                m69 = m66;
            }
            m72 = m69;
        }
        u64 v61 = self->mUnk58;
        u64 v62 = (u64)(s32)self->mUnk50;
        u64 m76;
        if ((u32)v62 != 0) {
            u64 t26 = (u64)(v62 << 4);  // warm 17
            u8* l0 = (u8*)(v61);  // warm 17
            u64 l2 = m72;  // warm 17
            u8* e1 = (u8*)((u64)(l0 + (t26)));
            for (;;) {  // warm 17
                u64 v63 = At<u64>(l0, 0x0);  // warm 17
                u64 v64 = At<u64>(l0, 0x8);  // warm 17
                At<u64>((void*)l2, 0x0) = v63;  // warm 17
                At<u64>((void*)l2, 0x8) = v64;  // warm 17
                u8* nl0 = l0 + 0x10;
                if (nl0 != e1) {  // warm 17
                    u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 17
                    l0 = nl0;  // warm 17
                    l2 = nl2;  // warm 17
                    continue;
                } else {
                    break;
                }
            }
            u64 v65 = self->mUnk58;  // warm 18
            m76 = v65;  // warm 18
        } else {
            m76 = v61;
        }
        u64 v66 = At<u64>(self, 0x48);
        if (v66 != m76) {
            if (!(m76 == 0)) {
                HeapFree((void*)m76);  // warm 20
            }
        } else {
            At<void*>(self, 0x48) = (u8*)self + 0x40;
        }
        self->mUnk58 = m72;
        self->mUnk54 = m38;
    }
    if (!(m38 == 0)) {
        u64 l4 = (u64)m38;
        for (;;) {
            Fn_7100144F8C((frame + 0x10), a1);
            u32 v73 = self->mUnk50;
            u32 v74 = self->mUnk54;
            u32 m92;
            if ((s32)v73 >= (s32)v74) {
                u32 t33 = (u32)(v74 << 1);  // warm 24
                u32 t34 = (u32)((v74 == 0x0u) ? 0x4u : t33);  // warm 24
                u64 t35 = (u64)(s32)t34;  // warm 24
                Fn_ReserveArenaPairs11F5E4((u8*)self + 0x40, t35);  // warm 24
                u32 v75 = self->mUnk50;  // warm 24
                m92 = v75;  // warm 24
            } else {
                m92 = v73;
            }
            u64 v76 = self->mUnk58;
            u32 t36 = (u32)(m92 + 0x1u);
            u32 t37 = (u32)((u32)l4 - 0x1u);
            self->mUnk50 = t36;
            u64 t38 = (u64)(v76 + ((u64)(s32)m92 << 4));
            u64 v77 = At<u64>(frame, 0x10);
            u64 v78 = At<u64>(frame, 0x18);
            At<u64>((void*)t38, 0x0) = v77;
            At<u64>((void*)t38, 0x8) = v78;
            if ((u32)l4 != 0x1u) {
                u64 nl4 = (u64)t37;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
}
