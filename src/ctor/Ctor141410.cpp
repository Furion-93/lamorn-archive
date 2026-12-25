// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7560[] __asm__("g_71017B7560");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
u64 Fn_7100146BE0(void*, u64) __asm__("Fn_7100146BE0");
u64 Fn_710030FC58(void*, u64) __asm__("Fn_710030FC58");
void Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
u64 Fn_AllocTagged(u64, s32, s32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj141410 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u16 mUnk20;  // 0x20
    u8 mPad22[0xE];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

void Init141410(Obj141410* self, u8* a1);

// 0x7100141410
void Init141410(Obj141410* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    self->mUnk30 = 0x0;
    At<u64>(self, 0x28) = 0x0;
    At<u64>(self, 0x38) = 0x0;
    self->mUnk40 = 0x0;
    At<u64>(self, 0x48) = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk00 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk50 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710036D114((frame + 0x0), a1);
    Fn_71000FE854((frame + 0x0), a1);
    Fn_7100144F8C((frame + 0x0), a1);
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    At<u16>(frame, 0x0) = 0x0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    u32 v3 = (u32)At<u8>(a1, 0x29);
    u32 m8;
    if (v3 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v4 = (u32)At<u16>(frame, 0x0);  // cold
        m8 = v4;  // cold
    } else {
        u64 v5 = At<u64>(a1, 0x20);
        u64 v6 = At<u64>(a1, 0x8);
        u64 t4 = (u64)((u8*)v5) + v6;
        u32 v7 = (u32)At<u16>((void*)t4, 0x0);
        At<void*>(a1, 0x8) = (u8*)v6 + 0x2;
        u64 v8 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v8 + 0x2;
        m8 = v7;
    }
    u32 v9 = At<u32>(a1, 0x38);
    u32 m9;
    if (v9 == 0) {
        u32 t5 = (u32)(u32)(((m8 >> 8) & 0x00FF00FF) | ((m8 & 0x00FF00FF) << 8));  // warm 1
        m9 = t5;  // warm 1
    } else {
        m9 = m8;
    }
    self->mUnk20 = (u16)m9;
    u32 v10 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m16;
    if (v10 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 2
        u32 v11 = At<u32>(frame, 0x0);  // warm 2
        m16 = v11;  // warm 2
    } else {
        u64 v12 = At<u64>(a1, 0x20);
        u64 v13 = At<u64>(a1, 0x8);
        u64 t6 = (u64)((u8*)v12) + v13;
        u32 v14 = At<u32>((void*)t6, 0x0);
        At<void*>(a1, 0x8) = (u8*)v13 + 0x4;
        u64 v15 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v15 + 0x4;
        m16 = v14;
    }
    u32 v16 = At<u32>(a1, 0x38);
    u32 m17;
    if (v16 == 0) {
        u32 t7 = (u32)((u32)(m16) >> 24 | ((u32)(m16) >> 8 & 0xFF00) | ((u32)(m16) << 8 & 0xFF0000) | (u32)(m16) << 24);  // cold
        m17 = t7;  // cold
    } else {
        m17 = m16;
    }
    if (!(m17 == 0)) {
        u64 r5 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
        At<u64>((void*)r5, 0x18) = 0x0;
        At<void*>((void*)r5, 0x0) = G_71017B7560;
        At<u32>((void*)r5, 0x8) = 0x1;
        At<u64>((void*)r5, 0x10) = 0x0;
        __atomic_add_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v17 = At<u64>(self, 0x48);
        u64 m26;
        if (v17 == (u64)((u64)r5 + 0x10)) {
            m26 = r5;
        } else {
            u64 v18 = self->mUnk50;
            u32 m21;
            u32 t13 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m21 = t13;
            if ((s32)m21 <= (s32)0x0u) {
                u64 v19 = self->mUnk50;  // warm 4
                u64 v20 = At<u64>((void*)v19, 0x0);  // warm 4
                u64 v21 = At<u64>((void*)v20, 0x8);  // warm 4
                ((void (*)(u64))v21)(v19);  // warm 4
            }
            At<void*>(self, 0x48) = (u8*)r5 + 0x10;
            self->mUnk50 = r5;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m26 = v0;
        }
        u32 m31;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m31 = t21;
        if ((s32)m31 <= (s32)0x0u) {
            u64 v22 = At<u64>((void*)m26, 0x0);  // warm 5
            u64 v23 = At<u64>((void*)v22, 0x8);  // warm 5
            ((void (*)(u64))v23)(m26);  // warm 5
        }
        u64 v24 = (u64)(s32)At<u32>((void*)r5, 0x14);
        u64 m44;
        if (v24 >= (u64)(u32)m17) {
            u64 v25 = At<u64>((void*)r5, 0x18);  // warm 6
            m44 = v25;  // warm 6
        } else {
            u64 r8 = Fn__ZnamPKcPv((u64)m17, G_71013B3A56, 0x0);
            u64 v26 = At<u64>((void*)r5, 0x18);
            u64 v27 = (u64)(s32)At<u32>((void*)r5, 0x10);
            u64 m36;
            if ((u32)v27 != 0) {
                u8* l0 = (u8*)(v26);  // warm 7
                u64 l2 = r8;  // warm 7
                u8* e1 = (u8*)((u64)(l0 + (v27)));
                for (;;) {  // warm 7
                    u32 v28 = (u32)At<u8>(l0, 0x0);  // warm 7
                    At<u8>((void*)l2, 0x0) = (u8)v28;  // warm 7
                    u8* nl0 = l0 + 0x1;
                    if (nl0 != e1) {  // warm 7
                        u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 7
                        l0 = nl0;  // warm 7
                        l2 = nl2;  // warm 7
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v29 = At<u64>((void*)r5, 0x18);  // warm 8
                m36 = v29;  // warm 8
            } else {
                m36 = v26;
            }
            if (m36 != 0) {
                HeapFree((void*)m36);  // warm 9
            }
            At<u64>((void*)r5, 0x18) = r8;
            At<u32>((void*)r5, 0x14) = m17;
            m44 = r8;
        }
        At<u32>((void*)r5, 0x10) = m17;
        Fn_CInputStream_ReadBuffered(a1, m44, (u64)m17);
        u32 m45;
        u32 t31 = __atomic_sub_fetch((u32*)((u8*)r5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m45 = t31;
        if ((s32)m45 <= (s32)0x0u) {
            u64 v36 = At<u64>((void*)r5, 0x0);  // warm 10
            u64 v37 = At<u64>((void*)v36, 0x8);  // warm 10
            ((void (*)(u64))v37)(r5);  // warm 10
        }
    }
    Fn_71000FE854((frame + 0x0), a1);
    u32 v38 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m58;
    if (v38 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 11
        u32 v39 = At<u32>(frame, 0x0);  // warm 11
        m58 = v39;  // warm 11
    } else {
        u64 v40 = At<u64>(a1, 0x20);
        u64 v41 = At<u64>(a1, 0x8);
        u64 t34 = (u64)((u8*)v40) + v41;
        u32 v42 = At<u32>((void*)t34, 0x0);
        At<void*>(a1, 0x8) = (u8*)v41 + 0x4;
        u64 v43 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v43 + 0x4;
        m58 = v42;
    }
    u32 v44 = At<u32>(a1, 0x38);
    u32 t35 = (u32)__builtin_bswap32(m58);
    u32 t36 = (u32)((v44 != 0x0u) ? m58 : t35);
    u64 v45 = (u64)(s32)At<u32>(self, 0x2C);
    if (!(v45 >= (u64)(u32)t36)) {
        u64 t37 = (u64)((u64)t36 + ((u64)t36 << 2));
        u64 t38 = (u64)(t37 << 2);
        u64 r14 = Fn_AllocTagged(t38, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v46 = self->mUnk30;
        u64 v47 = (u64)(s32)At<u32>(self, 0x28);
        u64 m61;
        if ((u32)v47 != 0) {
            u64 t39 = (u64)(v46 + (u64)(s64)(s32)(u32)v47 * (u64)(s64)(s32)0x14u);  // warm 12
            u64 l3 = v46;  // warm 12
            u64 l4 = r14;  // warm 12
            for (;;) {  // warm 12
                u64 v48 = At<u64>((void*)l3, 0x0);  // warm 12
                u64 v49 = At<u64>((void*)l3, 0x8);  // warm 12
                At<u64>((void*)l4, 0x0) = v48;  // warm 12
                At<u64>((void*)l4, 0x8) = v49;  // warm 12
                u32 v50 = At<u32>((void*)l3, 0x10);  // warm 12
                At<u32>((void*)l4, 0x10) = v50;  // warm 12
                if ((u64)((u64)l3 + 0x14) != t39) {  // warm 12
                    u64 nl3 = (u64)((u64)l3 + 0x14);  // warm 12
                    u64 nl4 = (u64)((u64)l4 + 0x14);  // warm 12
                    l3 = nl3;  // warm 12
                    l4 = nl4;  // warm 12
                    continue;
                } else {
                    break;
                }
            }
            u64 v51 = self->mUnk30;  // warm 13
            m61 = v51;  // warm 13
        } else {
            m61 = v46;
        }
        if (m61 != 0) {
            HeapFree((void*)m61);  // warm 14
        }
        self->mUnk30 = r14;
        At<u32>(self, 0x2C) = t36;
    }
    if (!(t36 == 0)) {
        u64 l6 = (u64)t36;
        for (;;) {
            u32 v58 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x2C) = 0x0;
            u32 m70;
            if (v58 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x2C), 0x4, 0x0);  // warm 17
                u32 v59 = At<u32>(frame, 0x2C);  // warm 17
                m70 = v59;  // warm 17
            } else {
                u64 v60 = At<u64>(a1, 0x20);
                u64 v61 = At<u64>(a1, 0x8);
                u64 t45 = (u64)((u8*)v60) + v61;
                u32 v62 = At<u32>((void*)t45, 0x0);
                At<void*>(a1, 0x8) = (u8*)v61 + 0x4;
                u64 v63 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v63 + 0x4;
                m70 = v62;
            }
            u32 v64 = At<u32>(a1, 0x38);
            u32 m71;
            if (v64 == 0) {
                u32 t46 = (u32)((u32)(m70) >> 24 | ((u32)(m70) >> 8 & 0xFF00) | ((u32)(m70) << 8 & 0xFF0000) | (u32)(m70) << 24);  // cold
                m71 = t46;  // cold
            } else {
                m71 = m70;
            }
            At<u32>(frame, 0x0) = m71;
            Fn_7100144F8C((frame + 0x4), a1);
            u32 v65 = At<u32>(self, 0x28);
            u32 v66 = At<u32>(self, 0x2C);
            u32 m78;
            if ((s32)v65 >= (s32)v66) {
                u32 t47 = (u32)(v66 << 1);  // warm 19
                u32 t48 = (u32)((v66 == 0x0u) ? 0x4u : t47);  // warm 19
                u64 t49 = (u64)(s32)t48;  // warm 19
                Fn_7100146BE0((u8*)self + 0x28, t49);  // warm 19
                u32 v67 = At<u32>(self, 0x28);  // warm 19
                m78 = v67;  // warm 19
            } else {
                m78 = v65;
            }
            u64 v68 = self->mUnk30;
            u32 t50 = (u32)(m78 + 0x1u);
            u32 t51 = (u32)((u32)l6 - 0x1u);
            At<u32>(self, 0x28) = t50;
            u64 t52 = (u64)(v68 + (u64)(s64)(s32)m78 * (u64)(s64)(s32)0x14u);
            u64 v69 = At<u64>(frame, 0x0);
            u64 v70 = At<u64>(frame, 0x8);
            At<u64>((void*)t52, 0x0) = v69;
            At<u64>((void*)t52, 0x8) = v70;
            u32 v71 = At<u32>(frame, 0x10);
            At<u32>((void*)t52, 0x10) = v71;
            if ((u32)l6 != 0x1u) {
                u64 nl6 = (u64)t51;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_71000FE854((frame + 0x0), a1);
    u32 v72 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x0) = 0x0;
    u32 m98;
    if (v72 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 20
        u32 v73 = At<u32>(frame, 0x0);  // warm 20
        m98 = v73;  // warm 20
    } else {
        u64 v74 = At<u64>(a1, 0x20);
        u64 v75 = At<u64>(a1, 0x8);
        u64 t53 = (u64)((u8*)v74) + v75;
        u32 v76 = At<u32>((void*)t53, 0x0);
        At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
        u64 v77 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
        m98 = v76;
    }
    u32 v78 = At<u32>(a1, 0x38);
    u32 m99;
    if (v78 == 0) {
        u32 t54 = (u32)((u32)(m98) >> 24 | ((u32)(m98) >> 8 & 0xFF00) | ((u32)(m98) << 8 & 0xFF0000) | (u32)(m98) << 24);  // cold
        m99 = t54;  // cold
    } else {
        m99 = m98;
    }
    u64 v79 = (u64)(s32)At<u32>(self, 0x3C);
    if (!(v79 >= (u64)(u32)m99)) {
        u64 t55 = (u64)((u64)m99 << 4);
        u64 r21 = Fn_AllocTagged(t55, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
        u64 v80 = self->mUnk40;
        u64 v81 = (u64)(s32)At<u32>(self, 0x38);
        u64 m103;
        if ((u32)v81 != 0) {
            u64 t56 = (u64)(v81 << 4);  // warm 22
            u8* l7 = (u8*)(v80);  // warm 22
            u64 l9 = r21;  // warm 22
            u8* e8 = (u8*)((u64)(l7 + (t56)));
            for (;;) {  // warm 22
                u64 v82 = At<u64>(l7, 0x0);  // warm 22
                u64 v83 = At<u64>(l7, 0x8);  // warm 22
                At<u64>((void*)l9, 0x0) = v82;  // warm 22
                At<u64>((void*)l9, 0x8) = v83;  // warm 22
                u8* nl7 = l7 + 0x10;
                if (nl7 != e8) {  // warm 22
                    u64 nl9 = (u64)((u64)l9 + 0x10);  // warm 22
                    l7 = nl7;  // warm 22
                    l9 = nl9;  // warm 22
                    continue;
                } else {
                    break;
                }
            }
            u64 v84 = self->mUnk40;  // warm 23
            m103 = v84;  // warm 23
        } else {
            m103 = v80;
        }
        if (m103 != 0) {
            HeapFree((void*)m103);  // warm 24
        }
        self->mUnk40 = r21;
        At<u32>(self, 0x3C) = m99;
    }
    if (!(m99 == 0)) {
        u64 l11 = (u64)m99;
        for (;;) {
            Fn_7100144F8C((frame + 0x0), a1);
            u32 v91 = At<u32>(self, 0x38);
            u32 v92 = At<u32>(self, 0x3C);
            u32 m118;
            if ((s32)v91 >= (s32)v92) {
                u32 t63 = (u32)(v92 << 1);  // warm 27
                u32 t64 = (u32)((v92 == 0x0u) ? 0x4u : t63);  // warm 27
                u64 t65 = (u64)(s32)t64;  // warm 27
                Fn_710030FC58((u8*)self + 0x38, t65);  // warm 27
                u32 v93 = At<u32>(self, 0x38);  // warm 27
                m118 = v93;  // warm 27
            } else {
                m118 = v91;
            }
            u64 v94 = self->mUnk40;
            u32 t66 = (u32)(m118 + 0x1u);
            u32 t67 = (u32)((u32)l11 - 0x1u);
            At<u32>(self, 0x38) = t66;
            u64 t68 = (u64)(v94 + ((u64)(s32)m118 << 4));
            u64 v95 = At<u64>(frame, 0x0);
            u64 v96 = At<u64>(frame, 0x8);
            At<u64>((void*)t68, 0x0) = v95;
            At<u64>((void*)t68, 0x8) = v96;
            if ((u32)l11 != 0x1u) {
                u64 nl11 = (u64)t67;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
    }
}
