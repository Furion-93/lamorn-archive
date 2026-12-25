// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
void Fn_71003628D0(void*, void*, u64) __asm__("Fn_71003628D0");
u64 Fn_7100536220(void*, void*, u64, u64) __asm__("Fn_7100536220");
Pair2 Fn_71005D8B4C(u64, void*, u64) __asm__("Fn_71005D8B4C");
Pair2 Fn_71005D8F80(u64, void*, u64, u64) __asm__("Fn_71005D8F80");
void Fn_71005D91B8(u64, u64) __asm__("Fn_71005D91B8");
u64 Fn_CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*, u64) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReserveArenaShared53643C(u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj5D836C {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_71005D836C(Obj5D836C* self, u8* a1, u64 a2) __asm__("Fn_71005D836C");

// 0x71005D836C
void Fn_71005D836C(Obj5D836C* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x90];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    At<u32>(frame, 0x1C) = t2;
    if (!(t2 == 0)) {
        At<void*>(frame, 0x10) = (u8*)self + 0x20;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x20);  // warm 1
                m8 = v9;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // warm 1
                u32 v16 = (u32)At<u16>(frame, 0x20);  // warm 1
                u32 v17 = At<u32>(a1, 0x38);  // warm 1
                m11 = v17;  // warm 1
                m12 = v16;  // warm 1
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0x1F8FFA85u) {
                if ((s32)m9 > (s32)0x3B6BBF4Du) {
                    if (m9 != 0x50B6A707u) {
                        if (m9 != 0x3B6BBF4Eu) {  // warm 1
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                        } else {
                            Fn_71003628D0((u8*)self + 0x70, a1, a2);  // warm 1
                        }
                    } else {
                        u32 v22 = self->mUnk50;
                        At<void*>(frame, 0x8) = (u8*)self + 0x40;
                        u64 r5 = Fn_7100536220((u8*)self + 0x40, a1, a2, (u64)v22);
                        if (!((u32)r5 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v23 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m16;
                                if (v23 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                                    u32 v24 = At<u32>(frame, 0x20);  // warm 1
                                    m16 = v24;  // warm 1
                                } else {
                                    u64 v25 = At<u64>(a1, 0x20);
                                    u64 v26 = At<u64>(a1, 0x8);
                                    u64 t7 = (u64)((u8*)v25) + v26;
                                    u32 v27 = At<u32>((void*)t7, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                                    u64 v28 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                                    m16 = v27;
                                }
                                u32 v29 = At<u32>(a1, 0x38);
                                u32 m17;
                                if (v29 == 0) {
                                    u32 t8 = (u32)__builtin_bswap32(m16);  // warm 1
                                    m17 = t8;  // warm 1
                                } else {
                                    m17 = m16;
                                }
                                if (m17 == 0) {
                                    At<u64>(frame, 0x20) = 0x0;
                                    At<u64>(frame, 0x28) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m17, a2));
                                }
                                u64 v30 = At<u64>(frame, 0x20);
                                u64 v31 = At<u64>(frame, 0x28);
                                __atomic_add_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v32 = self->mUnk50;
                                u32 v33 = self->mUnk54;
                                u32 m22;
                                if ((s32)v32 >= (s32)v33) {
                                    u64 v34 = At<u64>(frame, 0x8);  // warm 1
                                    u32 t17 = (u32)(v33 << 1);  // warm 1
                                    u32 t18 = (u32)((v33 == 0x0u) ? 0x4u : t17);  // warm 1
                                    u64 t19 = (u64)(s32)t18;  // warm 1
                                    Fn_ReserveArenaShared53643C(v34, t19);  // warm 1
                                    u32 v35 = self->mUnk50;  // warm 1
                                    m22 = v35;  // warm 1
                                } else {
                                    m22 = v32;
                                }
                                u64 v36 = self->mUnk58;
                                u32 t20 = (u32)(m22 + 0x1u);
                                self->mUnk50 = t20;
                                u64 t21 = (u64)(v36 + ((u64)(s32)m22 << 4));
                                At<u64>((void*)t21, 0x0) = v30;
                                At<u64>((void*)t21, 0x8) = v31;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m26;
                                u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m26 = t27;
                                if ((s32)m26 <= (s32)0x0u) {
                                    u64 v37 = At<u64>((void*)v7, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x8);
                                    ((void (*)(u64, u64))v38)(v7, JUNK_X(1));
                                }
                                u64 v39 = At<u64>(frame, 0x28);
                                u32 m28;
                                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m28 = t31;
                                if ((s32)m28 <= (s32)0x0u) {
                                    u64 v40 = At<u64>(frame, 0x28);  // warm 1
                                    u64 v41 = At<u64>((void*)v40, 0x0);  // warm 1
                                    u64 v42 = At<u64>((void*)v41, 0x8);  // warm 1
                                    ((void (*)(u64, u64))v42)(v40, JUNK_X(1));  // warm 1
                                }
                                u32 t34 = (u32)((u32)l2 + 0x1u);
                                if (t34 != (u32)r5) {
                                    l2 = (u64)t34;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    if (m9 != 0x349368F6u) {
                        if (m9 != 0x1F8FFA86u) {
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                        } else {
                            Fn_ReadBool((u8*)self + 0x7C, a1, a2);
                        }
                    } else {
                        u32 v43 = self->mUnk10;
                        u64 r13 = Fn_7100536220(self, a1, a2, (u64)v43);
                        if (!((u32)r13 == 0)) {
                            u64 l3 = 0x0;
                            for (;;) {
                                u32 v44 = (u32)At<u8>(a1, 0x29);
                                At<u32>(frame, 0x20) = 0x0;
                                u32 m36;
                                if (v44 == 0) {
                                    Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                                    u32 v45 = At<u32>(frame, 0x20);  // warm 1
                                    m36 = v45;  // warm 1
                                } else {
                                    u64 v46 = At<u64>(a1, 0x20);
                                    u64 v47 = At<u64>(a1, 0x8);
                                    u64 t35 = (u64)((u8*)v46) + v47;
                                    u32 v48 = At<u32>((void*)t35, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v47 + 0x4;
                                    u64 v49 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v49 + 0x4;
                                    m36 = v48;
                                }
                                u32 v50 = At<u32>(a1, 0x38);
                                u32 m37;
                                if (v50 == 0) {
                                    u32 t36 = (u32)__builtin_bswap32(m36);  // warm 1
                                    m37 = t36;  // warm 1
                                } else {
                                    m37 = m36;
                                }
                                if (m37 == 0) {
                                    At<u64>(frame, 0x20) = 0x0;
                                    At<u64>(frame, 0x28) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                } else {
                                    new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m37, a2));
                                }
                                u64 v51 = At<u64>(frame, 0x20);
                                u64 v52 = At<u64>(frame, 0x28);
                                __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v53 = self->mUnk10;
                                u32 v54 = self->mUnk14;
                                u32 m42;
                                if ((s32)v53 >= (s32)v54) {
                                    u32 t45 = (u32)(v54 << 1);  // warm 1
                                    u32 t46 = (u32)((v54 == 0x0u) ? 0x4u : t45);  // warm 1
                                    u64 t47 = (u64)(s32)t46;  // warm 1
                                    Fn_ReserveArenaShared53643C((u64)(u64)self, t47);  // warm 1
                                    u32 v55 = self->mUnk10;  // warm 1
                                    m42 = v55;  // warm 1
                                } else {
                                    m42 = v53;
                                }
                                u64 v56 = self->mUnk18;
                                u32 t48 = (u32)(m42 + 0x1u);
                                self->mUnk10 = t48;
                                u64 t49 = (u64)(v56 + ((u64)(s32)m42 << 4));
                                At<u64>((void*)t49, 0x0) = v51;
                                At<u64>((void*)t49, 0x8) = v52;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m46;
                                u32 t55 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m46 = t55;
                                if ((s32)m46 <= (s32)0x0u) {
                                    u64 v57 = At<u64>((void*)v7, 0x0);
                                    u64 v58 = At<u64>((void*)v57, 0x8);
                                    ((void (*)(u64, u64))v58)(v7, JUNK_X(1));
                                }
                                u64 v59 = At<u64>(frame, 0x28);
                                u32 m48;
                                u32 t59 = __atomic_sub_fetch((u32*)((u8*)v59 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m48 = t59;
                                if ((s32)m48 <= (s32)0x0u) {
                                    u64 v60 = At<u64>(frame, 0x28);  // warm 1
                                    u64 v61 = At<u64>((void*)v60, 0x0);  // warm 1
                                    u64 v62 = At<u64>((void*)v61, 0x8);  // warm 1
                                    ((void (*)(u64, u64))v62)(v60, JUNK_X(1));  // warm 1
                                }
                                u32 t62 = (u32)((u32)l3 + 0x1u);
                                if (t62 != (u32)r13) {
                                    l3 = (u64)t62;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0xF912BE67u) {
                    if (m9 != 0xBD4724Au) {
                        if (m9 != 0xF912BE68u) {  // warm 1
                            Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                        } else {
                            Fn_71003628D0((u8*)self + 0x78, a1, a2);  // warm 1
                        }
                    } else {
                        u32 v63 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x20) = 0x0;
                        u32 m59;
                        u32 m58;
                        if (v63 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);  // warm 1
                            u32 v64 = At<u32>(frame, 0x20);  // warm 1
                            u32 v65 = At<u32>(a1, 0x38);  // warm 1
                            m59 = v65;  // warm 1
                            m58 = v64;  // warm 1
                        } else {
                            u64 v66 = At<u64>(a1, 0x20);
                            u64 v67 = At<u64>(a1, 0x8);
                            u64 t63 = (u64)((u8*)v66) + v67;
                            u32 v68 = At<u32>((void*)t63, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v67 + 0x4;
                            u64 v69 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v69 + 0x4;
                            m59 = m11;
                            m58 = v68;
                        }
                        u32 m60;
                        if (m59 == 0) {
                            u32 t64 = (u32)__builtin_bswap32(m58);  // warm 1
                            m60 = t64;  // warm 1
                        } else {
                            m60 = m58;
                        }
                        if (m60 == 0) {
                            At<u64>(frame, 0x20) = 0x0;
                            At<u64>(frame, 0x28) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        } else {
                            new ((frame + 0x20)) Result(Fn_71002EDCB0(a1, (u64)m60, a2));
                        }
                        u64 v70 = At<u64>(frame, 0x20);
                        u64 v71 = At<u64>(frame, 0x28);
                        __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v72 = self->mUnk60;
                        u64 m70;
                        if (v72 == v70) {
                            m70 = v71;
                        } else {
                            u64 v73 = self->mUnk68;
                            u32 m66;
                            u32 t74 = __atomic_sub_fetch((u32*)((u8*)v73 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m66 = t74;
                            if ((s32)m66 <= (s32)0x0u) {
                                u64 v74 = self->mUnk68;
                                u64 v75 = At<u64>((void*)v74, 0x0);
                                u64 v76 = At<u64>((void*)v75, 0x8);
                                ((void (*)(u64, u64))v76)(v74, JUNK_X(1));
                            }
                            self->mUnk60 = v70;
                            self->mUnk68 = v71;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m70 = v7;
                        }
                        u32 m74;
                        u32 t82 = __atomic_sub_fetch((u32*)((u8*)m70 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m74 = t82;
                        if ((s32)m74 <= (s32)0x0u) {
                            u64 v77 = At<u64>((void*)m70, 0x0);
                            u64 v78 = At<u64>((void*)v77, 0x8);
                            ((void (*)(u64, u64))v78)(m70, JUNK_X(1));
                        }
                        u64 v79 = At<u64>(frame, 0x28);
                        u32 m76;
                        u32 t86 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m76 = t86;
                        if ((s32)m76 <= (s32)0x0u) {
                            u64 v80 = At<u64>(frame, 0x28);  // warm 1
                            u64 v81 = At<u64>((void*)v80, 0x0);  // warm 1
                            u64 v82 = At<u64>((void*)v81, 0x8);  // warm 1
                            ((void (*)(u64, u64))v82)(v80, JUNK_X(1));  // warm 1
                        }
                    }
                } else {
                    if (m9 != 0xEF781BC8u) {
                        if (m9 != 0xD5AF7690u) {
                            if (m9 != 0xDE73F9BCu) {  // warm 1
                                Fn_CInputStream_Skip(a1, (u64)m13);  // warm 1
                            } else {
                                Fn_71003628D0((u8*)self + 0x74, a1, a2);  // warm 1
                            }
                        } else {
                            Fn_ReadBool((u8*)self + 0x7D, a1, a2);
                        }
                    } else {
                        u32 v83 = self->mUnk30;
                        u64 v84 = At<u64>(frame, 0x10);
                        Pair2 p29 = Fn_71005D8F80(v84, a1, a2, (u64)v83);
                        u64 r29 = p29.x;
                        u64 y29 = p29.y;
                        if (!((u32)r29 == 0)) {
                            u64 l4 = y29;
                            u64 l5 = 0x0;
                            for (;;) {
                                u32 v85 = self->mUnk30;
                                u32 v86 = self->mUnk34;
                                u32 m83;
                                if ((s32)v85 >= (s32)v86) {
                                    u64 v87 = At<u64>(frame, 0x10);  // warm 1
                                    u32 t89 = (u32)(v86 << 1);  // warm 1
                                    u32 t90 = (u32)((v86 == 0x0u) ? 0x4u : t89);  // warm 1
                                    u64 t91 = (u64)(s32)t90;  // warm 1
                                    Fn_71005D91B8(v87, t91);  // warm 1
                                    u32 v88 = self->mUnk30;  // warm 1
                                    m83 = v88;  // warm 1
                                } else {
                                    m83 = v85;
                                }
                                u32 t92 = (u32)(m83 + 0x1u);
                                self->mUnk30 = t92;
                                u64 v89 = self->mUnk38;
                                u64 t93 = (u64)(v89 + (u64)(s64)(s32)m83 * (u64)(s64)(s32)0x30u);
                                u64 t94 = (u64)(s32)m83;
                                At<void*>((void*)t93, 0x0) = G_71013A57F2;
                                At<u64>((void*)t93, 0x8) = 0x0;
                                At<u64>((void*)t93, 0x10) = 0x0;
                                At<u64>((void*)t93, 0x18) = 0x0;
                                At<u64>((void*)t93, 0x20) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 t99 = (u64)(v89 + (u64)(s64)(s32)(u32)t94 * (u64)(s64)(s32)0x30u);
                                At<u32>((void*)t99, 0x28) = 0x3F800000;
                                u64 v90 = self->mUnk38;
                                u64 v91 = (u64)(s32)self->mUnk30;
                                u64 t100 = (u64)(v90 + (u64)(s64)(s32)(u32)v91 * (u64)(s64)(s32)0x30u);
                                u64 t101 = (u64)(t100 - 0x30ull);
                                Pair2 p31 = Fn_71005D8B4C(t101, a1, a2);
                                u64 r31 = p31.x;
                                u64 y31 = p31.y;
                                u32 t102 = (u32)((u32)l5 + 0x1u);
                                if (t102 != (u32)r29) {
                                    u64 nl4 = y31;
                                    u64 nl5 = (u64)t102;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            u32 v92 = At<u32>(frame, 0x1C);
            u32 t103 = (u32)((u32)l1 + 0x1u);
            if (t103 != v92) {
                l1 = (u64)t103;
                continue;
            } else {
                break;
            }
        }
    }
}
