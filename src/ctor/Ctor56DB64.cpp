// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710056EB10(void*) __asm__("Fn_710056EB10");
Pair2 Fn_710056EB50(u64, void*, void*, u32) __asm__("Fn_710056EB50");
Pair2 Fn_710056EE9C(u64, u64) __asm__("Fn_710056EE9C");
void Fn_710056F060(u64, u64) __asm__("Fn_710056F060");
Pair2 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Pair2 Fn_ReadProps56E6A4(u64, void*, void*) __asm__("_Z15ReadProps56E6A4P11Props56E6A4R12CInputStream");
Pair2 Fn_ReadProps56E8A0(u64, void*, void*) __asm__("_Z15ReadProps56E8A0P11Props56E8A0R12CInputStreamRK14LooseDataScope");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_memset(u64, int, u32) __asm__("memset");

struct Obj56DB64 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x78];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
    u8 mUnk10D;  // 0x10D
    u8 mUnk10E;  // 0x10E
};

void Init56DB64(Obj56DB64* self, u8* a1, u8* a2);

// 0x710056DB64
void Init56DB64(Obj56DB64* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x60) = 0x0;
    u32 m6;
    u64 m4;
    u64 m5;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x60);
        m6 = v1;
        m4 = r0;
        m5 = y0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
        m5 = (u64)(u64)a1;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(frame, 0x4C) = t2;
    if (!(t2 == 0)) {
        At<void*>(frame, 0x28) = (u8*)self + 0xE0;
        At<void*>(frame, 0x30) = (u8*)self + 0xF4;
        At<void*>(frame, 0x18) = (u8*)self + 0xB8;
        At<void*>(frame, 0x20) = (u8*)self + 0xCC;
        At<void*>(frame, 0x8) = (u8*)self + 0x90;
        At<void*>(frame, 0x10) = (u8*)self + 0xA4;
        At<void*>(frame, 0x38) = (u8*)self + 0x8;
        At<void*>(frame, 0x40) = (u8*)self + 0x70;
        At<void*>(frame, 0x0) = (frame + 0x70);
        u64 l0 = m4;
        u64 l1 = m5;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x60) = 0x0;
            u32 m9;
            u64 m7;
            u64 m8;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x60);
                m9 = v8;
                m7 = r1;
                m8 = y1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m9 = v11;
                m7 = l0;
                m8 = l1;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m10;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m9);
                m10 = t4;
            } else {
                m10 = m9;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x60) = 0x0;
            u32 m14;
            u32 m13;
            u64 m11;
            u64 m12;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x60);
                u32 v16 = At<u32>(a1, 0x38);
                m14 = v16;
                m13 = v15;
                m11 = r2;
                m12 = y2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m14 = v13;
                m13 = v19;
                m11 = m7;
                m12 = m8;
            }
            u32 m15;
            if (m14 == 0) {
                u32 t6 = (u32)(u32)(((m13 >> 8) & 0x00FF00FF) | ((m13 & 0x00FF00FF) << 8));
                m15 = t6;
            } else {
                m15 = m13;
            }
            if ((s32)m10 <= (s32)0x1280FC32u) {
                if ((s32)m10 <= (s32)0xC7D26580u) {
                    if (m10 == 0x8CFC64FFu) {
                        u64 r3 = Fn_710056EB10(a1);
                        self->mUnk108 = (u32)r3;
                    } else {
                        if (m10 == 0x8ECE9384u) {
                            Fn_ReadIdGuid16D604((frame + 0x60), a1);
                            u64 v21 = At<u64>(frame, 0x60);
                            u64 v22 = At<u64>(frame, 0x68);
                            u64 v23 = At<u64>(frame, 0x30);
                            At<u64>((void*)v23, 0x0) = v21;
                            At<u64>((void*)v23, 0x8) = v22;
                            u32 v24 = At<u32>(frame, 0x70);
                            At<u32>((void*)v23, 0x10) = v24;
                        } else {
                            if (m10 != 0xC4B406A5u) {
                                u64 v25 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v26 = At<u64>(a1, 0x10);
                                    u64 l3 = (u64)m15;
                                    u64 l4 = v25;
                                    for (;;) {
                                        u64 t7 = (u64)(v26 - l4);
                                        u64 t8 = (u64)((l3 < t7) ? l3 : t7);
                                        if (t8 == 0) {
                                            u64 v27 = At<u64>(a1, 0x0);
                                            u64 v28 = At<u64>((void*)v27, 0x20);
                                            u64 r5 = ((u64 (*)(void*, u64))v28)(a1, l3);
                                            if ((((u32)r5 >> 0) & 1) != 0) {
                                                u64 v29 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l4;
                                                u64 t9 = (u64)(v29 + (u64)m15);
                                                At<u64>(a1, 0x30) = t9;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t10 = (u64)(t8 + l4);
                                            u64 t11 = (u64)(l3 - t8);
                                            if ((u8*)t8 == (u8*)l3) {
                                                u64 v30 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t10;
                                                u64 t12 = (u64)(v30 + (u64)m15);
                                                At<u64>(a1, 0x30) = t12;
                                                break;
                                            } else {
                                                u64 nl3 = t11;
                                                u64 nl4 = t10;
                                                l3 = nl3;
                                                l4 = nl4;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v31 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v25;
                                    u64 t13 = (u64)(v31 + (u64)m15);
                                    At<u64>(a1, 0x30) = t13;
                                }
                            } else {
                                u64 v32 = At<u64>(a2, 0x8);
                                new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v32));
                                u64 v33 = self->mUnk48;
                                u64 v34 = At<u64>(frame, 0x68);
                                if (v33 == 0) {
                                    u64 m28;
                                    if (v33 != 0) {
                                        u32 m24;
                                        u32 t14 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m24 = (u32)(t14 == 0x1u);
                                        if (m24 != 0) {
                                            u64 v35 = self->mUnk48;
                                            if (!(v35 == 0)) {
                                                u64 v36 = At<u64>(G_710182C348, 0x10);
                                                u64 v37 = At<u64>(G_710182C348, 0);
                                                u64 t18 = (u64)(v35 - v37);
                                                u64 t19 = (u64)(t18 >> 17);
                                                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                                                u64 t21 = (u64)((u8*)v36) + t20;
                                                u64 v38 = At<u64>((void*)t21, 0x0);
                                                u64 v39 = G_710182C368;
                                                u64 t22 = (u64)((v38 == 0x0ull) ? v39 : v38);
                                                if (!(t22 == 0)) {
                                                    u64 v40 = At<u64>((void*)t22, 0x0);
                                                    u64 v41 = At<u64>((void*)v40, 0x30);
                                                    ((void (*)(u64, u64))v41)(t22, v35);
                                                }
                                            }
                                        }
                                        u64 v42 = At<u64>(frame, 0x68);
                                        m28 = v42;
                                    } else {
                                        m28 = v34;
                                    }
                                    u64 v43 = At<u64>(frame, 0x60);
                                    self->mUnk40 = v43;
                                    self->mUnk48 = m28;
                                    u64 v44 = At<u64>(frame, 0x70);
                                    self->mUnk50 = v44;
                                    if (!(m28 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m28 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v45 = At<u64>(frame, 0x68);
                                        if (!(v45 == 0)) {
                                            u32 m33;
                                            u32 t27 = __atomic_fetch_sub((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m33 = (u32)(t27 != 0x1u);
                                            if (!(m33 != 0)) {
                                                u64 v46 = At<u64>(frame, 0x68);
                                                if (!(v46 == 0)) {
                                                    u64 v47 = At<u64>(G_710182C348, 0x10);
                                                    u64 v48 = At<u64>(G_710182C348, 0);
                                                    u64 t31 = (u64)(v46 - v48);
                                                    u64 t32 = (u64)(t31 >> 17);
                                                    u64 t33 = (u64)(t32 & 0x7FFFFFFFFFF8ull);
                                                    u64 t34 = (u64)((u8*)v47) + t33;
                                                    u64 v49 = At<u64>((void*)t34, 0x0);
                                                    u64 v50 = G_710182C368;
                                                    u64 t35 = (u64)((v49 == 0x0ull) ? v50 : v49);
                                                    if (!(t35 == 0)) {
                                                        u64 v51 = At<u64>((void*)t35, 0x0);
                                                        u64 v52 = At<u64>((void*)v51, 0x30);
                                                        ((void (*)(u64, u64))v52)(t35, v46);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v34 == (u8*)v33) {
                                        u64 v53 = At<u64>(frame, 0x60);
                                        self->mUnk40 = v53;
                                        u64 v54 = At<u64>(frame, 0x70);
                                        self->mUnk50 = v54;
                                        u32 m39;
                                        u32 t36 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m39 = (u32)(t36 != 0x1u);
                                        if (!(m39 != 0)) {
                                            u64 v55 = At<u64>(frame, 0x68);
                                            if (!(v55 == 0)) {
                                                u64 v56 = At<u64>(G_710182C348, 0x10);
                                                u64 v57 = At<u64>(G_710182C348, 0);
                                                u64 t40 = (u64)(v55 - v57);
                                                u64 t41 = (u64)(t40 >> 17);
                                                u64 t42 = (u64)(t41 & 0x7FFFFFFFFFF8ull);
                                                u64 t43 = (u64)((u8*)v56) + t42;
                                                u64 v58 = At<u64>((void*)t43, 0x0);
                                                u64 v59 = G_710182C368;
                                                u64 t44 = (u64)((v58 == 0x0ull) ? v59 : v58);
                                                if (!(t44 == 0)) {
                                                    u64 v60 = At<u64>((void*)t44, 0x0);
                                                    u64 v61 = At<u64>((void*)v60, 0x30);
                                                    ((void (*)(u64, u64))v61)(t44, v55);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m49;
                                        if (v33 != 0) {
                                            u32 m45;
                                            u32 t45 = __atomic_fetch_sub((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m45 = (u32)(t45 == 0x1u);
                                            if (m45 != 0) {
                                                u64 v62 = self->mUnk48;
                                                if (!(v62 == 0)) {
                                                    u64 v63 = At<u64>(G_710182C348, 0x10);
                                                    u64 v64 = At<u64>(G_710182C348, 0);
                                                    u64 t49 = (u64)(v62 - v64);
                                                    u64 t50 = (u64)(t49 >> 17);
                                                    u64 t51 = (u64)(t50 & 0x7FFFFFFFFFF8ull);
                                                    u64 t52 = (u64)((u8*)v63) + t51;
                                                    u64 v65 = At<u64>((void*)t52, 0x0);
                                                    u64 v66 = G_710182C368;
                                                    u64 t53 = (u64)((v65 == 0x0ull) ? v66 : v65);
                                                    if (!(t53 == 0)) {
                                                        u64 v67 = At<u64>((void*)t53, 0x0);
                                                        u64 v68 = At<u64>((void*)v67, 0x30);
                                                        ((void (*)(u64, u64))v68)(t53, v62);
                                                    }
                                                }
                                            }
                                            u64 v69 = At<u64>(frame, 0x68);
                                            m49 = v69;
                                        } else {
                                            m49 = v34;
                                        }
                                        u64 v70 = At<u64>(frame, 0x60);
                                        self->mUnk40 = v70;
                                        self->mUnk48 = m49;
                                        u64 v71 = At<u64>(frame, 0x70);
                                        self->mUnk50 = v71;
                                        if (!(m49 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v72 = At<u64>(frame, 0x68);
                                            if (!(v72 == 0)) {
                                                u32 m54;
                                                u32 t58 = __atomic_fetch_sub((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m54 = (u32)(t58 != 0x1u);
                                                if (!(m54 != 0)) {
                                                    u64 v73 = At<u64>(frame, 0x68);
                                                    if (!(v73 == 0)) {
                                                        u64 v74 = At<u64>(G_710182C348, 0x10);
                                                        u64 v75 = At<u64>(G_710182C348, 0);
                                                        u64 t62 = (u64)(v73 - v75);
                                                        u64 t63 = (u64)(t62 >> 17);
                                                        u64 t64 = (u64)(t63 & 0x7FFFFFFFFFF8ull);
                                                        u64 t65 = (u64)((u8*)v74) + t64;
                                                        u64 v76 = At<u64>((void*)t65, 0x0);
                                                        u64 v77 = G_710182C368;
                                                        u64 t66 = (u64)((v76 == 0x0ull) ? v77 : v76);
                                                        if (!(t66 == 0)) {
                                                            u64 v78 = At<u64>((void*)t66, 0x0);
                                                            u64 v79 = At<u64>((void*)v78, 0x30);
                                                            ((void (*)(u64, u64))v79)(t66, v73);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 > (s32)0xB9A3B9Bu) {
                        if (m10 == 0xB9A3B9Cu) {
                            u32 v80 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m66;
                            if (v80 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v81 = (u32)At<u8>(frame, 0x60);
                                m66 = v81;
                            } else {
                                u64 v82 = At<u64>(a1, 0x20);
                                u64 v83 = At<u64>(a1, 0x8);
                                u64 t67 = (u64)((u8*)v82) + v83;
                                u32 v84 = (u32)At<u8>((void*)t67, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v83 + 0x1;
                                u64 v85 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v85 + 0x1;
                                m66 = v84;
                            }
                            u32 t68 = (u32)((m66 != 0x0u) ? 1 : 0);
                            self->mUnk10D = (u8)t68;
                        } else {
                            if (m10 != 0xE19167Cu) {
                                u64 v86 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v87 = At<u64>(a1, 0x10);
                                    u64 l5 = (u64)m15;
                                    u64 l6 = v86;
                                    for (;;) {
                                        u64 t69 = (u64)(v87 - l6);
                                        u64 t70 = (u64)((l5 < t69) ? l5 : t69);
                                        if (t70 == 0) {
                                            u64 v88 = At<u64>(a1, 0x0);
                                            u64 v89 = At<u64>((void*)v88, 0x20);
                                            u64 r13 = ((u64 (*)(void*, u64))v89)(a1, l5);
                                            if ((((u32)r13 >> 0) & 1) != 0) {
                                                u64 v90 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l6;
                                                u64 t71 = (u64)(v90 + (u64)m15);
                                                At<u64>(a1, 0x30) = t71;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t72 = (u64)(t70 + l6);
                                            u64 t73 = (u64)(l5 - t70);
                                            if ((u8*)t70 == (u8*)l5) {
                                                u64 v91 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t72;
                                                u64 t74 = (u64)(v91 + (u64)m15);
                                                At<u64>(a1, 0x30) = t74;
                                                break;
                                            } else {
                                                u64 nl5 = t73;
                                                u64 nl6 = t72;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v92 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v86;
                                    u64 t75 = (u64)(v92 + (u64)m15);
                                    At<u64>(a1, 0x30) = t75;
                                }
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x60), a1);
                                u64 v93 = At<u64>(frame, 0x60);
                                u64 v94 = At<u64>(frame, 0x68);
                                u64 v95 = At<u64>(frame, 0x10);
                                At<u64>((void*)v95, 0x0) = v93;
                                At<u64>((void*)v95, 0x8) = v94;
                                u32 v96 = At<u32>(frame, 0x70);
                                At<u32>((void*)v95, 0x10) = v96;
                            }
                        }
                    } else {
                        if (m10 == 0xC7D26581u) {
                            u32 v97 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m81;
                            if (v97 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v98 = (u32)At<u8>(frame, 0x60);
                                m81 = v98;
                            } else {
                                u64 v99 = At<u64>(a1, 0x20);
                                u64 v100 = At<u64>(a1, 0x8);
                                u64 t76 = (u64)((u8*)v99) + v100;
                                u32 v101 = (u32)At<u8>((void*)t76, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v100 + 0x1;
                                u64 v102 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v102 + 0x1;
                                m81 = v101;
                            }
                            u32 t77 = (u32)((m81 != 0x0u) ? 1 : 0);
                            self->mUnk10C = (u8)t77;
                        } else {
                            if (m10 != 0xFF063CA8u) {
                                u64 v103 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v104 = At<u64>(a1, 0x10);
                                    u64 l7 = (u64)m15;
                                    u64 l8 = v103;
                                    for (;;) {
                                        u64 t78 = (u64)(v104 - l8);
                                        u64 t79 = (u64)((l7 < t78) ? l7 : t78);
                                        if (t79 == 0) {
                                            u64 v105 = At<u64>(a1, 0x0);
                                            u64 v106 = At<u64>((void*)v105, 0x20);
                                            u64 r16 = ((u64 (*)(void*, u64))v106)(a1, l7);
                                            if ((((u32)r16 >> 0) & 1) != 0) {
                                                u64 v107 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l8;
                                                u64 t80 = (u64)(v107 + (u64)m15);
                                                At<u64>(a1, 0x30) = t80;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t81 = (u64)(t79 + l8);
                                            u64 t82 = (u64)(l7 - t79);
                                            if ((u8*)t79 == (u8*)l7) {
                                                u64 v108 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t81;
                                                u64 t83 = (u64)(v108 + (u64)m15);
                                                At<u64>(a1, 0x30) = t83;
                                                break;
                                            } else {
                                                u64 nl7 = t82;
                                                u64 nl8 = t81;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v109 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v103;
                                    u64 t84 = (u64)(v109 + (u64)m15);
                                    At<u64>(a1, 0x30) = t84;
                                }
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x60), a1);
                                u64 v110 = At<u64>(frame, 0x60);
                                u64 v111 = At<u64>(frame, 0x68);
                                u64 v112 = At<u64>(frame, 0x8);
                                At<u64>((void*)v112, 0x0) = v110;
                                At<u64>((void*)v112, 0x8) = v111;
                                u32 v113 = At<u32>(frame, 0x70);
                                At<u32>((void*)v112, 0x10) = v113;
                            }
                        }
                    }
                }
            } else {
                if ((s32)m10 > (s32)0x3FA3F390u) {
                    if ((s32)m10 > (s32)0x7048FB54u) {
                        if (m10 == 0x7048FB55u) {
                            u64 v114 = At<u64>(a2, 0x8);
                            new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v114));
                            u64 v115 = self->mUnk30;
                            u64 v116 = At<u64>(frame, 0x68);
                            if (v115 == 0) {
                                u64 m105;
                                if (v115 != 0) {
                                    u32 m101;
                                    u32 t85 = __atomic_fetch_sub((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m101 = (u32)(t85 == 0x1u);
                                    if (m101 != 0) {
                                        u64 v117 = self->mUnk30;
                                        if (!(v117 == 0)) {
                                            u64 v118 = At<u64>(G_710182C348, 0x10);
                                            u64 v119 = At<u64>(G_710182C348, 0);
                                            u64 t89 = (u64)(v117 - v119);
                                            u64 t90 = (u64)(t89 >> 17);
                                            u64 t91 = (u64)(t90 & 0x7FFFFFFFFFF8ull);
                                            u64 t92 = (u64)((u8*)v118) + t91;
                                            u64 v120 = At<u64>((void*)t92, 0x0);
                                            u64 v121 = G_710182C368;
                                            u64 t93 = (u64)((v120 == 0x0ull) ? v121 : v120);
                                            if (!(t93 == 0)) {
                                                u64 v122 = At<u64>((void*)t93, 0x0);
                                                u64 v123 = At<u64>((void*)v122, 0x30);
                                                ((void (*)(u64, u64))v123)(t93, v117);
                                            }
                                        }
                                    }
                                    u64 v124 = At<u64>(frame, 0x68);
                                    m105 = v124;
                                } else {
                                    m105 = v116;
                                }
                                u64 v125 = At<u64>(frame, 0x60);
                                self->mUnk28 = v125;
                                self->mUnk30 = m105;
                                u64 v126 = At<u64>(frame, 0x70);
                                self->mUnk38 = v126;
                                if (!(m105 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m105 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v127 = At<u64>(frame, 0x68);
                                    if (!(v127 == 0)) {
                                        u32 m110;
                                        u32 t98 = __atomic_fetch_sub((u32*)((u8*)v127 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m110 = (u32)(t98 != 0x1u);
                                        if (!(m110 != 0)) {
                                            u64 v128 = At<u64>(frame, 0x68);
                                            if (!(v128 == 0)) {
                                                u64 v129 = At<u64>(G_710182C348, 0x10);
                                                u64 v130 = At<u64>(G_710182C348, 0);
                                                u64 t102 = (u64)(v128 - v130);
                                                u64 t103 = (u64)(t102 >> 17);
                                                u64 t104 = (u64)(t103 & 0x7FFFFFFFFFF8ull);
                                                u64 t105 = (u64)((u8*)v129) + t104;
                                                u64 v131 = At<u64>((void*)t105, 0x0);
                                                u64 v132 = G_710182C368;
                                                u64 t106 = (u64)((v131 == 0x0ull) ? v132 : v131);
                                                if (!(t106 == 0)) {
                                                    u64 v133 = At<u64>((void*)t106, 0x0);
                                                    u64 v134 = At<u64>((void*)v133, 0x30);
                                                    ((void (*)(u64, u64))v134)(t106, v128);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if ((u8*)v116 == (u8*)v115) {
                                    u64 v135 = At<u64>(frame, 0x60);
                                    self->mUnk28 = v135;
                                    u64 v136 = At<u64>(frame, 0x70);
                                    self->mUnk38 = v136;
                                    u32 m116;
                                    u32 t107 = __atomic_fetch_sub((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m116 = (u32)(t107 != 0x1u);
                                    if (!(m116 != 0)) {
                                        u64 v137 = At<u64>(frame, 0x68);
                                        if (!(v137 == 0)) {
                                            u64 v138 = At<u64>(G_710182C348, 0x10);
                                            u64 v139 = At<u64>(G_710182C348, 0);
                                            u64 t111 = (u64)(v137 - v139);
                                            u64 t112 = (u64)(t111 >> 17);
                                            u64 t113 = (u64)(t112 & 0x7FFFFFFFFFF8ull);
                                            u64 t114 = (u64)((u8*)v138) + t113;
                                            u64 v140 = At<u64>((void*)t114, 0x0);
                                            u64 v141 = G_710182C368;
                                            u64 t115 = (u64)((v140 == 0x0ull) ? v141 : v140);
                                            if (!(t115 == 0)) {
                                                u64 v142 = At<u64>((void*)t115, 0x0);
                                                u64 v143 = At<u64>((void*)v142, 0x30);
                                                ((void (*)(u64, u64))v143)(t115, v137);
                                            }
                                        }
                                    }
                                } else {
                                    u64 m126;
                                    if (v115 != 0) {
                                        u32 m122;
                                        u32 t116 = __atomic_fetch_sub((u32*)((u8*)v115 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m122 = (u32)(t116 == 0x1u);
                                        if (m122 != 0) {
                                            u64 v144 = self->mUnk30;
                                            if (!(v144 == 0)) {
                                                u64 v145 = At<u64>(G_710182C348, 0x10);
                                                u64 v146 = At<u64>(G_710182C348, 0);
                                                u64 t120 = (u64)(v144 - v146);
                                                u64 t121 = (u64)(t120 >> 17);
                                                u64 t122 = (u64)(t121 & 0x7FFFFFFFFFF8ull);
                                                u64 t123 = (u64)((u8*)v145) + t122;
                                                u64 v147 = At<u64>((void*)t123, 0x0);
                                                u64 v148 = G_710182C368;
                                                u64 t124 = (u64)((v147 == 0x0ull) ? v148 : v147);
                                                if (!(t124 == 0)) {
                                                    u64 v149 = At<u64>((void*)t124, 0x0);
                                                    u64 v150 = At<u64>((void*)v149, 0x30);
                                                    ((void (*)(u64, u64))v150)(t124, v144);
                                                }
                                            }
                                        }
                                        u64 v151 = At<u64>(frame, 0x68);
                                        m126 = v151;
                                    } else {
                                        m126 = v116;
                                    }
                                    u64 v152 = At<u64>(frame, 0x60);
                                    self->mUnk28 = v152;
                                    self->mUnk30 = m126;
                                    u64 v153 = At<u64>(frame, 0x70);
                                    self->mUnk38 = v153;
                                    if (!(m126 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v154 = At<u64>(frame, 0x68);
                                        if (!(v154 == 0)) {
                                            u32 m131;
                                            u32 t129 = __atomic_fetch_sub((u32*)((u8*)v154 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m131 = (u32)(t129 != 0x1u);
                                            if (!(m131 != 0)) {
                                                u64 v155 = At<u64>(frame, 0x68);
                                                if (!(v155 == 0)) {
                                                    u64 v156 = At<u64>(G_710182C348, 0x10);
                                                    u64 v157 = At<u64>(G_710182C348, 0);
                                                    u64 t133 = (u64)(v155 - v157);
                                                    u64 t134 = (u64)(t133 >> 17);
                                                    u64 t135 = (u64)(t134 & 0x7FFFFFFFFFF8ull);
                                                    u64 t136 = (u64)((u8*)v156) + t135;
                                                    u64 v158 = At<u64>((void*)t136, 0x0);
                                                    u64 v159 = G_710182C368;
                                                    u64 t137 = (u64)((v158 == 0x0ull) ? v159 : v158);
                                                    if (!(t137 == 0)) {
                                                        u64 v160 = At<u64>((void*)t137, 0x0);
                                                        u64 v161 = At<u64>((void*)v160, 0x30);
                                                        ((void (*)(u64, u64))v161)(t137, v155);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m10 != 0x782AAB01u) {
                                u64 v162 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v163 = At<u64>(a1, 0x10);
                                    u64 l9 = (u64)m15;
                                    u64 l10 = v162;
                                    for (;;) {
                                        u64 t138 = (u64)(v163 - l10);
                                        u64 t139 = (u64)((l9 < t138) ? l9 : t138);
                                        if (t139 == 0) {
                                            u64 v164 = At<u64>(a1, 0x0);
                                            u64 v165 = At<u64>((void*)v164, 0x20);
                                            u64 r24 = ((u64 (*)(void*, u64))v165)(a1, l9);
                                            if ((((u32)r24 >> 0) & 1) != 0) {
                                                u64 v166 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l10;
                                                u64 t140 = (u64)(v166 + (u64)m15);
                                                At<u64>(a1, 0x30) = t140;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t141 = (u64)(t139 + l10);
                                            u64 t142 = (u64)(l9 - t139);
                                            if ((u8*)t139 == (u8*)l9) {
                                                u64 v167 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t141;
                                                u64 t143 = (u64)(v167 + (u64)m15);
                                                At<u64>(a1, 0x30) = t143;
                                                break;
                                            } else {
                                                u64 nl9 = t142;
                                                u64 nl10 = t141;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v168 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v162;
                                    u64 t144 = (u64)(v168 + (u64)m15);
                                    At<u64>(a1, 0x30) = t144;
                                }
                            } else {
                                Fn_ReadIdGuid16D604((frame + 0x60), a1);
                                u64 v169 = At<u64>(frame, 0x60);
                                u64 v170 = At<u64>(frame, 0x68);
                                u64 v171 = At<u64>(frame, 0x28);
                                At<u64>((void*)v171, 0x0) = v169;
                                At<u64>((void*)v171, 0x8) = v170;
                                u32 v172 = At<u32>(frame, 0x70);
                                At<u32>((void*)v171, 0x10) = v172;
                            }
                        }
                    } else {
                        if (m10 == 0x3FA3F391u) {
                            u32 v173 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x60) = 0x0;
                            u32 m148;
                            if (v173 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x60), 0x1, 0x0);
                                u32 v174 = (u32)At<u8>(frame, 0x60);
                                m148 = v174;
                            } else {
                                u64 v175 = At<u64>(a1, 0x20);
                                u64 v176 = At<u64>(a1, 0x8);
                                u64 t145 = (u64)((u8*)v175) + v176;
                                u32 v177 = (u32)At<u8>((void*)t145, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v176 + 0x1;
                                u64 v178 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v178 + 0x1;
                                m148 = v177;
                            }
                            u32 t146 = (u32)((m148 != 0x0u) ? 1 : 0);
                            self->mUnk10E = (u8)t146;
                        } else {
                            if (m10 != 0x63241589u) {
                                u64 v179 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v180 = At<u64>(a1, 0x10);
                                    u64 l11 = (u64)m15;
                                    u64 l12 = v179;
                                    for (;;) {
                                        u64 t147 = (u64)(v180 - l12);
                                        u64 t148 = (u64)((l11 < t147) ? l11 : t147);
                                        if (t148 == 0) {
                                            u64 v181 = At<u64>(a1, 0x0);
                                            u64 v182 = At<u64>((void*)v181, 0x20);
                                            u64 r27 = ((u64 (*)(void*, u64))v182)(a1, l11);
                                            if ((((u32)r27 >> 0) & 1) != 0) {
                                                u64 v183 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l12;
                                                u64 t149 = (u64)(v183 + (u64)m15);
                                                At<u64>(a1, 0x30) = t149;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t150 = (u64)(t148 + l12);
                                            u64 t151 = (u64)(l11 - t148);
                                            if ((u8*)t148 == (u8*)l11) {
                                                u64 v184 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t150;
                                                u64 t152 = (u64)(v184 + (u64)m15);
                                                At<u64>(a1, 0x30) = t152;
                                                break;
                                            } else {
                                                u64 nl11 = t151;
                                                u64 nl12 = t150;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v185 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v179;
                                    u64 t153 = (u64)(v185 + (u64)m15);
                                    At<u64>(a1, 0x30) = t153;
                                }
                            } else {
                                u64 v186 = At<u64>(a2, 0x8);
                                new ((frame + 0x60)) Result(Fn_ReadStringRef3E41D0(a1, v186));
                                u64 v187 = self->mUnk60;
                                u64 v188 = At<u64>(frame, 0x68);
                                if (v187 == 0) {
                                    u64 m161;
                                    if (v187 != 0) {
                                        u32 m157;
                                        u32 t154 = __atomic_fetch_sub((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m157 = (u32)(t154 == 0x1u);
                                        if (m157 != 0) {
                                            u64 v189 = self->mUnk60;
                                            if (!(v189 == 0)) {
                                                u64 v190 = At<u64>(G_710182C348, 0x10);
                                                u64 v191 = At<u64>(G_710182C348, 0);
                                                u64 t158 = (u64)(v189 - v191);
                                                u64 t159 = (u64)(t158 >> 17);
                                                u64 t160 = (u64)(t159 & 0x7FFFFFFFFFF8ull);
                                                u64 t161 = (u64)((u8*)v190) + t160;
                                                u64 v192 = At<u64>((void*)t161, 0x0);
                                                u64 v193 = G_710182C368;
                                                u64 t162 = (u64)((v192 == 0x0ull) ? v193 : v192);
                                                if (!(t162 == 0)) {
                                                    u64 v194 = At<u64>((void*)t162, 0x0);
                                                    u64 v195 = At<u64>((void*)v194, 0x30);
                                                    ((void (*)(u64, u64))v195)(t162, v189);
                                                }
                                            }
                                        }
                                        u64 v196 = At<u64>(frame, 0x68);
                                        m161 = v196;
                                    } else {
                                        m161 = v188;
                                    }
                                    u64 v197 = At<u64>(frame, 0x60);
                                    self->mUnk58 = v197;
                                    self->mUnk60 = m161;
                                    u64 v198 = At<u64>(frame, 0x70);
                                    self->mUnk68 = v198;
                                    if (!(m161 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m161 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v199 = At<u64>(frame, 0x68);
                                        if (!(v199 == 0)) {
                                            u32 m166;
                                            u32 t167 = __atomic_fetch_sub((u32*)((u8*)v199 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m166 = (u32)(t167 != 0x1u);
                                            if (!(m166 != 0)) {
                                                u64 v200 = At<u64>(frame, 0x68);
                                                if (!(v200 == 0)) {
                                                    u64 v201 = At<u64>(G_710182C348, 0x10);
                                                    u64 v202 = At<u64>(G_710182C348, 0);
                                                    u64 t171 = (u64)(v200 - v202);
                                                    u64 t172 = (u64)(t171 >> 17);
                                                    u64 t173 = (u64)(t172 & 0x7FFFFFFFFFF8ull);
                                                    u64 t174 = (u64)((u8*)v201) + t173;
                                                    u64 v203 = At<u64>((void*)t174, 0x0);
                                                    u64 v204 = G_710182C368;
                                                    u64 t175 = (u64)((v203 == 0x0ull) ? v204 : v203);
                                                    if (!(t175 == 0)) {
                                                        u64 v205 = At<u64>((void*)t175, 0x0);
                                                        u64 v206 = At<u64>((void*)v205, 0x30);
                                                        ((void (*)(u64, u64))v206)(t175, v200);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((u8*)v188 == (u8*)v187) {
                                        u64 v207 = At<u64>(frame, 0x60);
                                        self->mUnk58 = v207;
                                        u64 v208 = At<u64>(frame, 0x70);
                                        self->mUnk68 = v208;
                                        u32 m172;
                                        u32 t176 = __atomic_fetch_sub((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m172 = (u32)(t176 != 0x1u);
                                        if (!(m172 != 0)) {
                                            u64 v209 = At<u64>(frame, 0x68);
                                            if (!(v209 == 0)) {
                                                u64 v210 = At<u64>(G_710182C348, 0x10);
                                                u64 v211 = At<u64>(G_710182C348, 0);
                                                u64 t180 = (u64)(v209 - v211);
                                                u64 t181 = (u64)(t180 >> 17);
                                                u64 t182 = (u64)(t181 & 0x7FFFFFFFFFF8ull);
                                                u64 t183 = (u64)((u8*)v210) + t182;
                                                u64 v212 = At<u64>((void*)t183, 0x0);
                                                u64 v213 = G_710182C368;
                                                u64 t184 = (u64)((v212 == 0x0ull) ? v213 : v212);
                                                if (!(t184 == 0)) {
                                                    u64 v214 = At<u64>((void*)t184, 0x0);
                                                    u64 v215 = At<u64>((void*)v214, 0x30);
                                                    ((void (*)(u64, u64))v215)(t184, v209);
                                                }
                                            }
                                        }
                                    } else {
                                        u64 m182;
                                        if (v187 != 0) {
                                            u32 m178;
                                            u32 t185 = __atomic_fetch_sub((u32*)((u8*)v187 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m178 = (u32)(t185 == 0x1u);
                                            if (m178 != 0) {
                                                u64 v216 = self->mUnk60;
                                                if (!(v216 == 0)) {
                                                    u64 v217 = At<u64>(G_710182C348, 0x10);
                                                    u64 v218 = At<u64>(G_710182C348, 0);
                                                    u64 t189 = (u64)(v216 - v218);
                                                    u64 t190 = (u64)(t189 >> 17);
                                                    u64 t191 = (u64)(t190 & 0x7FFFFFFFFFF8ull);
                                                    u64 t192 = (u64)((u8*)v217) + t191;
                                                    u64 v219 = At<u64>((void*)t192, 0x0);
                                                    u64 v220 = G_710182C368;
                                                    u64 t193 = (u64)((v219 == 0x0ull) ? v220 : v219);
                                                    if (!(t193 == 0)) {
                                                        u64 v221 = At<u64>((void*)t193, 0x0);
                                                        u64 v222 = At<u64>((void*)v221, 0x30);
                                                        ((void (*)(u64, u64))v222)(t193, v216);
                                                    }
                                                }
                                            }
                                            u64 v223 = At<u64>(frame, 0x68);
                                            m182 = v223;
                                        } else {
                                            m182 = v188;
                                        }
                                        u64 v224 = At<u64>(frame, 0x60);
                                        self->mUnk58 = v224;
                                        self->mUnk60 = m182;
                                        u64 v225 = At<u64>(frame, 0x70);
                                        self->mUnk68 = v225;
                                        if (!(m182 == 0)) {
                                            __atomic_add_fetch((u32*)((u8*)m182 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            u64 v226 = At<u64>(frame, 0x68);
                                            if (!(v226 == 0)) {
                                                u32 m187;
                                                u32 t198 = __atomic_fetch_sub((u32*)((u8*)v226 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                m187 = (u32)(t198 != 0x1u);
                                                if (!(m187 != 0)) {
                                                    u64 v227 = At<u64>(frame, 0x68);
                                                    if (!(v227 == 0)) {
                                                        u64 v228 = At<u64>(G_710182C348, 0x10);
                                                        u64 v229 = At<u64>(G_710182C348, 0);
                                                        u64 t202 = (u64)(v227 - v229);
                                                        u64 t203 = (u64)(t202 >> 17);
                                                        u64 t204 = (u64)(t203 & 0x7FFFFFFFFFF8ull);
                                                        u64 t205 = (u64)((u8*)v228) + t204;
                                                        u64 v230 = At<u64>((void*)t205, 0x0);
                                                        u64 v231 = G_710182C368;
                                                        u64 t206 = (u64)((v230 == 0x0ull) ? v231 : v230);
                                                        if (!(t206 == 0)) {
                                                            u64 v232 = At<u64>((void*)t206, 0x0);
                                                            u64 v233 = At<u64>((void*)v232, 0x30);
                                                            ((void (*)(u64, u64))v233)(t206, v227);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if ((s32)m10 > (s32)0x1F3777D8u) {
                        if (m10 == 0x1F3777D9u) {
                            Fn_ReadIdGuid16D604((frame + 0x60), a1);
                            u64 v234 = At<u64>(frame, 0x60);
                            u64 v235 = At<u64>(frame, 0x68);
                            u64 v236 = At<u64>(frame, 0x20);
                            At<u64>((void*)v236, 0x0) = v234;
                            At<u64>((void*)v236, 0x8) = v235;
                            u32 v237 = At<u32>(frame, 0x70);
                            At<u32>((void*)v236, 0x10) = v237;
                        } else {
                            if (m10 != 0x3DB107D6u) {
                                u64 v238 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v239 = At<u64>(a1, 0x10);
                                    u64 l13 = (u64)m15;
                                    u64 l14 = v238;
                                    for (;;) {
                                        u64 t207 = (u64)(v239 - l14);
                                        u64 t208 = (u64)((l13 < t207) ? l13 : t207);
                                        if (t208 == 0) {
                                            u64 v240 = At<u64>(a1, 0x0);
                                            u64 v241 = At<u64>((void*)v240, 0x20);
                                            u64 r35 = ((u64 (*)(void*, u64))v241)(a1, l13);
                                            if ((((u32)r35 >> 0) & 1) != 0) {
                                                u64 v242 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l14;
                                                u64 t209 = (u64)(v242 + (u64)m15);
                                                At<u64>(a1, 0x30) = t209;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t210 = (u64)(t208 + l14);
                                            u64 t211 = (u64)(l13 - t208);
                                            if ((u8*)t208 == (u8*)l13) {
                                                u64 v243 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t210;
                                                u64 t212 = (u64)(v243 + (u64)m15);
                                                At<u64>(a1, 0x30) = t212;
                                                break;
                                            } else {
                                                u64 nl13 = t211;
                                                u64 nl14 = t210;
                                                l13 = nl13;
                                                l14 = nl14;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v244 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v238;
                                    u64 t213 = (u64)(v244 + (u64)m15);
                                    At<u64>(a1, 0x30) = t213;
                                }
                            } else {
                                u32 v245 = self->mUnk80;
                                At<u32>(frame, 0x60) = 0x0;
                                u32 v246 = (u32)At<u8>(a1, 0x29);
                                u32 m206;
                                u32 m205;
                                u64 m203;
                                u64 m204;
                                if (v246 == 0) {
                                    Pair2 p36 = Fn_CInputStream_Read(a1, (frame + 0x60), 0x4, 0x0);
                                    u64 r36 = p36.x;
                                    u64 y36 = p36.y;
                                    u32 v247 = At<u32>(frame, 0x60);
                                    u32 v248 = At<u32>(a1, 0x38);
                                    m206 = v248;
                                    m205 = v247;
                                    m203 = r36;
                                    m204 = y36;
                                } else {
                                    u64 v249 = At<u64>(a1, 0x20);
                                    u64 v250 = At<u64>(a1, 0x8);
                                    u64 t214 = (u64)((u8*)v249) + v250;
                                    u32 v251 = At<u32>((void*)t214, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v250 + 0x4;
                                    u64 v252 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v252 + 0x4;
                                    m206 = m14;
                                    m205 = v251;
                                    m203 = m11;
                                    m204 = m12;
                                }
                                u32 m207;
                                if (m206 == 0) {
                                    u32 t215 = (u32)__builtin_bswap32(m205);
                                    m207 = t215;
                                } else {
                                    m207 = m205;
                                }
                                u64 m222;
                                u64 m223;
                                void* m224;
                                if (m207 == v245) {
                                    m222 = m203;
                                    m223 = m204;
                                    m224 = a2;
                                } else {
                                    u64 v253 = At<u64>(a2, 0x0);
                                    At<u64>(frame, 0x50) = v253;
                                    At<void*>(frame, 0x58) = (frame + 0x50);
                                    u64 v254 = At<u64>(frame, 0x40);
                                    At<u64>(frame, 0x60) = v253;
                                    At<u64>(frame, 0x68) = 0x0;
                                    u64 v255 = At<u64>(frame, 0x0);
                                    At<u64>((void*)v255, 0x0) = 0x0;
                                    At<u64>((void*)v255, 0x8) = 0x0;
                                    if (!((u8*)v254 == (u8*)((frame + 0x60)))) {
                                        u64 v256 = self->mUnk88;
                                        self->mUnk80 = 0x0;
                                        if (v256 == 0) {
                                            self->mUnk70 = v253;
                                            self->mUnk78 = 0x0;
                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                        } else {
                                            u64 v257 = self->mUnk78;
                                            if ((u8*)v256 != (u8*)v257) {
                                                u64 v258 = At<u64>(G_710182C348, 0x10);
                                                u64 v259 = At<u64>(G_710182C348, 0);
                                                u64 t216 = (u64)(v256 - v259);
                                                u64 t217 = (u64)(t216 >> 17);
                                                u64 t218 = (u64)(t217 & 0x7FFFFFFFFFF8ull);
                                                u64 t219 = (u64)((u8*)v258) + t218;
                                                u64 v260 = At<u64>((void*)t219, 0x0);
                                                u64 v261 = G_710182C368;
                                                u64 t220 = (u64)((v260 == 0x0ull) ? v261 : v260);
                                                if (t220 == 0) {
                                                    self->mUnk70 = v253;
                                                    self->mUnk78 = 0x0;
                                                    At<void*>(frame, 0x68) = (frame + 0x60);
                                                } else {
                                                    u64 v262 = At<u64>((void*)t220, 0x0);
                                                    u64 v263 = At<u64>((void*)v262, 0x30);
                                                    ((void (*)(u64, u64))v263)(t220, v256);
                                                    u64 v264 = At<u64>(frame, 0x60);
                                                    u64 v265 = At<u64>(frame, 0x68);
                                                    self->mUnk70 = v264;
                                                    self->mUnk78 = 0x0;
                                                    if (v265 == 0) {
                                                        At<void*>(frame, 0x68) = (frame + 0x60);
                                                    } else {
                                                        u64 m208;
                                                        if (v265 == (u64)(u64)((frame + 0x60))) {
                                                            u64 v266 = At<u64>(frame, 0x40);
                                                            m208 = v266;
                                                        } else {
                                                            At<void*>(frame, 0x68) = (frame + 0x60);
                                                            m208 = v265;
                                                        }
                                                        self->mUnk78 = m208;
                                                    }
                                                }
                                            } else {
                                                self->mUnk70 = v253;
                                                self->mUnk78 = 0x0;
                                                At<void*>(frame, 0x68) = (frame + 0x60);
                                            }
                                        }
                                        u32 v267 = At<u32>(frame, 0x74);
                                        self->mUnk84 = v267;
                                        u64 v268 = At<u64>(frame, 0x78);
                                        self->mUnk88 = v268;
                                    }
                                    u64 v269 = At<u64>(frame, 0x40);
                                    self->mUnk80 = 0x0;
                                    Pair2 p38 = Fn_710056EE9C(v269, (u64)m207);
                                    u64 r38 = p38.x;
                                    u64 y38 = p38.y;
                                    m222 = r38;
                                    m223 = y38;
                                    m224 = a2;
                                }
                                if (!(m207 == 0)) {
                                    u64 l15 = m222;
                                    u64 l16 = m223;
                                    u64 l17 = (u64)m207;
                                    for (;;) {
                                        u32 v270 = self->mUnk80;
                                        u32 v271 = self->mUnk84;
                                        u32 m227;
                                        if ((s32)v270 >= (s32)v271) {
                                            u64 v272 = At<u64>(frame, 0x40);
                                            u32 t221 = (u32)(v271 << 1);
                                            u32 t222 = (u32)((v271 == 0x0u) ? 0x4u : t221);
                                            u64 t223 = (u64)(s32)t222;
                                            Fn_710056EE9C(v272, t223);
                                            u32 v273 = self->mUnk80;
                                            m227 = v273;
                                        } else {
                                            m227 = v270;
                                        }
                                        u64 v274 = self->mUnk88;
                                        u32 t224 = (u32)(m227 + 0x1u);
                                        self->mUnk80 = t224;
                                        u32 v275 = At<u32>(G_71013CB294, 0x10);
                                        u64 t225 = (u64)(v274 + (u64)(s64)(s32)m227 * (u64)(s64)(s32)0x18u);
                                        u64 v276 = At<u64>(G_71013CB294, 0);
                                        u64 v277 = At<u64>(G_71013CB294, 0x8);
                                        At<u32>((void*)t225, 0x10) = v275;
                                        At<u8>((void*)t225, 0x14) = 0x0;
                                        At<u64>((void*)t225, 0x0) = v276;
                                        At<u64>((void*)t225, 0x8) = v277;
                                        u64 v278 = self->mUnk88;
                                        u64 v279 = (u64)(s32)self->mUnk80;
                                        u64 t226 = (u64)(v278 + (u64)(s64)(s32)(u32)v279 * (u64)(s64)(s32)0x18u);
                                        u64 t227 = (u64)(t226 - 0x18ull);
                                        Pair2 p40 = Fn_ReadProps56E6A4(t227, a1, m224);
                                        u64 r40 = p40.x;
                                        u64 y40 = p40.y;
                                        u32 t228 = (u32)((u32)l17 - 0x1u);
                                        if ((u32)l17 != 0x1u) {
                                            u64 nl15 = r40;
                                            u64 nl16 = y40;
                                            u64 nl17 = (u64)t228;
                                            l15 = nl15;
                                            l16 = nl16;
                                            l17 = nl17;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (m10 == 0x1280FC33u) {
                            Fn_ReadIdGuid16D604((frame + 0x60), a1);
                            u64 v280 = At<u64>(frame, 0x60);
                            u64 v281 = At<u64>(frame, 0x68);
                            u64 v282 = At<u64>(frame, 0x18);
                            At<u64>((void*)v282, 0x0) = v280;
                            At<u64>((void*)v282, 0x8) = v281;
                            u32 v283 = At<u32>(frame, 0x70);
                            At<u32>((void*)v282, 0x10) = v283;
                        } else {
                            if (m10 != 0x1E93E19Du) {
                                u64 v284 = At<u64>(a1, 0x8);
                                if (m15 != 0) {
                                    u64 v285 = At<u64>(a1, 0x10);
                                    u64 l18 = (u64)m15;
                                    u64 l19 = v284;
                                    for (;;) {
                                        u64 t229 = (u64)(v285 - l19);
                                        u64 t230 = (u64)((l18 < t229) ? l18 : t229);
                                        if (t230 == 0) {
                                            u64 v286 = At<u64>(a1, 0x0);
                                            u64 v287 = At<u64>((void*)v286, 0x20);
                                            u64 r42 = ((u64 (*)(void*, u64))v287)(a1, l18);
                                            if ((((u32)r42 >> 0) & 1) != 0) {
                                                u64 v288 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l19;
                                                u64 t231 = (u64)(v288 + (u64)m15);
                                                At<u64>(a1, 0x30) = t231;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t232 = (u64)(t230 + l19);
                                            u64 t233 = (u64)(l18 - t230);
                                            if ((u8*)t230 == (u8*)l18) {
                                                u64 v289 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t232;
                                                u64 t234 = (u64)(v289 + (u64)m15);
                                                At<u64>(a1, 0x30) = t234;
                                                break;
                                            } else {
                                                u64 nl18 = t233;
                                                u64 nl19 = t232;
                                                l18 = nl18;
                                                l19 = nl19;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v290 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v284;
                                    u64 t235 = (u64)(v290 + (u64)m15);
                                    At<u64>(a1, 0x30) = t235;
                                }
                            } else {
                                u32 v291 = self->mUnk18;
                                u64 v292 = At<u64>(frame, 0x38);
                                Pair2 p43 = Fn_710056EB50(v292, a1, a2, (u64)v291);
                                u64 r43 = p43.x;
                                u64 y43 = p43.y;
                                if (!((u32)r43 == 0)) {
                                    u64 l20 = y43;
                                    u64 l21 = (u64)(u32)r43;
                                    for (;;) {
                                        u32 v293 = self->mUnk18;
                                        u32 v294 = self->mUnk1C;
                                        u32 m254;
                                        if ((s32)v293 >= (s32)v294) {
                                            u64 v295 = At<u64>(frame, 0x38);
                                            u32 t236 = (u32)(v294 << 1);
                                            u32 t237 = (u32)((v294 == 0x0u) ? 0x4u : t236);
                                            u64 t238 = (u64)(s32)t237;
                                            Fn_710056F060(v295, t238);
                                            u32 v296 = self->mUnk18;
                                            m254 = v296;
                                        } else {
                                            m254 = v293;
                                        }
                                        u64 v297 = self->mUnk20;
                                        u32 t239 = (u32)(m254 + 0x1u);
                                        self->mUnk18 = t239;
                                        u64 t240 = (u64)(v297 + (u64)(s64)(s32)m254 * (u64)(s64)(s32)0x1F0u);
                                        u64 t241 = (u64)(t240 + 0xCull);
                                        Fn_memset(t240, 0x0, 0xF8);
                                        At<u32>((void*)t240, 0x1DC) = 0x0;
                                        u64 t242 = (u64)(t240 + 0xB4ull);
                                        At<void*>((void*)t240, 0x138) = G_71013A57F2;
                                        At<u64>((void*)t240, 0x140) = 0x0;
                                        At<u64>((void*)t240, 0xE8) = t242;
                                        u64 t243 = (u64)(t240 + 0x108ull);
                                        At<u32>((void*)t243, 0xD7) = 0x0;
                                        At<u64>((void*)t240, 0xA0) = t241;
                                        At<u64>((void*)t240, 0x128) = 0x7F7FFFFFFF7FFFFF;
                                        At<u16>((void*)t240, 0x130) = 0x0;
                                        At<u8>((void*)t240, 0x132) = 0x0;
                                        At<u16>((void*)t240, 0x178) = 0x0;
                                        At<u8>((void*)t240, 0x17A) = 0x0;
                                        At<u64>((void*)t240, 0x1B0) = 0x7F7FFFFFFF7FFFFF;
                                        At<u16>((void*)t240, 0x1B8) = 0x0;
                                        At<u8>((void*)t240, 0x1BA) = 0x0;
                                        At<u32>((void*)t240, 0x1C0) = 0x0;
                                        At<u8>((void*)t240, 0x1EA) = 0x0;
                                        At<u64>((void*)t240, 0x180) = 0x0;
                                        At<u64>((void*)t240, 0x188) = 0x3F80000000000000;
                                        At<u64>((void*)t243, 0xBC) = 0x4170000000000000;
                                        At<u64>((void*)t243, 0xC4) = 0x4000000000000000;
                                        At<u64>((void*)t243, 0xCC) = 0x7F7FFFFF00000000;
                                        At<u16>((void*)t240, 0x1E8) = 0x1;
                                        At<u64>((void*)t240, 0xD8) = 0x0;
                                        At<u64>((void*)t240, 0xE0) = 0x0;
                                        At<u64>((void*)t240, 0xF8) = 0x0;
                                        At<u64>((void*)t240, 0x100) = 0x0;
                                        At<u64>((void*)t240, 0x108) = 0x0;
                                        At<u64>((void*)t240, 0x110) = 0x0;
                                        At<u64>((void*)t240, 0x118) = 0x0;
                                        At<u64>((void*)t240, 0x120) = 0x0;
                                        At<u64>((void*)t240, 0x148) = 0x0;
                                        At<u64>((void*)t240, 0x150) = 0x0;
                                        At<u64>((void*)t240, 0x158) = 0x0;
                                        At<u64>((void*)t240, 0x160) = 0x0;
                                        At<u64>((void*)t240, 0x168) = 0x0;
                                        At<u64>((void*)t240, 0x170) = 0x7F7FFFFFFF7FFFFF;
                                        At<u64>((void*)t240, 0x190) = 0x0;
                                        At<u64>((void*)t240, 0x198) = 0x0;
                                        At<u64>((void*)t240, 0x1A0) = 0x0;
                                        At<u64>((void*)t240, 0x1A8) = 0x0;
                                        u64 v298 = self->mUnk20;
                                        u64 v299 = (u64)(s32)self->mUnk18;
                                        u64 t244 = (u64)(v298 + (u64)(s64)(s32)(u32)v299 * (u64)(s64)(s32)0x1F0u);
                                        u64 t245 = (u64)(t244 - 0x1F0ull);
                                        Pair2 p46 = Fn_ReadProps56E8A0(t245, a1, a2);
                                        u64 r46 = p46.x;
                                        u64 y46 = p46.y;
                                        u32 t246 = (u32)((u32)l21 - 0x1u);
                                        if ((u32)l21 != 0x1u) {
                                            u64 nl20 = y46;
                                            u64 nl21 = (u64)t246;
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u32 v300 = At<u32>(frame, 0x4C);
            u32 t247 = (u32)((u32)l2 + 0x1u);
            if (t247 != v300) {
                l2 = (u64)t247;
                continue;
            } else {
                break;
            }
        }
    }
}
