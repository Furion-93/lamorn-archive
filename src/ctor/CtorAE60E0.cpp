// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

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
void Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_710095BE70(u64, void*, void*, u64) __asm__("Fn_710095BE70");
void Fn_710095C0D4(u64, u64) __asm__("Fn_710095C0D4");
Pair2 Fn_7101255C78(u64, void*, void*) __asm__("Fn_7101255C78");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
Result Fn_ReadStringRef3E41D0(void*, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void Fn_memset(u64, int, u64) __asm__("memset");

struct ObjAE60E0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x24];
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
};

void Fn_7100AE60E0(ObjAE60E0* self, u8* a1, u8* a2) __asm__("Fn_7100AE60E0");

// 0x7100AE60E0
void Fn_7100AE60E0(ObjAE60E0* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    alignas(4) u8 loc14[0x4];
    alignas(8) u8 loc0[0x8];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x18) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x18);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    At<u32>(loc14, 0x0) = t2;
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x0) = (u8*)self + 0x40;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x18) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x18);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x18) = 0x0;
            u32 m13;
            u32 m14;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x18), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x18);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = v16;
                m14 = m10;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m13 = v13;
                m14 = m11;
            }
            if ((s32)m9 > (s32)0x892F190u) {
                if (m9 == 0x892F191u) {
                    Fn_ReadIdGuid16D604((frame + 0x18), a1);
                    u64 v21 = At<u64>(frame, 0x18);
                    u64 v22 = At<u64>(frame, 0x20);
                    u64 v23 = At<u64>(loc0, 0x0);
                    At<u64>((void*)v23, 0x0) = v21;
                    At<u64>((void*)v23, 0x8) = v22;
                    u32 v24 = At<u32>(frame, 0x28);
                    At<u32>((void*)v23, 0x10) = v24;
                } else {
                    if (m9 == 0x579F7024u) {
                        u32 v25 = (u32)At<u8>(a1, 0x29);
                        At<u32>(frame, 0x18) = 0x0;
                        u32 m19;
                        if (v25 == 0) {
                            Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                            u32 v26 = At<u32>(frame, 0x18);
                            u32 v27 = At<u32>(a1, 0x38);
                            u32 m15;
                            if (v27 != 0) {
                                m15 = v26;
                            } else {
                                u32 t8 = (u32)__builtin_bswap32(v26);
                                m15 = t8;
                            }
                            m19 = m15;
                        } else {
                            u64 v28 = At<u64>(a1, 0x20);
                            u64 v29 = At<u64>(a1, 0x8);
                            u64 t9 = (u64)((u8*)v28) + v29;
                            u32 v30 = At<u32>((void*)t9, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v29 + 0x4;
                            u64 v31 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v31 + 0x4;
                            u32 m16;
                            if (m13 == 0) {
                                u32 t10 = (u32)__builtin_bswap32(v30);
                                m16 = t10;
                            } else {
                                m16 = v30;
                            }
                            m19 = m16;
                        }
                        self->mUnk64 = m19;
                    } else {
                        if (m9 != 0x69A35A50u) {
                            u64 v32 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v33 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v32;
                                u64 t11 = (u64)(v33 + (u64)m14);
                                At<u64>(a1, 0x30) = t11;
                            } else {
                                u64 v34 = At<u64>(a1, 0x10);
                                u64 l2 = (u64)m14;
                                u64 l3 = v32;
                                for (;;) {
                                    u64 t12 = (u64)(v34 - l3);
                                    u64 t13 = (u64)((l2 < t12) ? l2 : t12);
                                    if (t13 == 0) {
                                        u64 v35 = At<u64>(a1, 0x0);
                                        u64 v36 = At<u64>((void*)v35, 0x20);
                                        u64 r5 = ((u64 (*)(void*, u64))v36)(a1, l2);
                                        if ((((u32)r5 >> 0) & 1) != 0) {
                                            u64 v37 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l3;
                                            u64 t14 = (u64)(v37 + (u64)m14);
                                            At<u64>(a1, 0x30) = t14;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t15 = (u64)(t13 + l3);
                                        u64 t16 = (u64)(l2 - t13);
                                        if ((u8*)l2 != (u8*)t13) {
                                            u64 nl2 = t16;
                                            u64 nl3 = t15;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            u64 v38 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t15;
                                            u64 t17 = (u64)(v38 + (u64)m14);
                                            At<u64>(a1, 0x30) = t17;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v39 = self->mUnk18;
                            u64 v40 = At<u64>(frame, 0x8);
                            Pair2 p6 = Fn_710095BE70(v40, a1, a2, (u64)v39);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            if (!((u32)r6 == 0)) {
                                u64 l5 = (u64)(u32)r6;
                                for (;;) {
                                    u32 v41 = self->mUnk18;
                                    u32 v42 = self->mUnk1C;
                                    u32 m26;
                                    if ((s32)v41 >= (s32)v42) {
                                        u64 v43 = At<u64>(frame, 0x8);
                                        u32 t18 = (u32)(v42 << 1);
                                        u32 t19 = (u32)((v42 == 0x0u) ? 0x4u : t18);
                                        u64 t20 = (u64)(s32)t19;
                                        Fn_710095C0D4(v43, t20);
                                        u32 v44 = self->mUnk18;
                                        m26 = v44;
                                    } else {
                                        m26 = v41;
                                    }
                                    u32 t21 = (u32)(m26 + 0x1u);
                                    u64 v45 = At<u64>(G_71013CB294, 0);
                                    u64 v46 = At<u64>(G_71013CB294, 0x8);
                                    self->mUnk18 = t21;
                                    u64 v47 = self->mUnk20;
                                    u32 v48 = At<u32>(G_71013CB294, 0x10);
                                    u64 t22 = (u64)(v47 + (u64)(s64)(s32)m26 * (u64)(s64)(s32)0xA8u);
                                    u64 t23 = (u64)(t22 + 0x38ull);
                                    At<u32>((void*)t22, 0x10) = v48;
                                    At<u64>((void*)t22, 0x0) = v45;
                                    At<u64>((void*)t22, 0x8) = v46;
                                    At<void*>((void*)t22, 0x18) = G_71013A57F2;
                                    At<u64>((void*)t22, 0x20) = 0x0;
                                    At<u64>((void*)t22, 0x28) = 0x0;
                                    At<void*>((void*)t22, 0x30) = G_71013A57F2;
                                    Fn_memset(t23, 0x0, 0x4C);
                                    At<u16>((void*)t22, 0x98) = 0x0;
                                    At<u64>((void*)t22, 0x84) = 0x41200000;
                                    At<u64>((void*)t22, 0x8C) = 0x42340000;
                                    At<u8>((void*)t22, 0x9A) = 0x1;
                                    At<u32>((void*)t22, 0x94) = 0x42480000;
                                    At<u32>((void*)t22, 0x9B) = 0x0;
                                    At<u16>((void*)t22, 0x9F) = 0x0;
                                    u64 v49 = self->mUnk20;
                                    u64 v50 = (u64)(s32)self->mUnk18;
                                    u64 t24 = (u64)(v49 + (u64)(s64)(s32)(u32)v50 * (u64)(s64)(s32)0xA8u);
                                    u64 t25 = (u64)(t24 - 0xA8ull);
                                    Pair2 p9 = Fn_7101255C78(t25, a1, a2);
                                    u64 y9 = p9.y;
                                    u32 t26 = (u32)((u32)l5 - 0x1u);
                                    if ((u32)l5 != 0x1u) {
                                        u64 nl5 = (u64)t26;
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
            } else {
                if (m9 == 0x96DE86C5u) {
                    u64 v51 = At<u64>(a2, 0x8);
                    new ((frame + 0x18)) Result(Fn_ReadStringRef3E41D0(a1, v51));
                    u64 v52 = self->mUnk30;
                    u64 v53 = At<u64>(frame, 0x20);
                    if (v52 == 0) {
                        u64 m50;
                        if (v52 != 0) {
                            u32 m46;
                            u32 t27 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m46 = (u32)(t27 == 0x1u);
                            if (m46 != 0) {
                                u64 v54 = self->mUnk30;
                                if (!(v54 == 0)) {
                                    HeapFree((void*)v54);
                                }
                            }
                            u64 v61 = At<u64>(frame, 0x20);
                            m50 = v61;
                        } else {
                            m50 = v53;
                        }
                        u64 v62 = At<u64>(frame, 0x18);
                        self->mUnk28 = v62;
                        self->mUnk30 = m50;
                        u64 v63 = At<u64>(frame, 0x28);
                        self->mUnk38 = v63;
                        if (!(m50 == 0)) {
                            __atomic_add_fetch((u32*)((u8*)m50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v64 = At<u64>(frame, 0x20);
                            if (!(v64 == 0)) {
                                u32 m55;
                                u32 t40 = __atomic_fetch_sub((u32*)((u8*)v64 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m55 = (u32)(t40 != 0x1u);
                                if (!(m55 != 0)) {
                                    u64 v65 = At<u64>(frame, 0x20);
                                    if (!(v65 == 0)) {
                                        HeapFreeSel((void*)v65);  // inline HeapFreeSel
                                    }
                                }
                            }
                        }
                    } else {
                        if ((u8*)v52 == (u8*)v53) {
                            u64 v72 = At<u64>(frame, 0x18);
                            self->mUnk28 = v72;
                            u64 v73 = At<u64>(frame, 0x28);
                            self->mUnk38 = v73;
                            u32 m61;
                            u32 t49 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m61 = (u32)(t49 != 0x1u);
                            if (!(m61 != 0)) {
                                u64 v74 = At<u64>(frame, 0x20);
                                if (!(v74 == 0)) {
                                    HeapFree((void*)v74);
                                }
                            }
                        } else {
                            u64 m71;
                            if (v52 != 0) {
                                u32 m67;
                                u32 t58 = __atomic_fetch_sub((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m67 = (u32)(t58 == 0x1u);
                                if (m67 != 0) {
                                    u64 v81 = self->mUnk30;
                                    if (!(v81 == 0)) {
                                        HeapFree((void*)v81);
                                    }
                                }
                                u64 v88 = At<u64>(frame, 0x20);
                                m71 = v88;
                            } else {
                                m71 = v53;
                            }
                            u64 v89 = At<u64>(frame, 0x18);
                            self->mUnk28 = v89;
                            self->mUnk30 = m71;
                            u64 v90 = At<u64>(frame, 0x28);
                            self->mUnk38 = v90;
                            if (!(m71 == 0)) {
                                __atomic_add_fetch((u32*)((u8*)m71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v91 = At<u64>(frame, 0x20);
                                if (!(v91 == 0)) {
                                    u32 m76;
                                    u32 t71 = __atomic_fetch_sub((u32*)((u8*)v91 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m76 = (u32)(t71 != 0x1u);
                                    if (!(m76 != 0)) {
                                        u64 v92 = At<u64>(frame, 0x20);
                                        if (!(v92 == 0)) {
                                            HeapFree((void*)v92);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (m9 == 0xAFC46BD9u) {
                        Fn_7100144F8C((frame + 0x18), a1);
                        u64 v99 = At<u64>(frame, 0x18);
                        u64 v100 = At<u64>(frame, 0x20);
                        At<u64>(self, 0x54) = v99;
                        At<u64>(self, 0x5C) = v100;
                    } else {
                        if (m9 != 0xBF4675B9u) {
                            u64 v101 = At<u64>(a1, 0x8);
                            if (m14 == 0) {
                                u64 v102 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v101;
                                u64 t80 = (u64)(v102 + (u64)m14);
                                At<u64>(a1, 0x30) = t80;
                            } else {
                                u64 v103 = At<u64>(a1, 0x10);
                                u64 l6 = (u64)m14;
                                u64 l7 = v101;
                                for (;;) {
                                    u64 t81 = (u64)(v103 - l7);
                                    u64 t82 = (u64)((l6 < t81) ? l6 : t81);
                                    if (t82 == 0) {
                                        u64 v104 = At<u64>(a1, 0x0);
                                        u64 v105 = At<u64>((void*)v104, 0x20);
                                        u64 r17 = ((u64 (*)(void*, u64))v105)(a1, l6);
                                        if ((((u32)r17 >> 0) & 1) != 0) {
                                            u64 v106 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l7;
                                            u64 t83 = (u64)(v106 + (u64)m14);
                                            At<u64>(a1, 0x30) = t83;
                                            break;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        u64 t84 = (u64)(t82 + l7);
                                        u64 t85 = (u64)(l6 - t82);
                                        if ((u8*)l6 != (u8*)t82) {
                                            u64 nl6 = t85;
                                            u64 nl7 = t84;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            u64 v107 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t84;
                                            u64 t86 = (u64)(v107 + (u64)m14);
                                            At<u64>(a1, 0x30) = t86;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v108 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x18) = 0x0;
                            u32 m89;
                            if (v108 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x18), 0x4, 0x0);
                                u32 v109 = At<u32>(frame, 0x18);
                                u32 v110 = At<u32>(a1, 0x38);
                                u32 m85;
                                if (v110 != 0) {
                                    m85 = v109;
                                } else {
                                    u32 t87 = (u32)__builtin_bswap32(v109);
                                    m85 = t87;
                                }
                                m89 = m85;
                            } else {
                                u64 v111 = At<u64>(a1, 0x20);
                                u64 v112 = At<u64>(a1, 0x8);
                                u64 t88 = (u64)((u8*)v111) + v112;
                                u32 v113 = At<u32>((void*)t88, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v112 + 0x4;
                                u64 v114 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v114 + 0x4;
                                u32 m86;
                                if (m13 == 0) {
                                    u32 t89 = (u32)__builtin_bswap32(v113);
                                    m86 = t89;
                                } else {
                                    m86 = v113;
                                }
                                m89 = m86;
                            }
                            self->mUnk68 = m89;
                        }
                    }
                }
            }
            u32 v115 = At<u32>(loc14, 0x0);
            u32 t90 = (u32)((u32)l1 + 0x1u);
            if (t90 != v115) {
                l1 = (u64)t90;
                continue;
            } else {
                break;
            }
        }
    }
}
