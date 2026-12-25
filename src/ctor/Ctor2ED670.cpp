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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties2EE450(u64, void*) __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");
void Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
Pair2 Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj2ED670 {
    u8 mPad0[0x20];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u8 mUnk50;  // 0x50
    u8 mUnk51;  // 0x51
    u8 mUnk52;  // 0x52
    u8 mUnk53;  // 0x53
    u8 mUnk54;  // 0x54
};

void Init2ED670(Obj2ED670* self, u8* a1, u64 a2);

// 0x71002ED670
void Init2ED670(Obj2ED670* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x18];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc18, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc18, 0x0);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc0, 0x8) = (u8*)self + 0x3C;
        At<void*>(loc0, 0x10) = (u8*)self + 0x10;
        At<void*>(loc0, 0x0) = (u8*)self + 0x8;
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 l0 = m8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc18, 0x0) = 0x0;
            u32 m24;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(loc18, 0x0);  // warm 1
                m24 = v9;  // warm 1
            } else {
                u64 v10 = At<u64>(a1, 0x20);
                u64 v11 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
                u64 v13 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
                m24 = v12;
            }
            u32 v14 = At<u32>(a1, 0x38);
            u32 m27;
            if (v14 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m24;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc18, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(loc18, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m36 = v17;  // warm 3
                m35 = v16;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m36 = v14;
                m35 = v20;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));  // warm 4
                m37 = t6;  // warm 4
            } else {
                m37 = m35;
            }
            if ((s32)m27 <= (s32)0xCF19C35Eu) {
                if ((s32)m27 > (s32)0xB204D21Eu) {
                    if (m27 == 0xB204D21Fu) {
                        u32 v22 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m45;
                        if (v22 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // warm 5
                            u32 v23 = (u32)At<u8>(loc18, 0x0);  // warm 5
                            m45 = v23;  // warm 5
                        } else {
                            u64 v24 = At<u64>(a1, 0x20);
                            u64 v25 = At<u64>(a1, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = (u32)At<u8>((void*)t7, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v25 + 0x1;
                            u64 v27 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v27 + 0x1;
                            m45 = v26;
                        }
                        u32 t8 = (u32)((m45 != 0x0u) ? 1 : 0);
                        self->mUnk51 = (u8)t8;
                    } else {
                        if (m27 != 0xB3DF0D94u) {
                            goto tail0;
                        }
                        u32 v28 = self->mUnk20;
                        u64 v29 = At<u64>(loc0, 0x10);
                        u64 r4 = Fn_71002EE060(v29, a1, a2, (u64)v28);
                        if (!((u32)r4 == 0)) {
                            u64 l2 = 0x0;
                            for (;;) {
                                u32 v30 = (u32)At<u8>(a1, 0x29);
                                At<u32>(loc18, 0x0) = 0x0;
                                u32 m51;
                                if (v30 == 0) {
                                    Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x4, 0x0);  // warm 6
                                    u32 v31 = At<u32>(loc18, 0x0);  // warm 6
                                    m51 = v31;  // warm 6
                                } else {
                                    u64 v32 = At<u64>(a1, 0x20);
                                    u64 v33 = At<u64>(a1, 0x8);
                                    u64 t9 = (u64)((u8*)v32) + v33;
                                    u32 v34 = At<u32>((void*)t9, 0x0);
                                    At<void*>(a1, 0x8) = (u8*)v33 + 0x4;
                                    u64 v35 = At<u64>(a1, 0x30);
                                    At<void*>(a1, 0x30) = (u8*)v35 + 0x4;
                                    m51 = v34;
                                }
                                u32 v36 = At<u32>(a1, 0x38);
                                u32 m54;
                                if (v36 == 0) {
                                    u32 t10 = (u32)((u32)(m51) >> 24 | ((u32)(m51) >> 8 & 0xFF00) | ((u32)(m51) << 8 & 0xFF0000) | (u32)(m51) << 24);  // cold
                                    m54 = t10;  // cold
                                } else {
                                    m54 = m51;
                                }
                                u64 m61;
                                if (m54 == 0) {
                                    At<u64>(loc18, 0x0) = 0x0;
                                    At<u64>(loc18, 0x8) = v7;
                                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m61 = (u64)m54;
                                } else {
                                    new ((loc18 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m54, a2));
                                    m61 = 0x0;
                                }
                                u64 v37 = At<u64>(loc18, 0x0);
                                u64 v38 = At<u64>(loc18, 0x8);
                                __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v39 = self->mUnk20;
                                u32 v40 = self->mUnk24;
                                u32 m73;
                                u64 m71;
                                if ((s32)v39 >= (s32)v40) {
                                    u64 v41 = At<u64>(loc0, 0x10);  // warm 8
                                    u32 t19 = (u32)(v40 << 1);  // warm 8
                                    u32 t20 = (u32)((v40 == 0x0u) ? 0x4u : t19);  // warm 8
                                    u64 t21 = (u64)(s32)t20;  // warm 8
                                    Pair2 p7 = Fn_ReserveArenaShared(v41, t21);  // warm 8
                                    u64 r7 = p7.x;  // warm 8
                                    u64 y7 = p7.y;  // warm 8
                                    u32 v42 = self->mUnk20;  // warm 8
                                    m73 = v42;  // warm 8
                                    m71 = y7;  // warm 8
                                } else {
                                    m73 = v39;
                                    m71 = m61;
                                }
                                u64 v43 = self->mUnk28;
                                u32 t22 = (u32)(m73 + 0x1u);
                                self->mUnk20 = t22;
                                u64 t23 = (u64)(v43 + ((u64)(s32)m73 << 4));
                                At<u64>((void*)t23, 0x0) = v37;
                                At<u64>((void*)t23, 0x8) = v38;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 m78;
                                u32 t29 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m78 = t29;
                                u64 m83;
                                if ((s32)m78 > (s32)0x0u) {
                                    m83 = m71;
                                } else {
                                    u64 v44 = At<u64>((void*)v7, 0x0);
                                    u64 v45 = At<u64>((void*)v44, 0x8);
                                    Pair2 p8 = ((Pair2 (*)(u64, u64))v45)(v7, m71);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    m83 = y8;
                                }
                                u64 v46 = At<u64>(loc18, 0x8);
                                u32 m88;
                                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m88 = t33;
                                if ((s32)m88 <= (s32)0x0u) {
                                    u64 v47 = At<u64>(loc18, 0x8);
                                    u64 v48 = At<u64>((void*)v47, 0x0);
                                    u64 v49 = At<u64>((void*)v48, 0x8);
                                    ((void (*)(u64, u64))v49)(v47, m83);
                                }
                                u32 t36 = (u32)((u32)l2 + 0x1u);
                                if (t36 != (u32)r4) {
                                    l2 = (u64)t36;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                } else {
                    if (m27 == 0x8222FF14u) {
                        u32 v50 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m139;
                        if (v50 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // warm 9
                            u32 v51 = (u32)At<u8>(loc18, 0x0);  // warm 9
                            m139 = v51;  // warm 9
                        } else {
                            u64 v52 = At<u64>(a1, 0x20);
                            u64 v53 = At<u64>(a1, 0x8);
                            u64 t37 = (u64)((u8*)v52) + v53;
                            u32 v54 = (u32)At<u8>((void*)t37, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v53 + 0x1;
                            u64 v55 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v55 + 0x1;
                            m139 = v54;
                        }
                        u32 t38 = (u32)((m139 != 0x0u) ? 1 : 0);
                        self->mUnk50 = (u8)t38;
                    } else {
                        if (m27 != 0x938E24F1u) {
                            goto tail0;
                        }
                        u32 v56 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m148;
                        if (v56 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // warm 10
                            u32 v57 = (u32)At<u8>(loc18, 0x0);  // warm 10
                            m148 = v57;  // warm 10
                        } else {
                            u64 v58 = At<u64>(a1, 0x20);
                            u64 v59 = At<u64>(a1, 0x8);
                            u64 t39 = (u64)((u8*)v58) + v59;
                            u32 v60 = (u32)At<u8>((void*)t39, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v59 + 0x1;
                            u64 v61 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v61 + 0x1;
                            m148 = v60;
                        }
                        u32 t40 = (u32)((m148 != 0x0u) ? 1 : 0);
                        self->mUnk53 = (u8)t40;
                    }
                }
            } else {
                if ((s32)m27 <= (s32)0x73475BAu) {
                    if (m27 == 0xCF19C35Fu) {
                        u32 v62 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m178;
                        if (v62 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // warm 11
                            u32 v63 = (u32)At<u8>(loc18, 0x0);  // warm 11
                            m178 = v63;  // warm 11
                        } else {
                            u64 v64 = At<u64>(a1, 0x20);
                            u64 v65 = At<u64>(a1, 0x8);
                            u64 t41 = (u64)((u8*)v64) + v65;
                            u32 v66 = (u32)At<u8>((void*)t41, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v65 + 0x1;
                            u64 v67 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v67 + 0x1;
                            m178 = v66;
                        }
                        u32 t42 = (u32)((m178 != 0x0u) ? 1 : 0);
                        self->mUnk54 = (u8)t42;
                    } else {
                        if (m27 != 0xF3B6E210u) {
                            goto tail0;
                        }
                        u32 v68 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc18, 0x0) = 0x0;
                        u32 m187;
                        if (v68 == 0) {
                            Fn_CInputStream_Read(a1, (loc18 + 0x0), 0x1, 0x0);  // warm 12
                            u32 v69 = (u32)At<u8>(loc18, 0x0);  // warm 12
                            m187 = v69;  // warm 12
                        } else {
                            u64 v70 = At<u64>(a1, 0x20);
                            u64 v71 = At<u64>(a1, 0x8);
                            u64 t43 = (u64)((u8*)v70) + v71;
                            u32 v72 = (u32)At<u8>((void*)t43, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v71 + 0x1;
                            u64 v73 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v73 + 0x1;
                            m187 = v72;
                        }
                        u32 t44 = (u32)((m187 != 0x0u) ? 1 : 0);
                        self->mUnk52 = (u8)t44;
                    }
                } else {
                    if (m27 == 0x3E62283Bu) {
                        Fn_ReadIdGuid16D604((loc18 + 0x0), a1);
                        u64 v74 = At<u64>(loc18, 0x0);
                        u64 v75 = At<u64>(loc18, 0x8);
                        u64 v76 = At<u64>(loc0, 0x8);
                        At<u64>((void*)v76, 0x0) = v74;
                        At<u64>((void*)v76, 0x8) = v75;
                        u32 v77 = At<u32>(loc18, 0x10);
                        At<u32>((void*)v76, 0x10) = v77;
                    } else {
                        if (m27 == 0x3B0A3F58u) {
                            Fn_ReadVector3((loc18 + 0x0), a1);
                            f32 v78 = At<f32>(loc18, 0x8);
                            self->mUnk38 = v78;
                            u64 v79 = At<u64>(loc18, 0x0);
                            self->mUnk30 = v79;
                        } else {
                            if (m27 != 0x73475BBu) {
                                goto tail0;
                            }
                            u64 v80 = At<u64>(loc0, 0x0);
                            Fn_ReadProperties2EE450(v80, a1);
                        }
                    }
                }
            }
            goto tail3;
            tail0:;
            {
                u64 v81 = At<u64>(a1, 0x8);
                u64 m249;
                if (!(m37 != 0)) {
                    m249 = v81;
                    goto tail4;
                }
                {
                    u64 v82 = At<u64>(a1, 0x10);
                    u64 l3 = (u64)m37;
                    u64 l4 = v81;
                    for (;;) {
                        u64 t45 = (u64)(v82 - l4);
                        u64 t46 = (u64)((l3 < t45) ? l3 : t45);
                        if (t46 == 0) {
                            u64 v83 = At<u64>(a1, 0x0);  // warm 13
                            u64 v84 = At<u64>((void*)v83, 0x20);  // warm 13
                            u64 r17 = ((u64 (*)(void*, u64))v84)(a1, l3);  // warm 13
                            if ((((u32)r17 >> 0) & 1) != 0) {  // warm 13
                                m249 = l4;  // warm 13
                                goto tail4;  // warm 13
                            } else {
                                break;
                            }
                        } else {
                            u64 t47 = (u64)(t46 + l4);
                            u64 t48 = (u64)(l3 - t46);
                            if (l3 == t46) {
                                m249 = t47;
                                goto tail4;
                            } else {
                                u64 nl3 = t48;
                                u64 nl4 = t47;
                                l3 = nl3;
                                l4 = nl4;
                                continue;
                            }
                        }
                    }
                    goto tail5;
                }
                tail4:;
                {
                    u64 v85 = At<u64>(a1, 0x30);
                    At<u64>(a1, 0x8) = m249;
                    u64 t49 = (u64)(v85 + (u64)m37);
                    At<u64>(a1, 0x30) = t49;
                }
                tail5:;
            }
            tail3:;
            u32 t50 = (u32)((u32)l1 + 0x1u);
            if (t50 != t2) {
                l1 = (u64)t50;
                continue;
            } else {
                break;
            }
        }
    }
}
