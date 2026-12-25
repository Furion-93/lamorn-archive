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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71002EDCB0(void*, u32, u64) __asm__("Fn_71002EDCB0");
u64 Fn_710054E000(u64, void*, u64, u32) __asm__("Fn_710054E000");
void Fn_710054E210(u64, u64) __asm__("Fn_710054E210");
u64 Fn_CInputStream_Read(void*, void*, u32, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u32) __asm__("_ZN12CInputStream4SkipEm");
void Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void*, void*) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Obj54DB04 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x14];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init54DB04(Obj54DB04* self, u8* a1, u64 a2);

// 0x710054DB04
void Init54DB04(Obj54DB04* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x8) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x8);  // cold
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
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x0) = (u8*)self + 0x18;
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x8) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x8);  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v15 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x8) = 0x0;
            u32 m11;
            u32 m12;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x8), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x8);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m11 = v17;  // warm 3
                m12 = v16;  // warm 3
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            if ((s32)m9 > (s32)0xF9E6DEDCu) {
                if (m9 != 0x21BAE343u) {
                    if (m9 != 0xF9E6DEDDu) {  // warm 5
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 5
                    } else {
                        Fn_ReadBool((u8*)self + 0x48, a1);  // warm 6
                    }
                } else {
                    u32 v22 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x8) = 0x0;
                    u32 m18;
                    u32 m17;
                    if (v22 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // warm 7
                        u32 v23 = At<u32>(frame, 0x8);  // warm 7
                        u32 v24 = At<u32>(a1, 0x38);  // warm 7
                        m18 = v24;  // warm 7
                        m17 = v23;  // warm 7
                    } else {
                        u64 v25 = At<u64>(a1, 0x20);
                        u64 v26 = At<u64>(a1, 0x8);
                        u64 t7 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t7, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                        m18 = m11;
                        m17 = v27;
                    }
                    u32 m19;
                    if (m18 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m17);  // warm 8
                        m19 = t8;  // warm 8
                    } else {
                        m19 = m17;
                    }
                    if (m19 == 0) {
                        At<u64>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x10) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x8)) Result(Fn_71002EDCB0(a1, (u64)m19, a2));
                    }
                    u64 v29 = At<u64>(frame, 0x8);
                    u64 v30 = At<u64>(frame, 0x10);
                    __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v31 = self->mUnk38;
                    u64 m29;
                    if (v31 != v29) {
                        u64 v32 = self->mUnk40;
                        u32 m25;
                        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m25 = t18;
                        if ((s32)m25 <= (s32)0x0u) {
                            u64 v33 = self->mUnk40;  // warm 9
                            u64 v34 = At<u64>((void*)v33, 0x0);  // warm 9
                            u64 v35 = At<u64>((void*)v34, 0x8);  // warm 9
                            ((void (*)(u64, u32))v35)(v33, 0x0);  // warm 9
                        }
                        self->mUnk38 = v29;
                        self->mUnk40 = v30;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m29 = v7;
                    } else {
                        m29 = v30;
                    }
                    u32 m33;
                    u32 t26 = __atomic_sub_fetch((u32*)((u8*)m29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m33 = t26;
                    if ((s32)m33 <= (s32)0x0u) {
                        u64 v36 = At<u64>((void*)m29, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        ((void (*)(u64, u32))v37)(m29, 0x0);
                    }
                    u64 v38 = At<u64>(frame, 0x10);
                    u32 m35;
                    u32 t30 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m35 = t30;
                    if (!((s32)m35 > (s32)0x0u)) {
                        u64 v39 = At<u64>(frame, 0x10);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x8);
                        ((void (*)(u64, u32))v41)(v39, 0x0);
                    }
                }
            } else {
                if (m9 != 0xB157D3A5u) {
                    if (m9 != 0x88FE9433u) {
                        Fn_CInputStream_Skip(a1, (u64)m13);  // warm 10
                    } else {
                        Fn_ReadIdGuid16D604((frame + 0x8), a1);
                        u64 v42 = At<u64>(frame, 0x8);
                        u64 v43 = At<u64>(frame, 0x10);
                        self->mUnk00 = v42;
                        self->mUnk08 = v43;
                        u32 v44 = At<u32>(frame, 0x18);
                        self->mUnk10 = v44;
                    }
                } else {
                    u32 v45 = self->mUnk28;
                    u64 v46 = At<u64>(frame, 0x0);
                    u64 r12 = Fn_710054E000(v46, a1, a2, (u64)v45);
                    if (!((u32)r12 == 0)) {
                        u64 l2 = 0x0;
                        for (;;) {
                            u32 v47 = (u32)At<u8>(a1, 0x29);
                            At<u32>(frame, 0x8) = 0x0;
                            u32 m39;
                            if (v47 == 0) {
                                Fn_CInputStream_Read(a1, (frame + 0x8), 0x4, 0x0);  // warm 11
                                u32 v48 = At<u32>(frame, 0x8);  // warm 11
                                m39 = v48;  // warm 11
                            } else {
                                u64 v49 = At<u64>(a1, 0x20);
                                u64 v50 = At<u64>(a1, 0x8);
                                u64 t33 = (u64)((u8*)v49) + v50;
                                u32 v51 = At<u32>((void*)t33, 0x0);
                                At<void*>(a1, 0x8) = (u8*)v50 + 0x4;
                                u64 v52 = At<u64>(a1, 0x30);
                                At<void*>(a1, 0x30) = (u8*)v52 + 0x4;
                                m39 = v51;
                            }
                            u32 v53 = At<u32>(a1, 0x38);
                            u32 m40;
                            if (v53 == 0) {
                                u32 t34 = (u32)__builtin_bswap32(m39);  // warm 12
                                m40 = t34;  // warm 12
                            } else {
                                m40 = m39;
                            }
                            if (m40 == 0) {
                                At<u64>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0x10) = v7;
                                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            } else {
                                new ((frame + 0x8)) Result(Fn_71002EDCB0(a1, (u64)m40, a2));
                            }
                            u64 v54 = At<u64>(frame, 0x8);
                            u64 v55 = At<u64>(frame, 0x10);
                            __atomic_add_fetch((u32*)((u8*)v55 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v56 = self->mUnk28;
                            u32 v57 = self->mUnk2C;
                            u32 m45;
                            if ((s32)v56 >= (s32)v57) {
                                u64 v58 = At<u64>(frame, 0x0);  // warm 13
                                u32 t43 = (u32)(v57 << 1);  // warm 13
                                u32 t44 = (u32)((v57 == 0x0u) ? 0x4u : t43);  // warm 13
                                u64 t45 = (u64)(s32)t44;  // warm 13
                                Fn_710054E210(v58, t45);  // warm 13
                                u32 v59 = self->mUnk28;  // warm 13
                                m45 = v59;  // warm 13
                            } else {
                                m45 = v56;
                            }
                            u64 v60 = self->mUnk30;
                            u32 t46 = (u32)(m45 + 0x1u);
                            self->mUnk28 = t46;
                            u64 t47 = (u64)(v60 + ((u64)(s32)m45 << 4));
                            At<u64>((void*)t47, 0x0) = v54;
                            At<u64>((void*)t47, 0x8) = v55;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 m49;
                            u32 t53 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m49 = t53;
                            if (!((s32)m49 > (s32)0x0u)) {
                                u64 v61 = At<u64>((void*)v7, 0x0);
                                u64 v62 = At<u64>((void*)v61, 0x8);
                                ((void (*)(u64, u32))v62)(v7, 0x0);
                            }
                            u64 v63 = At<u64>(frame, 0x10);
                            u32 m51;
                            u32 t57 = __atomic_sub_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m51 = t57;
                            if ((s32)m51 <= (s32)0x0u) {
                                u64 v64 = At<u64>(frame, 0x10);  // warm 14
                                u64 v65 = At<u64>((void*)v64, 0x0);  // warm 14
                                u64 v66 = At<u64>((void*)v65, 0x8);  // warm 14
                                ((void (*)(u64, u32))v66)(v64, 0x0);  // warm 14
                            }
                            u32 t60 = (u32)((u32)l2 + 0x1u);
                            if (t60 != (u32)r12) {
                                l2 = (u64)t60;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            u32 t61 = (u32)((u32)l1 + 0x1u);
            if (t61 != t2) {
                l1 = (u64)t61;
                continue;
            } else {
                break;
            }
        }
    }
}
