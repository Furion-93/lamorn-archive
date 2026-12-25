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

extern u64 G_7101822E08 __asm__("g_7101822E08");
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_71002EE060(u64, void*, u64, u32) __asm__("Fn_71002EE060");
u64 Fn_71005626D0(void*) __asm__("Fn_71005626D0");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
u64 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
u64 Fn_ReadVector3(void*, void*) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
Pair2 Fn_ReserveArenaShared(u64, u64) __asm__("_Z18ReserveArenaSharedP16ArenaSharedArraym");

struct Obj562258 {
    u64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mUnk31;  // 0x31
    u8 mUnk32;  // 0x32
};

void Fn_7100562258(Obj562258* self, u8* a1, u64 a2) __asm__("Fn_7100562258");

// 0x7100562258
void Fn_7100562258(Obj562258* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m16;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc10, 0x0);
        m16 = v1;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    if (!(t2 == 0)) {
        At<void*>(loc8, 0x0) = (u8*)self + 0x10;
        u64 v7 = G_7101822E08;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m24;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v9 = At<u32>(loc10, 0x0);
                m24 = v9;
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
                u32 t4 = (u32)__builtin_bswap32(m24);
                m27 = t4;
            } else {
                m27 = m24;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m36;
            u32 m35;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v16 = (u32)At<u16>(loc10, 0x0);
                u32 v17 = At<u32>(a1, 0x38);
                m36 = v17;
                m35 = v16;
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
                u32 t6 = (u32)(u32)(((m35 >> 8) & 0x00FF00FF) | ((m35 & 0x00FF00FF) << 8));
                m37 = t6;
            } else {
                m37 = m35;
            }
            if ((s32)m27 > (s32)0x48B4D60Eu) {
                if (m27 == 0x4A83DC31u) {
                    u32 v22 = self->mUnk20;
                    u64 v23 = At<u64>(loc8, 0x0);
                    u64 r3 = Fn_71002EE060(v23, a1, a2, (u64)v22);
                    if (!((u32)r3 == 0)) {
                        u64 l2 = 0x0;
                        for (;;) {
                            u32 v24 = (u32)At<u8>(a1, 0x29);
                            At<u32>(loc10, 0x0) = 0x0;
                            u32 m43;
                            if (v24 == 0) {
                                Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                                u32 v25 = At<u32>(loc10, 0x0);
                                m43 = v25;
                            } else {
                                u64 v26 = At<u64>(a1, 0x20);
                                u64 v27 = At<u64>(a1, 0x8);
                                u64 t7 = (u64)((u8*)v26) + v27;
                                u32 v28 = At<u32>((void*)t7, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v27 + 0x4;
                                u64 v29 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v29 + 0x4;
                                m43 = v28;
                            }
                            u32 v30 = At<u32>(a1, 0x38);
                            u32 m46;
                            if (v30 == 0) {
                                u32 t8 = (u32)__builtin_bswap32(m43);
                                m46 = t8;
                            } else {
                                m46 = m43;
                            }
                            u64 m54;
                            if (m46 == 0) {
                                At<u64>(loc10, 0x0) = 0x0;
                                At<u64>(loc10, 0x8) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m54 = (u64)m46;
                            } else {
                                new ((loc10 + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m46, a2));
                                m54 = 0x0;
                            }
                            u64 v31 = At<u64>(loc10, 0x0);
                            u64 v32 = At<u64>(loc10, 0x8);
                            __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v33 = self->mUnk20;
                            u32 v34 = self->mUnk24;
                            u32 m67;
                            u64 m65;
                            if ((s32)v33 >= (s32)v34) {
                                u64 v35 = At<u64>(loc8, 0x0);
                                u32 t17 = (u32)(v34 << 1);
                                u32 t18 = (u32)((v34 == 0x0u) ? 0x4u : t17);
                                u64 t19 = (u64)(s32)t18;
                                Pair2 p6 = Fn_ReserveArenaShared(v35, t19);
                                u64 y6 = p6.y;
                                u32 v36 = self->mUnk20;
                                m67 = v36;
                                m65 = y6;
                            } else {
                                m67 = v33;
                                m65 = m54;
                            }
                            u64 v37 = self->mUnk28;
                            u32 t20 = (u32)(m67 + 0x1u);
                            self->mUnk20 = t20;
                            u64 t21 = (u64)(v37 + ((u64)(s32)m67 << 4));
                            At<u64>((void*)t21, 0x0) = v31;
                            At<u64>((void*)t21, 0x8) = v32;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m72;
                            u32 t27 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m72 = t27;
                            u64 m78;
                            if ((s32)m72 > (s32)0x0u) {
                                m78 = m65;
                            } else {
                                u64 v38 = At<u64>((void*)v7, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x8);
                                Pair2 p7 = ((Pair2 (*)(u64, u64))v39)(v7, m65);
                                u64 y7 = p7.y;
                                m78 = y7;
                            }
                            u64 v40 = At<u64>(loc10, 0x8);
                            u32 m83;
                            u32 t31 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m83 = t31;
                            if ((s32)m83 <= (s32)0x0u) {
                                u64 v41 = At<u64>(loc10, 0x8);
                                u64 v42 = At<u64>((void*)v41, 0x0);
                                u64 v43 = At<u64>((void*)v42, 0x8);
                                ((u64 (*)(u64, u64))v43)(v41, m78);
                            }
                            u32 t34 = (u32)((u32)l2 + 0x1u);
                            if (t34 != (u32)r3) {
                                l2 = (u64)t34;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                } else {
                    if (m27 != 0x48B4D60Fu) {
                        if (m27 != 0x5D0FE932u) {
                            goto tail0;
                        }
                        u64 r9 = Fn_71005626D0(a1);
                        self->mUnk30 = (u8)(u32)r9;
                    } else {
                        u32 v44 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m125;
                        if (v44 == 0) {
                            Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                            u32 v45 = (u32)At<u8>(loc10, 0x0);
                            m125 = v45;
                        } else {
                            u64 v46 = At<u64>(a1, 0x20);
                            u64 v47 = At<u64>(a1, 0x8);
                            u64 t35 = (u64)((u8*)v46) + v47;
                            u32 v48 = (u32)At<u8>((void*)t35, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v47 + 0x1;
                            u64 v49 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v49 + 0x1;
                            m125 = v48;
                        }
                        u32 t36 = (u32)((m125 != 0x0u) ? 1 : 0);
                        self->mUnk31 = (u8)t36;
                    }
                }
            } else {
                if (m27 != 0xAD5043ECu) {
                    if (m27 != 0x83BE724u) {
                        if (m27 != 0x3DC528D2u) {
                            goto tail0;
                        }
                        Fn_ReadBool((u8*)self + 0x33, a1);
                    } else {
                        Fn_ReadVector3((loc10 + 0x0), a1);
                        f32 v50 = At<f32>(loc10, 0x8);
                        self->mUnk08 = v50;
                        u64 v51 = At<u64>(loc10, 0x0);
                        self->mUnk00 = v51;
                    }
                } else {
                    u32 v52 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc10, 0x0) = 0x0;
                    u32 m163;
                    if (v52 == 0) {
                        Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                        u32 v53 = (u32)At<u8>(loc10, 0x0);
                        m163 = v53;
                    } else {
                        u64 v54 = At<u64>(a1, 0x20);
                        u64 v55 = At<u64>(a1, 0x8);
                        u64 t37 = (u64)((u8*)v54) + v55;
                        u32 v56 = (u32)At<u8>((void*)t37, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v55 + 0x1;
                        u64 v57 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v57 + 0x1;
                        m163 = v56;
                    }
                    u32 t38 = (u32)((m163 != 0x0u) ? 1 : 0);
                    self->mUnk32 = (u8)t38;
                }
            }
            goto tail1;
            tail0:;
            {
                Fn_CInputStream_Skip(a1, (u64)m37);
            }
            tail1:;
            u32 t39 = (u32)((u32)l1 + 0x1u);
            if (t39 != t2) {
                u64 nl1 = (u64)t39;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
