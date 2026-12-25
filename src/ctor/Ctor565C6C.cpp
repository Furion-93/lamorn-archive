// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013D2B1C[] __asm__("g_71013D2B1C");
extern u8 G_71013D2B4C[] __asm__("g_71013D2B4C");
extern u8 G_71013D2B6C[] __asm__("g_71013D2B6C");
extern u8 G_71013D2BA4[] __asm__("g_71013D2BA4");
extern u8 G_71013D2BF4[] __asm__("g_71013D2BF4");
extern u8 G_71013D2C2C[] __asm__("g_71013D2C2C");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, void*) __asm__("Fn_71002EDCB0");
u32 Fn_71002EE060(u64, void*, void*, u32) __asm__("Fn_71002EE060");
u32 Fn_7100566780(void*) __asm__("Fn_7100566780");
u32 Fn_71005667C0(void*) __asm__("Fn_71005667C0");
u32 Fn_7100566800(void*) __asm__("Fn_7100566800");
u32 Fn_7100566840(void*) __asm__("Fn_7100566840");
u32 Fn_7100566880(void*) __asm__("Fn_7100566880");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
void Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj565C6C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
    u8 mUnk82;  // 0x82
    u8 mUnk83;  // 0x83
    u8 mUnk84;  // 0x84
    u8 mUnk85;  // 0x85
};

void Init565C6C(Obj565C6C* self, u8* a1, u8* a2);

