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
Result Fn_71002EDCB0(void*, u64, u64) __asm__("Fn_71002EDCB0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC67C44 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void InitC67C44(ObjC67C44* self, u8* a1, u64 a2);

// 0x7100C67C44
void InitC67C44(ObjC67C44* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x0);  // cold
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
    if (!(t2 == 0)) {
        u64 v7 = (u64)Got_7101822E08;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v8 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x0) = 0x0;
            u32 m8;
            if (v8 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 1
                u32 v9 = At<u32>(frame, 0x0);  // warm 1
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
            At<u16>(frame, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            if (v15 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x0), 0x2, 0x0);  // warm 3
                u32 v16 = (u32)At<u16>(frame, 0x0);  // warm 3
                u32 v17 = At<u32>(a1, 0x38);  // warm 3
                m12 = v16;  // warm 3
                m11 = v17;  // warm 3
            } else {
                u64 v18 = At<u64>(a1, 0x20);
                u64 v19 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v21 + 0x2;
                m12 = v20;
                m11 = v14;
            }
            u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m11 != 0x0u) ? m12 : t6);
            if (m9 == 0xDE69DC34u) {
                u32 v22 = (u32)At<u8>(a1, 0x29);
                At<u32>(frame, 0x0) = 0x0;
                u32 m15;
                u32 m14;
                if (v22 == 0) {
                    Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 4
                    u32 v23 = At<u32>(frame, 0x0);  // warm 4
                    u32 v24 = At<u32>(a1, 0x38);  // warm 4
                    m15 = v24;  // warm 4
                    m14 = v23;  // warm 4
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t8 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t8, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m15 = m11;
                    m14 = v27;
                }
                u32 m16;
                if (m15 == 0) {
                    u32 t9 = (u32)__builtin_bswap32(m14);  // warm 5
                    m16 = t9;  // warm 5
                } else {
                    m16 = m14;
                }
                if (m16 == 0) {
                    At<u64>(frame, 0x0) = 0x0;
                    At<u64>(frame, 0x8) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m16, a2));
                }
                u64 v29 = At<u64>(frame, 0x0);
                u64 v30 = At<u64>(frame, 0x8);
                __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v31 = self->mUnk18;
                u64 m26;
                if (v31 != v29) {
                    u64 v32 = self->mUnk20;
                    u32 m22;
                    u32 t19 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m22 = t19;
                    if ((s32)m22 <= (s32)0x0u) {
                        u64 v33 = self->mUnk20;  // warm 6
                        u64 v34 = At<u64>((void*)v33, 0x0);  // warm 6
                        u64 v35 = At<u64>((void*)v34, 0x8);  // warm 6
                        ((void (*)(u64, u64))v35)(v33, 0x0);  // warm 6
                    }
                    self->mUnk18 = v29;
                    self->mUnk20 = v30;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m26 = v7;
                } else {
                    m26 = v30;
                }
                u32 m30;
                u32 t27 = __atomic_sub_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m30 = t27;
                if ((s32)m30 <= (s32)0x0u) {
                    u64 v36 = At<u64>((void*)m26, 0x0);  // warm 7
                    u64 v37 = At<u64>((void*)v36, 0x8);  // warm 7
                    ((void (*)(u64, u64))v37)(m26, 0x0);  // warm 7
                }
                u64 v38 = At<u64>(frame, 0x8);
                u32 m32;
                u32 t31 = __atomic_sub_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m32 = t31;
                if ((s32)m32 <= (s32)0x0u) {
                    u64 v39 = At<u64>(frame, 0x8);  // warm 8
                    u64 v40 = At<u64>((void*)v39, 0x0);  // warm 8
                    u64 v41 = At<u64>((void*)v40, 0x8);  // warm 8
                    ((void (*)(u64, u64))v41)(v39, 0x0);  // warm 8
                }
            } else {
                if (m9 != 0xCFCDB2C0u) {
                    Fn_CInputStream_Skip(a1, (u64)t7);  // warm 9
                } else {
                    u32 v42 = (u32)At<u8>(a1, 0x29);
                    At<u32>(frame, 0x0) = 0x0;
                    u32 m35;
                    u32 m34;
                    if (v42 == 0) {
                        Fn_CInputStream_Read(a1, (frame + 0x0), 0x4, 0x0);  // warm 10
                        u32 v43 = At<u32>(frame, 0x0);  // warm 10
                        u32 v44 = At<u32>(a1, 0x38);  // warm 10
                        m35 = v44;  // warm 10
                        m34 = v43;  // warm 10
                    } else {
                        u64 v45 = At<u64>(a1, 0x20);
                        u64 v46 = At<u64>(a1, 0x8);
                        u64 t34 = (u64)((u8*)v45) + v46;
                        u32 v47 = At<u32>((void*)t34, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v46 + 0x4;
                        u64 v48 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v48 + 0x4;
                        m35 = m11;
                        m34 = v47;
                    }
                    u32 m36;
                    if (m35 == 0) {
                        u32 t35 = (u32)__builtin_bswap32(m34);  // warm 11
                        m36 = t35;  // warm 11
                    } else {
                        m36 = m34;
                    }
                    if (m36 == 0) {
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = v7;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    } else {
                        new ((frame + 0x0)) Result(Fn_71002EDCB0(a1, (u64)m36, a2));
                    }
                    u64 v49 = At<u64>(frame, 0x0);
                    u64 v50 = At<u64>(frame, 0x8);
                    __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v51 = self->mUnk08;
                    u64 m46;
                    if (v51 != v49) {
                        u64 v52 = self->mUnk10;
                        u32 m42;
                        u32 t45 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m42 = t45;
                        if ((s32)m42 <= (s32)0x0u) {
                            u64 v53 = self->mUnk10;  // warm 12
                            u64 v54 = At<u64>((void*)v53, 0x0);  // warm 12
                            u64 v55 = At<u64>((void*)v54, 0x8);  // warm 12
                            ((void (*)(u64, u64))v55)(v53, 0x0);  // warm 12
                        }
                        self->mUnk08 = v49;
                        self->mUnk10 = v50;
                        __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m46 = v7;
                    } else {
                        m46 = v50;
                    }
                    u32 m50;
                    u32 t53 = __atomic_sub_fetch((u32*)((u8*)m46 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m50 = t53;
                    if ((s32)m50 <= (s32)0x0u) {
                        u64 v56 = At<u64>((void*)m46, 0x0);  // warm 13
                        u64 v57 = At<u64>((void*)v56, 0x8);  // warm 13
                        ((void (*)(u64, u64))v57)(m46, 0x0);  // warm 13
                    }
                    u64 v58 = At<u64>(frame, 0x8);
                    u32 m52;
                    u32 t57 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m52 = t57;
                    if ((s32)m52 <= (s32)0x0u) {
                        u64 v59 = At<u64>(frame, 0x8);  // warm 14
                        u64 v60 = At<u64>((void*)v59, 0x0);  // warm 14
                        u64 v61 = At<u64>((void*)v60, 0x8);  // warm 14
                        ((void (*)(u64, u64))v61)(v59, 0x0);  // warm 14
                    }
                }
            }
            u32 t60 = (u32)((u32)l1 + 0x1u);
            if (t60 != t2) {
                l1 = (u64)t60;
                continue;
            } else {
                break;
            }
        }
    }
}
