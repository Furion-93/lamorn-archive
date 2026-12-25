// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_7100536220(u64, void*, u64, u32) __asm__("Fn_7100536220");
void Fn_71005D7AB4(u64, void*) __asm__("Fn_71005D7AB4");
void Fn_71005D80F0(u64, void*) __asm__("Fn_71005D80F0");
void Fn_71005D836C(u64, void*, u64) __asm__("Fn_71005D836C");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5D78BC(u64, void*, u64) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(u64, void*, u64) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReserveArenaShared53643C(u64, u64) __asm__("_Z24ReserveArenaShared53643CP16ArenaSharedArraym");

struct Obj5D6F04 {
    u8 mPad0[0xE8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mPadF8[0x10];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u8 mPad118[0x34];
    u32 mUnk14C;  // 0x14C
    u32 mUnk150;  // 0x150
    u32 mUnk154;  // 0x154
    u8 mUnk158;  // 0x158
    u8 mUnk159;  // 0x159
    u8 mUnk15A;  // 0x15A
    u8 mUnk15B;  // 0x15B
    u8 mUnk15C;  // 0x15C
};

void Init5D6F04(Obj5D6F04* self, u8* a1, u64 a2);

// 0x71005D6F04
void Init5D6F04(Obj5D6F04* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x38) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x38), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x38);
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
        At<void*>(frame, 0x20) = (u8*)self + 0x118;
        At<void*>(frame, 0x28) = (u8*)self + 0x12C;
        At<void*>(frame, 0x30) = (u8*)self + 0xF8;
        At<void*>(frame, 0x10) = (u8*)self + 0xB8;
        At<void*>(frame, 0x18) = (u8*)self + 0xD0;
        At<void*>(frame, 0x0) = (u8*)self + 0x8;
        At<void*>(frame, 0x8) = (u8*)self + 0x38;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x38) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                u32 v9 = At<u32>(frame, 0x38);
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
            At<u16>(frame, 0x38) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x38), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(frame, 0x38);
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
            u64 m111;
            if ((s32)m9 > (s32)0x26191893u) {
                if ((s32)m9 > (s32)0x5B4C5BB5u) {
                    if ((s32)m9 > (s32)0x7C63DF61u) {
                        if (m9 == 0x7C63DF62u) {
                            u32 v22 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x38) = 0x0;
                            u32 m15;
                            if (v22 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x1, 0x0);
                                u32 v23 = (u32)At<u8>(frame, 0x38);
                                m15 = v23;
                            } else {
                                u64 v24 = At<u64>(a1, 0x20);
                                u64 v25 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v24) + v25;
                                u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                                u64 v27 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                                m15 = v26;
                            }
                            u32 t8 = (u32)((m15 != 0x0u) ? 1 : 0);
                            self->mUnk15A = (u8)t8;
                        } else {
                            if (m9 != 0x7D6BF7BEu) {
                                goto tail0;
                            }
                            u32 v28 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x38) = 0x0;
                            u32 m17;
                            u32 m18;
                            if (v28 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                                u32 v29 = At<u32>(frame, 0x38);
                                u32 v30 = At<u32>(a1, 0x38);
                                m17 = v30;
                                m18 = v29;
                            } else {
                                u64 v31 = At<u64>(a1, 0x20);
                                u64 v32 = At<u64>(a1, 0x8);
                                u64 t9 = (u64)((u8*)v31) + v32;
                                u32 v33 = At<u32>((void*)t9, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
                                u64 v34 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v34 + 0x4;
                                m17 = m11;
                                m18 = v33;
                            }
                            u32 m19;
                            if (m17 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(m18);
                                m19 = t10;
                            } else {
                                m19 = m18;
                            }
                            self->mUnk154 = m19;
                        }
                    } else {
                        if (m9 == 0x5B4C5BB6u) {
                            u64 v35 = At<u64>(frame, 0x10);
                            Fn_71005D7AB4(v35, a1);
                        } else {
                            if (m9 != 0x74DCE1E6u) {
                                goto tail0;
                            }
                            u32 v36 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x38) = 0x0;
                            u32 m23;
                            if (v36 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x1, 0x0);
                                u32 v37 = (u32)At<u8>(frame, 0x38);
                                m23 = v37;
                            } else {
                                u64 v38 = At<u64>(a1, 0x20);
                                u64 v39 = At<u64>(a1, 0x8);
                                u64 t11 = (u64)((u8*)v38) + v39;
                                u32 v40 = (u32)At<u8>((void*)t11, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v39 + 0x1;
                                u64 v41 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v41 + 0x1;
                                m23 = v40;
                            }
                            u32 t12 = (u32)((m23 != 0x0u) ? 1 : 0);
                            self->mUnk158 = (u8)t12;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0x4B9E329Cu) {
                        if (m9 == 0x4B9E329Du) {
                            u32 v42 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x38) = 0x0;
                            u32 m27;
                            if (v42 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x1, 0x0);
                                u32 v43 = (u32)At<u8>(frame, 0x38);
                                m27 = v43;
                            } else {
                                u64 v44 = At<u64>(a1, 0x20);
                                u64 v45 = At<u64>(a1, 0x8);
                                u64 t13 = (u64)((u8*)v44) + v45;
                                u32 v46 = (u32)At<u8>((void*)t13, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v45 + 0x1;
                                u64 v47 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v47 + 0x1;
                                m27 = v46;
                            }
                            u32 t14 = (u32)((m27 != 0x0u) ? 1 : 0);
                            self->mUnk15B = (u8)t14;
                        } else {
                            if (m9 != 0x4E4A2E70u) {
                                goto tail0;
                            }
                            u32 v48 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x38) = 0x0;
                            u32 m29;
                            if (v48 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x1, 0x0);
                                u32 v49 = (u32)At<u8>(frame, 0x38);
                                m29 = v49;
                            } else {
                                u64 v50 = At<u64>(a1, 0x20);
                                u64 v51 = At<u64>(a1, 0x8);
                                u64 t15 = (u64)((u8*)v50) + v51;
                                u32 v52 = (u32)At<u8>((void*)t15, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
                                u64 v53 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
                                m29 = v52;
                            }
                            u32 t16 = (u32)((m29 != 0x0u) ? 1 : 0);
                            self->mUnk15C = (u8)t16;
                        }
                    } else {
                        if (m9 == 0x26191894u) {
                            u32 v54 = (u32)At<u8>(a1, 0x29);
                            At<u8>(frame, 0x38) = 0x0;
                            u32 m33;
                            if (v54 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x1, 0x0);
                                u32 v55 = (u32)At<u8>(frame, 0x38);
                                m33 = v55;
                            } else {
                                u64 v56 = At<u64>(a1, 0x20);
                                u64 v57 = At<u64>(a1, 0x8);
                                u64 t17 = (u64)((u8*)v56) + v57;
                                u32 v58 = (u32)At<u8>((void*)t17, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v57 + 0x1;
                                u64 v59 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v59 + 0x1;
                                m33 = v58;
                            }
                            u32 t18 = (u32)((m33 != 0x0u) ? 1 : 0);
                            self->mUnk159 = (u8)t18;
                        } else {
                            if (m9 != 0x3027C889u) {
                                goto tail0;
                            }
                            u64 v60 = At<u64>(frame, 0x8);
                            Fn_71005D836C(v60, a1, a2);
                        }
                    }
                }
            } else {
                if ((s32)m9 > (s32)0x79AA41Eu) {
                    if ((s32)m9 > (s32)0x8CC6B7Fu) {
                        if (m9 == 0x8CC6B80u) {
                            u32 v61 = self->mUnk108;
                            u64 v62 = At<u64>(frame, 0x30);
                            u64 r11 = Fn_7100536220(v62, a1, a2, (u64)v61);
                            if (!((u32)r11 == 0)) {
                                u64 l2 = 0x0;
                                for (;;) {
                                    u32 v63 = (u32)At<u8>(a1, 0x29);
                                    At<u32>(frame, 0x38) = 0x0;
                                    u32 m37;
                                    if (v63 == 0) {
                                        Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                                        u32 v64 = At<u32>(frame, 0x38);
                                        m37 = v64;
                                    } else {
                                        u64 v65 = At<u64>(a1, 0x20);
                                        u64 v66 = At<u64>(a1, 0x8);
                                        u64 t19 = (u64)((u8*)v65) + v66;
                                        u32 v67 = At<u32>((void*)t19, 0x0);
                                        At<void*>(a1, 0x8) = (u8*)v66 + 0x4;
                                        u64 v68 = At<u64>(a1, 0x30);
                                        At<void*>(a1, 0x30) = (u8*)v68 + 0x4;
                                        m37 = v67;
                                    }
                                    u32 v69 = At<u32>(a1, 0x38);
                                    u32 m38;
                                    if (v69 == 0) {
                                        u32 t20 = (u32)__builtin_bswap32(m37);
                                        m38 = t20;
                                    } else {
                                        m38 = m37;
                                    }
                                    if (m38 == 0) {
                                        At<u64>(frame, 0x38) = 0x0;
                                        At<u64>(frame, 0x40) = v7;
                                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    } else {
                                        new ((frame + 0x38)) Result(Fn_71002EDCB0(a1, (u64)m38, a2));
                                    }
                                    u64 v70 = At<u64>(frame, 0x38);
                                    u64 v71 = At<u64>(frame, 0x40);
                                    __atomic_add_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v72 = self->mUnk108;
                                    u32 v73 = self->mUnk10C;
                                    u32 m43;
                                    if ((s32)v72 >= (s32)v73) {
                                        u64 v74 = At<u64>(frame, 0x30);
                                        u32 t29 = (u32)(v73 << 1);
                                        u32 t30 = (u32)((v73 == 0x0u) ? 0x4u : t29);
                                        u64 t31 = (u64)(s32)t30;
                                        Fn_ReserveArenaShared53643C(v74, t31);
                                        u32 v75 = self->mUnk108;
                                        m43 = v75;
                                    } else {
                                        m43 = v72;
                                    }
                                    u64 v76 = self->mUnk110;
                                    u32 t32 = (u32)(m43 + 0x1u);
                                    self->mUnk108 = t32;
                                    u64 t33 = (u64)(v76 + ((u64)(s32)m43 << 4));
                                    At<u64>((void*)t33, 0x0) = v70;
                                    At<u64>((void*)t33, 0x8) = v71;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m47;
                                    u32 t39 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m47 = t39;
                                    if ((s32)m47 <= (s32)0x0u) {
                                        u64 v77 = At<u64>((void*)v7, 0x0);
                                        u64 v78 = At<u64>((void*)v77, 0x8);
                                        ((void (*)(u64, u64))v78)(v7, JUNK_X(1));
                                    }
                                    u64 v79 = At<u64>(frame, 0x40);
                                    u32 m49;
                                    u32 t43 = __atomic_sub_fetch((u32*)((u8*)v79 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m49 = t43;
                                    if ((s32)m49 <= (s32)0x0u) {
                                        u64 v80 = At<u64>(frame, 0x40);
                                        u64 v81 = At<u64>((void*)v80, 0x0);
                                        u64 v82 = At<u64>((void*)v81, 0x8);
                                        ((void (*)(u64, u64))v82)(v80, JUNK_X(1));
                                    }
                                    u32 t46 = (u32)((u32)l2 + 0x1u);
                                    if (t46 != (u32)r11) {
                                        l2 = (u64)t46;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        } else {
                            if (m9 != 0x1BC10FDAu) {
                                goto tail0;
                            }
                            u32 v83 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x38) = 0x0;
                            u32 m56;
                            u32 m55;
                            if (v83 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                                u32 v84 = At<u32>(frame, 0x38);
                                u32 v85 = At<u32>(a1, 0x38);
                                m56 = v85;
                                m55 = v84;
                            } else {
                                u64 v86 = At<u64>(a1, 0x20);
                                u64 v87 = At<u64>(a1, 0x8);
                                u64 t47 = (u64)((u8*)v86) + v87;
                                u32 v88 = At<u32>((void*)t47, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v87 + 0x4;
                                u64 v89 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v89 + 0x4;
                                m56 = m11;
                                m55 = v88;
                            }
                            u32 m57;
                            if (m56 == 0) {
                                u32 t48 = (u32)__builtin_bswap32(m55);
                                m57 = t48;
                            } else {
                                m57 = m55;
                            }
                            if (m57 == 0) {
                                At<u64>(frame, 0x38) = 0x0;
                                At<u64>(frame, 0x40) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x38)) Result(Fn_71002EDCB0(a1, (u64)m57, a2));
                            }
                            u64 v90 = At<u64>(frame, 0x38);
                            u64 v91 = At<u64>(frame, 0x40);
                            __atomic_add_fetch((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v92 = self->mUnkE8;
                            u64 m67;
                            if ((u8*)v92 == (u8*)v90) {
                                m67 = v91;
                            } else {
                                u64 v93 = self->mUnkF0;
                                u32 m63;
                                u32 t58 = __atomic_sub_fetch((u32*)((u8*)v93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m63 = t58;
                                if (!((s32)m63 > (s32)0x0u)) {
                                    u64 v94 = self->mUnkF0;
                                    u64 v95 = At<u64>((void*)v94, 0x0);
                                    u64 v96 = At<u64>((void*)v95, 0x8);
                                    ((void (*)(u64, u64))v96)(v94, JUNK_X(1));
                                }
                                self->mUnkE8 = v90;
                                self->mUnkF0 = v91;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m67 = v7;
                            }
                            u32 m71;
                            u32 t66 = __atomic_sub_fetch((u32*)((u8*)m67 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m71 = t66;
                            if (!((s32)m71 > (s32)0x0u)) {
                                u64 v97 = At<u64>((void*)m67, 0x0);
                                u64 v98 = At<u64>((void*)v97, 0x8);
                                ((void (*)(u64, u64))v98)(m67, JUNK_X(1));
                            }
                            u64 v99 = At<u64>(frame, 0x40);
                            u32 m73;
                            u32 t70 = __atomic_sub_fetch((u32*)((u8*)v99 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m73 = t70;
                            if (!((s32)m73 > (s32)0x0u)) {
                                u64 v100 = At<u64>(frame, 0x40);
                                u64 v101 = At<u64>((void*)v100, 0x0);
                                u64 v102 = At<u64>((void*)v101, 0x8);
                                ((void (*)(u64, u64))v102)(v100, JUNK_X(1));
                            }
                        }
                    } else {
                        if (m9 == 0x79AA41Fu) {
                            u64 v103 = At<u64>(frame, 0x28);
                            Fn_ReadProperties5D7D38(v103, a1, a2);
                        } else {
                            if (m9 != 0x877F295u) {
                                goto tail0;
                            }
                            u64 v104 = At<u64>(frame, 0x0);
                            Fn_ReadProperties5D78BC(v104, a1, a2);
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xAE3BCC01u) {
                        if (m9 == 0xAE3BCC02u) {
                            Fn_ReadIdGuid16D604((frame + 0x38), a1);
                            u64 v105 = At<u64>(frame, 0x38);
                            u64 v106 = At<u64>(frame, 0x40);
                            u64 v107 = At<u64>(frame, 0x20);
                            At<u64>((void*)v107, 0x0) = v105;
                            At<u64>((void*)v107, 0x8) = v106;
                            u32 v108 = At<u32>(frame, 0x48);
                            At<u32>((void*)v107, 0x10) = v108;
                        } else {
                            if (m9 != 0xFF779A7Bu) {
                                goto tail0;
                            }
                            u64 v109 = At<u64>(frame, 0x18);
                            Fn_71005D80F0(v109, a1);
                        }
                    } else {
                        if (m9 == 0x80EB6F4Fu) {
                            u32 v110 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x38) = 0x0;
                            u32 m89;
                            u32 m90;
                            if (v110 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                                u32 v111 = At<u32>(frame, 0x38);
                                u32 v112 = At<u32>(a1, 0x38);
                                m89 = v112;
                                m90 = v111;
                            } else {
                                u64 v113 = At<u64>(a1, 0x20);
                                u64 v114 = At<u64>(a1, 0x8);
                                u64 t73 = (u64)((u8*)v113) + v114;
                                u32 v115 = At<u32>((void*)t73, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v114 + 0x4;
                                u64 v116 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v116 + 0x4;
                                m89 = m11;
                                m90 = v115;
                            }
                            u32 m91;
                            if (m89 == 0) {
                                u32 t74 = (u32)__builtin_bswap32(m90);
                                m91 = t74;
                            } else {
                                m91 = m90;
                            }
                            self->mUnk150 = m91;
                        } else {
                            if (m9 != 0x85566011u) {
                                goto tail0;
                            }
                            u32 v117 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x38) = 0x0;
                            u32 m93;
                            u32 m94;
                            if (v117 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x38), 0x4, 0x0);
                                u32 v118 = At<u32>(frame, 0x38);
                                u32 v119 = At<u32>(a1, 0x38);
                                m93 = v119;
                                m94 = v118;
                            } else {
                                u64 v120 = At<u64>(a1, 0x20);
                                u64 v121 = At<u64>(a1, 0x8);
                                u64 t75 = (u64)((u8*)v120) + v121;
                                u32 v122 = At<u32>((void*)t75, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v121 + 0x4;
                                u64 v123 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v123 + 0x4;
                                m93 = m11;
                                m94 = v122;
                            }
                            u32 m95;
                            if (m93 == 0) {
                                u32 t76 = (u32)__builtin_bswap32(m94);
                                m95 = t76;
                            } else {
                                m95 = m94;
                            }
                            self->mUnk14C = m95;
                        }
                    }
                }
            }
            goto tail8;
            tail0:;
            {
                u64 v124 = At<u64>(a1, 0x8);
                if (!(m13 != 0)) {
                    m111 = v124;
                    goto tail1;
                }
                u64 v125 = At<u64>(a1, 0x10);
                u64 l3 = (u64)m13;
                u64 l4 = v124;
                for (;;) {
                    u64 t77 = (u64)(v125 - l4);
                    u64 t78 = (u64)((l3 < t77) ? l3 : t77);
                    if (t78 == 0) {
                        u64 v126 = At<u64>(a1, 0x0);
                        u64 v127 = At<u64>((void*)v126, 0x20);
                        u64 r28 = ((u64 (*)(void*, u64))v127)(a1, l3);
                        if ((((u32)r28 >> 0) & 1) != 0) {
                            m111 = l4;
                            goto tail1;
                        } else {
                            break;
                        }
                    } else {
                        u64 t79 = (u64)(t78 + l4);
                        u64 t80 = (u64)(l3 - t78);
                        if ((u8*)l3 == (u8*)t78) {
                            m111 = t79;
                            goto tail1;
                        } else {
                            u64 nl3 = t80;
                            u64 nl4 = t79;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        }
                    }
                }
                goto tail8;
            }
            tail1:;
            {
                u64 v128 = At<u64>(a1, 0x30);
                At<u64>(a1, 0x8) = m111;
                u64 t81 = (u64)(v128 + (u64)m13);
                At<u64>(a1, 0x30) = t81;
                goto tail8;
            }
            tail8:;
            u32 t82 = (u32)((u32)l1 + 0x1u);
            if (t82 != t2) {
                l1 = (u64)t82;
                continue;
            } else {
                break;
            }
        }
    }
}