// 0x7100565C6C
void Init565C6C(Obj565C6C* self, u8* a1, u8* a2) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x78];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc8, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x0);
        m6 = v1;
        m4 = r0;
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
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x40;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc8, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc8, 0x0);
                m8 = v9;
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m8 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m9;
            if (v14 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc8, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc8, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m11 = v17;
                m12 = v16;
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m11 = v14;
                m12 = v20;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0x22067D2Cu) {
                if ((s32)m9 <= (s32)0x4A835B31u) {
                    if ((s32)m9 > (s32)0x37698A7Bu) {
                        if (m9 == 0x37698A7Cu) {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc8, 0x0) = 0x0;
                            u32 m15;
                            u32 m16;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                u32 v23 = At<u32>(loc8, 0x0);
                                u32 v24 = At<u32>(a1, 0x38);
                                m15 = v24;
                                m16 = v23;
                            } else {
                                u64 v25 = At<u64>(a1, 0x20);
                                u64 v26 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v25) + v26;
                                u32 v27 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                u64 v28 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                m15 = m11;
                                m16 = v27;
                            }
                            u32 m17;
                            if (m15 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m16);
                                m17 = t8;
                            } else {
                                m17 = m16;
                            }
                            u64 m23;
                            u64 l2 = 0x7;
                            u64 l3 = (u64)(u64)G_71013D2BF4;
                            for (;;) {
                                u64 t9 = (u64)(l2 >> 1);
                                u64 t10 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                                u64 t11 = (u64)(l2 + t10);
                                u64 t12 = (u64)&((u64*)(l3))[t9];
                                u32 v29 = At<u32>((void*)t12, 0x0);
                                u64 t13 = (u64)((v29 < m17) ? t11 : t9);
                                u64 t14 = (u64)((v29 < m17) ? (u64)((u64)t12 + 0x8) : l3);
                                if ((s64)t13 > (s64)0x0ull) {
                                    u64 nl2 = t13;
                                    u64 nl3 = t14;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m23 = t14;
                                    break;
                                }
                            }
                            u32 m26;
                            if (m23 == (u64)(u64)G_71013D2C2C) {
                                m26 = 0x0;
                            } else {
                                u32 v30 = At<u32>((void*)m23, 0x0);
                                u32 m24;
                                if (v30 > m17) {
                                    m24 = 0x0;
                                } else {
                                    u32 v31 = At<u32>((void*)m23, 0x4);
                                    m24 = v31;
                                }
                                m26 = m24;
                            }
                            self->mUnk60 = m26;
                        } else {
                            if (m9 != 0x38F4C100u) {
                                u64 v32 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v33 = At<u64>(a1, 0x10);
                                    u64 l4 = (u64)m13;
                                    u64 l5 = v32;
                                    for (;;) {
                                        u64 t15 = (u64)(v33 - l5);
                                        u64 t16 = (u64)((l4 < t15) ? l4 : t15);
                                        if (t16 == 0) {
                                            u64 v34 = At<u64>(a1, 0x0);
                                            u64 v35 = At<u64>((void*)v34, 0x20);
                                            u32 r4 = ((u32 (*)(void*, u64))v35)(a1, l4);
                                            if (((r4 >> 0) & 1) != 0) {
                                                u64 v36 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l5;
                                                u64 t17 = (u64)(v36 + (u64)m13);
                                                At<u64>(a1, 0x30) = t17;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t18 = (u64)(t16 + l5);
                                            u64 t19 = (u64)(l4 - t16);
                                            if ((u8*)l4 == (u8*)t16) {
                                                u64 v37 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t18;
                                                u64 t20 = (u64)(v37 + (u64)m13);
                                                At<u64>(a1, 0x30) = t20;
                                                break;
                                            } else {
                                                u64 nl4 = t19;
                                                u64 nl5 = t18;
                                                l4 = nl4;
                                                l5 = nl5;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v38 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v32;
                                    u64 t21 = (u64)(v38 + (u64)m13);
                                    At<u64>(a1, 0x30) = t21;
                                }
                            } else {
                                u32 v39 = self->mUnk50;
                                u64 v40 = At<u64>(loc0, 0x0);
                                u32 r5 = Fn_71002EE060(v40, a1, a2, (u64)v39);
                                if (!(r5 == 0)) {
                                    u64 l6 = 0x0;
                                    for (;;) {
                                        u32 v41 = (u32)At<u8>(a1, 0x29);
                                        At<u32>(loc8, 0x0) = 0x0;
                                        u32 m32;
                                        if (v41 == 0) {
                                            Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                            u32 v42 = At<u32>(loc8, 0x0);
                                            m32 = v42;
                                        } else {
                                            u64 v43 = At<u64>(a1, 0x20);
                                            u64 v44 = At<u64>(a1, 0x8);
                                            u64 t22 = (u64)((u8*)v43) + v44;
                                            u32 v45 = At<u32>((void*)t22, 0x0);
                                            At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                                            u64 v46 = At<u64>(a1, 0x30);
                                            At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                                            m32 = v45;
                                        }
                                        u32 v47 = At<u32>(a1, 0x38);
                                        u32 m33;
                                        if (v47 == 0) {
                                            u32 t23 = (u32)__builtin_bswap32(m32);
                                            m33 = t23;
                                        } else {
                                            m33 = m32;
                                        }
                                        if (m33 == 0) {
                                            At<u64>(loc8, 0x0) = 0x0;
                                            At<u64>(loc8, 0x8) = v7;
                                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        } else {
                                            new ((loc8 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m33, a2));
                                        }
                                        u64 v48 = At<u64>(loc8, 0x0);
                                        u64 v49 = At<u64>(loc8, 0x8);
                                        __atomic_add_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v50 = self->mUnk50;
                                        u32 v51 = self->mUnk54;
                                        u32 m38;
                                        if ((s32)v50 >= (s32)v51) {
                                            u64 v52 = At<u64>(loc0, 0x0);
                                            u32 t32 = (u32)(v51 << 1);
                                            u32 t33 = (u32)((v51 == 0x0u) ? 0x4u : t32);
                                            u64 t34 = (u64)(s32)t33;
                                            Fn_ReserveArenaShared(v52, t34);
                                            u32 v53 = self->mUnk50;
                                            m38 = v53;
                                        } else {
                                            m38 = v50;
                                        }
                                        u64 v54 = self->mUnk58;
                                        u32 t35 = (u32)(m38 + 0x1u);
                                        self->mUnk50 = t35;
                                        u64 t36 = (u64)&((Stride<16>*)(v54))[(u64)(s32)m38];
                                        At<u64>((void*)t36, 0x0) = v48;
                                        At<u64>((void*)t36, 0x8) = v49;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m42;
                                        u32 t42 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m42 = t42;
                                        if (!((s32)m42 > (s32)0x0u)) {
                                            u64 v55 = At<u64>((void*)v7, 0x0);
                                            u64 v56 = At<u64>((void*)v55, 0x8);
                                            ((void (*)(u64, u32))v56)(v7, 0x0);
                                        }
                                        u64 v57 = At<u64>(loc8, 0x8);
                                        u32 m44;
                                        u32 t46 = __atomic_sub_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m44 = t46;
                                        if ((s32)m44 <= (s32)0x0u) {
                                            u64 v58 = At<u64>(loc8, 0x8);
                                            u64 v59 = At<u64>((void*)v58, 0x0);
                                            u64 v60 = At<u64>((void*)v59, 0x8);
                                            ((void (*)(u64, u32))v60)(v58, 0x0);
                                        }
                                        u32 t49 = (u32)((u32)l6 + 0x1u);
                                        if (t49 != r5) {
                                            l6 = (u64)t49;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (m9 == 0x22067D2Du) {
                            u64 v61 = At<u64>(a2, 0x8);
                            new ((loc8 + 0x0)) Result(Fn_ReadStringRef3E41D0(a1, v61));
                            u64 v62 = self->mUnk20;
                            u64 v63 = At<u64>(loc8, 0x8);
                            if (v62 == 0) {
                                u64 m57;
                                if (v62 != 0) {
                                    u32 m53;
                                    u32 t50 = __atomic_fetch_sub((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m53 = (u32)(t50 == 0x1u);
                                    if (m53 != 0) {
                                        u64 v64 = self->mUnk20;
                                        if (!(v64 == 0)) {
                                            u64 v65 = At<u64>(G_710182C348, 0x10);
                                            u64 v66 = At<u64>(G_710182C348, 0);
                                            u64 t54 = (u64)(v64 - v66);
                                            u64 t55 = (u64)(t54 >> 17);
                                            u64 t56 = (u64)(t55 & 0x7FFFFFFFFFF8ull);
                                            u64 t57 = (u64)((u8*)v65) + t56;
                                            u64 v67 = At<u64>((void*)t57, 0x0);
                                            u64 v68 = At<u64>(G_710182C368, 0);
                                            u64 t58 = (u64)((v67 == 0x0ull) ? v68 : v67);
                                            if (!(t58 == 0)) {
                                                u64 v69 = At<u64>((void*)t58, 0x0);
                                                u64 v70 = At<u64>((void*)v69, 0x30);
                                                ((void (*)(u64, u64))v70)(t58, v64);
                                            }
                                        }
                                    }
                                    u64 v71 = At<u64>(loc8, 0x8);
                                    m57 = v71;
                                } else {
                                    m57 = v63;
                                }
                                u64 v72 = At<u64>(loc8, 0x0);
                                self->mUnk18 = v72;
                                self->mUnk20 = m57;
                                u64 v73 = At<u64>(loc8, 0x10);
                                self->mUnk28 = v73;
                                if (!(m57 == 0)) {
                                    __atomic_add_fetch((u32*)((u8*)m57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u64 v74 = At<u64>(loc8, 0x8);
                                    if (!(v74 == 0)) {
                                        u32 m62;
                                        u32 t63 = __atomic_fetch_sub((u32*)((u8*)v74 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m62 = (u32)(t63 != 0x1u);
                                        if (!(m62 != 0)) {
                                            u64 v75 = At<u64>(loc8, 0x8);
                                            if (!(v75 == 0)) {
                                                u64 v76 = At<u64>(G_710182C348, 0x10);
                                                u64 v77 = At<u64>(G_710182C348, 0);
                                                u64 t67 = (u64)(v75 - v77);
                                                u64 t68 = (u64)(t67 >> 17);
                                                u64 t69 = (u64)(t68 & 0x7FFFFFFFFFF8ull);
                                                u64 t70 = (u64)((u8*)v76) + t69;
                                                u64 v78 = At<u64>((void*)t70, 0x0);
                                                u64 v79 = At<u64>(G_710182C368, 0);
                                                u64 t71 = (u64)((v78 == 0x0ull) ? v79 : v78);
                                                if (!(t71 == 0)) {
                                                    u64 v80 = At<u64>((void*)t71, 0x0);
                                                    u64 v81 = At<u64>((void*)v80, 0x30);
                                                    ((void (*)(u64, u64))v81)(t71, v75);
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (v62 == v63) {
                                    u64 v82 = At<u64>(loc8, 0x0);
                                    self->mUnk18 = v82;
                                    u64 v83 = At<u64>(loc8, 0x10);
                                    self->mUnk28 = v83;
                                    u32 m68;
                                    u32 t72 = __atomic_fetch_sub((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m68 = (u32)(t72 != 0x1u);
                                    if (!(m68 != 0)) {
                                        u64 v84 = At<u64>(loc8, 0x8);
                                        if (!(v84 == 0)) {
                                            u64 v85 = At<u64>(G_710182C348, 0x10);
                                            u64 v86 = At<u64>(G_710182C348, 0);
                                            u64 t76 = (u64)(v84 - v86);
                                            u64 t77 = (u64)(t76 >> 17);
                                            u64 t78 = (u64)(t77 & 0x7FFFFFFFFFF8ull);
                                            u64 t79 = (u64)((u8*)v85) + t78;
                                            u64 v87 = At<u64>((void*)t79, 0x0);
                                            u64 v88 = At<u64>(G_710182C368, 0);
                                            u64 t80 = (u64)((v87 == 0x0ull) ? v88 : v87);
                                            if (!(t80 == 0)) {
                                                u64 v89 = At<u64>((void*)t80, 0x0);
                                                u64 v90 = At<u64>((void*)v89, 0x30);
                                                ((void (*)(u64, u64))v90)(t80, v84);
                                            }
                                        }
                                    }
                                } else {
                                    u64 m78;
                                    if (v62 != 0) {
                                        u32 m74;
                                        u32 t81 = __atomic_fetch_sub((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m74 = (u32)(t81 == 0x1u);
                                        if (m74 != 0) {
                                            u64 v91 = self->mUnk20;
                                            if (!(v91 == 0)) {
                                                u64 v92 = At<u64>(G_710182C348, 0x10);
                                                u64 v93 = At<u64>(G_710182C348, 0);
                                                u64 t85 = (u64)(v91 - v93);
                                                u64 t86 = (u64)(t85 >> 17);
                                                u64 t87 = (u64)(t86 & 0x7FFFFFFFFFF8ull);
                                                u64 t88 = (u64)((u8*)v92) + t87;
                                                u64 v94 = At<u64>((void*)t88, 0x0);
                                                u64 v95 = At<u64>(G_710182C368, 0);
                                                u64 t89 = (u64)((v94 == 0x0ull) ? v95 : v94);
                                                if (!(t89 == 0)) {
                                                    u64 v96 = At<u64>((void*)t89, 0x0);
                                                    u64 v97 = At<u64>((void*)v96, 0x30);
                                                    ((void (*)(u64, u64))v97)(t89, v91);
                                                }
                                            }
                                        }
                                        u64 v98 = At<u64>(loc8, 0x8);
                                        m78 = v98;
                                    } else {
                                        m78 = v63;
                                    }
                                    u64 v99 = At<u64>(loc8, 0x0);
                                    self->mUnk18 = v99;
                                    self->mUnk20 = m78;
                                    u64 v100 = At<u64>(loc8, 0x10);
                                    self->mUnk28 = v100;
                                    if (!(m78 == 0)) {
                                        __atomic_add_fetch((u32*)((u8*)m78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u64 v101 = At<u64>(loc8, 0x8);
                                        if (!(v101 == 0)) {
                                            u32 m83;
                                            u32 t94 = __atomic_fetch_sub((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                            m83 = (u32)(t94 != 0x1u);
                                            if (!(m83 != 0)) {
                                                u64 v102 = At<u64>(loc8, 0x8);
                                                if (!(v102 == 0)) {
                                                    u64 v103 = At<u64>(G_710182C348, 0x10);
                                                    u64 v104 = At<u64>(G_710182C348, 0);
                                                    u64 t98 = (u64)(v102 - v104);
                                                    u64 t99 = (u64)(t98 >> 17);
                                                    u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);
                                                    u64 t101 = (u64)((u8*)v103) + t100;
                                                    u64 v105 = At<u64>((void*)t101, 0x0);
                                                    u64 v106 = At<u64>(G_710182C368, 0);
                                                    u64 t102 = (u64)((v105 == 0x0ull) ? v106 : v105);
                                                    if (!(t102 == 0)) {
                                                        u64 v107 = At<u64>((void*)t102, 0x0);
                                                        u64 v108 = At<u64>((void*)v107, 0x30);
                                                        ((void (*)(u64, u64))v108)(t102, v102);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0x307B3B05u) {
                                u64 v109 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v110 = At<u64>(a1, 0x10);
                                    u64 l7 = (u64)m13;
                                    u64 l8 = v109;
                                    for (;;) {
                                        u64 t103 = (u64)(v110 - l8);
                                        u64 t104 = (u64)((l7 < t103) ? l7 : t103);
                                        if (t104 == 0) {
                                            u64 v111 = At<u64>(a1, 0x0);
                                            u64 v112 = At<u64>((void*)v111, 0x20);
                                            u32 r17 = ((u32 (*)(void*, u64))v112)(a1, l7);
                                            if (((r17 >> 0) & 1) != 0) {
                                                u64 v113 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l8;
                                                u64 t105 = (u64)(v113 + (u64)m13);
                                                At<u64>(a1, 0x30) = t105;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t106 = (u64)(t104 + l8);
                                            u64 t107 = (u64)(l7 - t104);
                                            if ((u8*)l7 == (u8*)t104) {
                                                u64 v114 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t106;
                                                u64 t108 = (u64)(v114 + (u64)m13);
                                                At<u64>(a1, 0x30) = t108;
                                                break;
                                            } else {
                                                u64 nl7 = t107;
                                                u64 nl8 = t106;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v115 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v109;
                                    u64 t109 = (u64)(v115 + (u64)m13);
                                    At<u64>(a1, 0x30) = t109;
                                }
                            } else {
                                u32 v116 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m93;
                                if (v116 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                    u32 v117 = (u32)At<u8>(loc8, 0x0);
                                    m93 = v117;
                                } else {
                                    u64 v118 = At<u64>(a1, 0x20);
                                    u64 v119 = At<u64>(a1, 0x8);
                                    u64 t110 = (u64)((u8*)v118) + v119;
                                    u32 v120 = (u32)At<u8>((void*)t110, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v119 + 0x1;
                                    u64 v121 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v121 + 0x1;
                                    m93 = v120;
                                }
                                u32 t111 = (u32)((m93 != 0x0u) ? 1 : 0);
                                self->mUnk81 = (u8)t111;
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x542095A1u) {
                        if (m9 == 0x4A835B32u) {
                            u32 v122 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m101;
                            if (v122 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                u32 v123 = (u32)At<u8>(loc8, 0x0);
                                m101 = v123;
                            } else {
                                u64 v124 = At<u64>(a1, 0x20);
                                u64 v125 = At<u64>(a1, 0x8);
                                u64 t112 = (u64)((u8*)v124) + v125;
                                u32 v126 = (u32)At<u8>((void*)t112, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v125 + 0x1;
                                u64 v127 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v127 + 0x1;
                                m101 = v126;
                            }
                            u32 t113 = (u32)((m101 != 0x0u) ? 1 : 0);
                            self->mUnk82 = (u8)t113;
                        } else {
                            if (m9 != 0x4A8BDE83u) {
                                u64 v128 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v129 = At<u64>(a1, 0x10);
                                    u64 l9 = (u64)m13;
                                    u64 l10 = v128;
                                    for (;;) {
                                        u64 t114 = (u64)(v129 - l10);
                                        u64 t115 = (u64)((l9 < t114) ? l9 : t114);
                                        if (t115 == 0) {
                                            u64 v130 = At<u64>(a1, 0x0);
                                            u64 v131 = At<u64>((void*)v130, 0x20);
                                            u32 r20 = ((u32 (*)(void*, u64))v131)(a1, l9);
                                            if (((r20 >> 0) & 1) != 0) {
                                                u64 v132 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l10;
                                                u64 t116 = (u64)(v132 + (u64)m13);
                                                At<u64>(a1, 0x30) = t116;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t117 = (u64)(t115 + l10);
                                            u64 t118 = (u64)(l9 - t115);
                                            if ((u8*)l9 == (u8*)t115) {
                                                u64 v133 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t117;
                                                u64 t119 = (u64)(v133 + (u64)m13);
                                                At<u64>(a1, 0x30) = t119;
                                                break;
                                            } else {
                                                u64 nl9 = t118;
                                                u64 nl10 = t117;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v134 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v128;
                                    u64 t120 = (u64)(v134 + (u64)m13);
                                    At<u64>(a1, 0x30) = t120;
                                }
                            } else {
                                u32 v135 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m108;
                                u32 m109;
                                if (v135 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                    u32 v136 = At<u32>(loc8, 0x0);
                                    u32 v137 = At<u32>(a1, 0x38);
                                    m108 = v137;
                                    m109 = v136;
                                } else {
                                    u64 v138 = At<u64>(a1, 0x20);
                                    u64 v139 = At<u64>(a1, 0x8);
                                    u64 t121 = (u64)((u8*)v138) + v139;
                                    u32 v140 = At<u32>((void*)t121, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v139 + 0x4;
                                    u64 v141 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v141 + 0x4;
                                    m108 = m11;
                                    m109 = v140;
                                }
                                u32 m110;
                                if (m108 == 0) {
                                    u32 t122 = (u32)__builtin_bswap32(m109);
                                    m110 = t122;
                                } else {
                                    m110 = m109;
                                }
                                u64 m116;
                                u64 l11 = 0x7;
                                u64 l12 = (u64)(u64)G_71013D2B6C;
                                for (;;) {
                                    u64 t123 = (u64)(l11 >> 1);
                                    u64 t124 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                                    u64 t125 = (u64)(l11 + t124);
                                    u64 t126 = (u64)&((u64*)(l12))[t123];
                                    u32 v142 = At<u32>((void*)t126, 0x0);
                                    u64 t127 = (u64)((v142 < m110) ? t125 : t123);
                                    u64 t128 = (u64)((v142 < m110) ? (u64)((u64)t126 + 0x8) : l12);
                                    if ((s64)t127 > (s64)0x0ull) {
                                        u64 nl11 = t127;
                                        u64 nl12 = t128;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m116 = t128;
                                        break;
                                    }
                                }
                                u32 m119;
                                if (m116 == (u64)(u64)G_71013D2BA4) {
                                    m119 = 0x0;
                                } else {
                                    u32 v143 = At<u32>((void*)m116, 0x0);
                                    u32 m117;
                                    if (v143 > m110) {
                                        m117 = 0x0;
                                    } else {
                                        u32 v144 = At<u32>((void*)m116, 0x4);
                                        m117 = v144;
                                    }
                                    m119 = m117;
                                }
                                self->mUnk6C = m119;
                            }
                        }
                    } else {
                        if (m9 == 0x542095A2u) {
                            u32 v145 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m125;
                            if (v145 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                u32 v146 = (u32)At<u8>(loc8, 0x0);
                                m125 = v146;
                            } else {
                                u64 v147 = At<u64>(a1, 0x20);
                                u64 v148 = At<u64>(a1, 0x8);
                                u64 t129 = (u64)((u8*)v147) + v148;
                                u32 v149 = (u32)At<u8>((void*)t129, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v148 + 0x1;
                                u64 v150 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v150 + 0x1;
                                m125 = v149;
                            }
                            u32 t130 = (u32)((m125 != 0x0u) ? 1 : 0);
                            self->mUnk83 = (u8)t130;
                        } else {
                            if (m9 == 0x61164606u) {
                                u32 v151 = (u32)At<u8>(a1, 0x29);
                                At<u8>(loc8, 0x0) = 0x0;
                                u32 m127;
                                if (v151 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                    u32 v152 = (u32)At<u8>(loc8, 0x0);
                                    m127 = v152;
                                } else {
                                    u64 v153 = At<u64>(a1, 0x20);
                                    u64 v154 = At<u64>(a1, 0x8);
                                    u64 t131 = (u64)((u8*)v153) + v154;
                                    u32 v155 = (u32)At<u8>((void*)t131, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v154 + 0x1;
                                    u64 v156 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v156 + 0x1;
                                    m127 = v155;
                                }
                                u32 t132 = (u32)((m127 != 0x0u) ? 1 : 0);
                                self->mUnk80 = (u8)t132;
                            } else {
                                if (m9 != 0x6CFA3487u) {
                                    u64 v157 = At<u64>(a1, 0x8);
                                    if (m13 != 0) {
                                        u64 v158 = At<u64>(a1, 0x10);
                                        u64 l13 = (u64)m13;
                                        u64 l14 = v157;
                                        for (;;) {
                                            u64 t133 = (u64)(v158 - l14);
                                            u64 t134 = (u64)((l13 < t133) ? l13 : t133);
                                            if (t134 == 0) {
                                                u64 v159 = At<u64>(a1, 0x0);
                                                u64 v160 = At<u64>((void*)v159, 0x20);
                                                u32 r24 = ((u32 (*)(void*, u64))v160)(a1, l13);
                                                if (((r24 >> 0) & 1) != 0) {
                                                    u64 v161 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l14;
                                                    u64 t135 = (u64)(v161 + (u64)m13);
                                                    At<u64>(a1, 0x30) = t135;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t136 = (u64)(t134 + l14);
                                                u64 t137 = (u64)(l13 - t134);
                                                if (l13 == t134) {
                                                    u64 v162 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t136;
                                                    u64 t138 = (u64)(v162 + (u64)m13);
                                                    At<u64>(a1, 0x30) = t138;
                                                    break;
                                                } else {
                                                    u64 nl13 = t137;
                                                    u64 nl14 = t136;
                                                    l13 = nl13;
                                                    l14 = nl14;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v163 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v157;
                                        u64 t139 = (u64)(v163 + (u64)m13);
                                        At<u64>(a1, 0x30) = t139;
                                    }
                                } else {
                                    Fn_ReadVector3((loc8 + 0x0), a1);
                                    f32 v164 = At<f32>(loc8, 0x8);
                                    self->mUnk38 = v164;
                                    u64 v165 = At<u64>(loc8, 0x0);
                                    self->mUnk30 = v165;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 <= (s32)0xFB08654Du) {
                    if ((s32)m9 > (s32)0xAF798150u) {
                        if (m9 == 0xAF798151u) {
                            u32 v166 = (u32)At<u8>(a1, 0x29);
                            At<u8>(loc8, 0x0) = 0x0;
                            u32 m144;
                            if (v166 == 0) {
                                Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                u32 v167 = (u32)At<u8>(loc8, 0x0);
                                m144 = v167;
                            } else {
                                u64 v168 = At<u64>(a1, 0x20);
                                u64 v169 = At<u64>(a1, 0x8);
                                u64 t140 = (u64)((u8*)v168) + v169;
                                u32 v170 = (u32)At<u8>((void*)t140, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v169 + 0x1;
                                u64 v171 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v171 + 0x1;
                                m144 = v170;
                            }
                            u32 t141 = (u32)((m144 != 0x0u) ? 1 : 0);
                            self->mUnk85 = (u8)t141;
                        } else {
                            if (m9 != 0xD57CE28Fu) {
                                u64 v172 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v173 = At<u64>(a1, 0x10);
                                    u64 l15 = (u64)m13;
                                    u64 l16 = v172;
                                    for (;;) {
                                        u64 t142 = (u64)(v173 - l16);
                                        u64 t143 = (u64)((l15 < t142) ? l15 : t142);
                                        if (t143 == 0) {
                                            u64 v174 = At<u64>(a1, 0x0);
                                            u64 v175 = At<u64>((void*)v174, 0x20);
                                            u32 r27 = ((u32 (*)(void*, u64))v175)(a1, l15);
                                            if (((r27 >> 0) & 1) != 0) {
                                                u64 v176 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l16;
                                                u64 t144 = (u64)(v176 + (u64)m13);
                                                At<u64>(a1, 0x30) = t144;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t145 = (u64)(t143 + l16);
                                            u64 t146 = (u64)(l15 - t143);
                                            if (l15 == t143) {
                                                u64 v177 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t145;
                                                u64 t147 = (u64)(v177 + (u64)m13);
                                                At<u64>(a1, 0x30) = t147;
                                                break;
                                            } else {
                                                u64 nl15 = t146;
                                                u64 nl16 = t145;
                                                l15 = nl15;
                                                l16 = nl16;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v178 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v172;
                                    u64 t148 = (u64)(v178 + (u64)m13);
                                    At<u64>(a1, 0x30) = t148;
                                }
                            } else {
                                u32 r28 = Fn_7100566840(a1);
                                self->mUnk7C = r28;
                            }
                        }
                    } else {
                        if (m9 == 0x879EBA87u) {
                            u32 r29 = Fn_7100566880(a1);
                            self->mUnk68 = r29;
                        } else {
                            if (m9 != 0x9161614Du) {
                                u64 v179 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v180 = At<u64>(a1, 0x10);
                                    u64 l17 = (u64)m13;
                                    u64 l18 = v179;
                                    for (;;) {
                                        u64 t149 = (u64)(v180 - l18);
                                        u64 t150 = (u64)((l17 < t149) ? l17 : t149);
                                        if (t150 == 0) {
                                            u64 v181 = At<u64>(a1, 0x0);
                                            u64 v182 = At<u64>((void*)v181, 0x20);
                                            u32 r30 = ((u32 (*)(void*, u64))v182)(a1, l17);
                                            if (((r30 >> 0) & 1) != 0) {
                                                u64 v183 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l18;
                                                u64 t151 = (u64)(v183 + (u64)m13);
                                                At<u64>(a1, 0x30) = t151;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t152 = (u64)(t150 + l18);
                                            u64 t153 = (u64)(l17 - t150);
                                            if (l17 == t150) {
                                                u64 v184 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t152;
                                                u64 t154 = (u64)(v184 + (u64)m13);
                                                At<u64>(a1, 0x30) = t154;
                                                break;
                                            } else {
                                                u64 nl17 = t153;
                                                u64 nl18 = t152;
                                                l17 = nl17;
                                                l18 = nl18;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v185 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v179;
                                    u64 t155 = (u64)(v185 + (u64)m13);
                                    At<u64>(a1, 0x30) = t155;
                                }
                            } else {
                                u32 v186 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc8, 0x0) = 0x0;
                                u32 m160;
                                u32 m161;
                                if (v186 == 0) {
                                    Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);
                                    u32 v187 = At<u32>(loc8, 0x0);
                                    u32 v188 = At<u32>(a1, 0x38);
                                    m160 = v188;
                                    m161 = v187;
                                } else {
                                    u64 v189 = At<u64>(a1, 0x20);
                                    u64 v190 = At<u64>(a1, 0x8);
                                    u64 t156 = (u64)((u8*)v189) + v190;
                                    u32 v191 = At<u32>((void*)t156, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v190 + 0x4;
                                    u64 v192 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v192 + 0x4;
                                    m160 = m11;
                                    m161 = v191;
                                }
                                u32 m162;
                                if (m160 == 0) {
                                    u32 t157 = (u32)__builtin_bswap32(m161);
                                    m162 = t157;
                                } else {
                                    m162 = m161;
                                }
                                u64 m168;
                                u64 l19 = 0x6;
                                u64 l20 = (u64)(u64)G_71013D2B1C;
                                for (;;) {
                                    u64 t158 = (u64)(l19 >> 1);
                                    u64 t159 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l19 >> 1));
                                    u64 t160 = (u64)(l19 + t159);
                                    u64 t161 = (u64)&((u64*)(l20))[t158];
                                    u32 v193 = At<u32>((void*)t161, 0x0);
                                    u64 t162 = (u64)((v193 < m162) ? t160 : t158);
                                    u64 t163 = (u64)((v193 < m162) ? (u64)((u64)t161 + 0x8) : l20);
                                    if ((s64)t162 > (s64)0x0ull) {
                                        u64 nl19 = t162;
                                        u64 nl20 = t163;
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        m168 = t163;
                                        break;
                                    }
                                }
                                u32 m171;
                                if (m168 == (u64)(u64)G_71013D2B4C) {
                                    m171 = 0x1;
                                } else {
                                    u32 v194 = At<u32>((void*)m168, 0x0);
                                    u32 m169;
                                    if (v194 > m162) {
                                        m169 = 0x1;
                                    } else {
                                        u32 v195 = At<u32>((void*)m168, 0x4);
                                        m169 = v195;
                                    }
                                    m171 = m169;
                                }
                                self->mUnk64 = m171;
                            }
                        }
                    }
                } else {
                    if ((s32)m9 <= (s32)0x26A6F36u) {
                        if (m9 == 0xFB08654Eu) {
                            u32 r32 = Fn_7100566780(a1);
                            self->mUnk70 = r32;
                        } else {
                            if (m9 != 0x2571A08u) {
                                u64 v196 = At<u64>(a1, 0x8);
                                if (m13 != 0) {
                                    u64 v197 = At<u64>(a1, 0x10);
                                    u64 l21 = (u64)m13;
                                    u64 l22 = v196;
                                    for (;;) {
                                        u64 t164 = (u64)(v197 - l22);
                                        u64 t165 = (u64)((l21 < t164) ? l21 : t164);
                                        if (t165 == 0) {
                                            u64 v198 = At<u64>(a1, 0x0);
                                            u64 v199 = At<u64>((void*)v198, 0x20);
                                            u32 r33 = ((u32 (*)(void*, u64))v199)(a1, l21);
                                            if (((r33 >> 0) & 1) != 0) {
                                                u64 v200 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = l22;
                                                u64 t166 = (u64)(v200 + (u64)m13);
                                                At<u64>(a1, 0x30) = t166;
                                                break;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            u64 t167 = (u64)(t165 + l22);
                                            u64 t168 = (u64)(l21 - t165);
                                            if (l21 == t165) {
                                                u64 v201 = At<u64>(a1, 0x30);
                                                At<u64>(a1, 0x8) = t167;
                                                u64 t169 = (u64)(v201 + (u64)m13);
                                                At<u64>(a1, 0x30) = t169;
                                                break;
                                            } else {
                                                u64 nl21 = t168;
                                                u64 nl22 = t167;
                                                l21 = nl21;
                                                l22 = nl22;
                                                continue;
                                            }
                                        }
                                    }
                                } else {
                                    u64 v202 = At<u64>(a1, 0x30);
                                    At<u64>(a1, 0x8) = v196;
                                    u64 t170 = (u64)(v202 + (u64)m13);
                                    At<u64>(a1, 0x30) = t170;
                                }
                            } else {
                                Fn_ReadVector3((loc8 + 0x0), a1);
                                f32 v203 = At<f32>(loc8, 0x8);
                                self->mUnk10 = v203;
                                u64 v204 = At<u64>(loc8, 0x0);
                                self->mUnk08 = v204;
                            }
                        }
                    } else {
                        if (m9 == 0x26A6F37u) {
                            u32 r35 = Fn_7100566800(a1);
                            self->mUnk78 = r35;
                        } else {
                            if (m9 == 0xF3CCFCEu) {
                                u32 r36 = Fn_71005667C0(a1);
                                self->mUnk74 = r36;
                            } else {
                                if (m9 != 0x20A7BFF1u) {
                                    u64 v205 = At<u64>(a1, 0x8);
                                    if (m13 != 0) {
                                        u64 v206 = At<u64>(a1, 0x10);
                                        u64 l23 = (u64)m13;
                                        u64 l24 = v205;
                                        for (;;) {
                                            u64 t171 = (u64)(v206 - l24);
                                            u64 t172 = (u64)((l23 < t171) ? l23 : t171);
                                            if (t172 == 0) {
                                                u64 v207 = At<u64>(a1, 0x0);
                                                u64 v208 = At<u64>((void*)v207, 0x20);
                                                u32 r37 = ((u32 (*)(void*, u64))v208)(a1, l23);
                                                if (((r37 >> 0) & 1) != 0) {
                                                    u64 v209 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = l24;
                                                    u64 t173 = (u64)(v209 + (u64)m13);
                                                    At<u64>(a1, 0x30) = t173;
                                                    break;
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                u64 t174 = (u64)(t172 + l24);
                                                u64 t175 = (u64)(l23 - t172);
                                                if (l23 == t172) {
                                                    u64 v210 = At<u64>(a1, 0x30);
                                                    At<u64>(a1, 0x8) = t174;
                                                    u64 t176 = (u64)(v210 + (u64)m13);
                                                    At<u64>(a1, 0x30) = t176;
                                                    break;
                                                } else {
                                                    u64 nl23 = t175;
                                                    u64 nl24 = t174;
                                                    l23 = nl23;
                                                    l24 = nl24;
                                                    continue;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 v211 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = v205;
                                        u64 t177 = (u64)(v211 + (u64)m13);
                                        At<u64>(a1, 0x30) = t177;
                                    }
                                } else {
                                    u32 v212 = (u32)At<u8>(a1, 0x29);
                                    At<u8>(loc8, 0x0) = 0x0;
                                    u32 m193;
                                    if (v212 == 0) {
                                        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x1, 0x0);
                                        u32 v213 = (u32)At<u8>(loc8, 0x0);
                                        m193 = v213;
                                    } else {
                                        u64 v214 = At<u64>(a1, 0x20);
                                        u64 v215 = At<u64>(a1, 0x8);
                                        u64 t178 = (u64)((u8*)v214) + v215;
                                        u32 v216 = (u32)At<u8>((void*)t178, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v215 + 0x1;
                                        u64 v217 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v217 + 0x1;
                                        m193 = v216;
                                    }
                                    u32 t179 = (u32)((m193 != 0x0u) ? 1 : 0);
                                    self->mUnk84 = (u8)t179;
                                }
                            }
                        }
                    }
                }
            }
            u32 t180 = (u32)((u32)l1 + 0x1u);
            if (t180 != t2) {
                l1 = (u64)t180;
                continue;
            } else {
                break;
            }
        }
    }
}
