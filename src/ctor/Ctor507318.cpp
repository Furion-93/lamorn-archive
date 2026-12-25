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
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Result Fn_SharedList43BB00_Find(u64, void*) __asm__("_ZNK16SharedList43BB004FindEPK11Id16_43BB00") NOCAPTURE;

struct Obj507318 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mUnk85;  // 0x85
};

void Fn_7100507318(Obj507318* self, u8* a1, u32 a2) __asm__("Fn_7100507318");

// 0x7100507318
void Fn_7100507318(Obj507318* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk80;
    u64 v1 = At<u64>(a1, 0x6F0260);
    u64 v2 = (u64)Got_7101822E08;
    u64 m55;
    if ((u32)(v0 + 0x1u) == 0) {
        u64 v3 = self->mUnk30;
        new ((frame + 0x0)) Result(Fn_SharedList43BB00_Find(v1, (u8*)v3 + 0x8));
        u64 v4 = At<u64>(frame, 0x0);
        if (!(v4 == 0)) {
            u32 v5 = At<u32>((void*)v4, 0xC);
            self->mUnk80 = v5;
        }
        u64 v6 = At<u64>(frame, 0x8);
        u32 m2;
        u32 t1 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t1;
        if (!((s32)m2 > (s32)0x0u)) {
            u64 v7 = At<u64>(frame, 0x8);
            m55 = v7;
            goto tail0;
        }
    } else {
        u64 v8 = At<u64>((void*)v1, 0x30);
        u64 v9 = At<u64>((void*)v1, 0x38);
        u64 m21;
        u64 l0 = v8;
        for (;;) {
            if ((u8*)l0 == (u8*)v9) {
                u64 v10 = At<u64>((void*)v1, 0x570);
                u64 v11 = At<u64>((void*)v1, 0x568);
                u64 m14;
                u64 l1 = v11;
                for (;;) {
                    if ((u8*)l1 == (u8*)v10) {
                        u64 v12 = At<u64>((void*)v1, 0xAA8);
                        u64 v13 = At<u64>((void*)v1, 0xAA0);
                        u64 m7;
                        u64 l2 = v13;
                        for (;;) {
                            if ((u8*)l2 == (u8*)v12) {
                                __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                self->mUnk80 = 0xFFFFFFFF;
                                u64 v14 = (u64)Got_7101822E08;
                                m7 = v14;
                                break;
                            } else {
                                u64 v15 = At<u64>((void*)l2, 0x10);
                                u32 v16 = At<u32>((void*)v15, 0xC);
                                if (v16 == v0) {
                                    u64 v17 = At<u64>((void*)l2, 0x18);
                                    __atomic_add_fetch((u32*)((u8*)v17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m7 = v17;
                                    break;
                                } else {
                                    u64 v18 = At<u64>((void*)l2, 0x8);
                                    l2 = v18;
                                    continue;
                                }
                            }
                        }
                        m14 = m7;
                        break;
                    } else {
                        u64 v19 = At<u64>((void*)l1, 0x10);
                        u32 v20 = At<u32>((void*)v19, 0xC);
                        if (v20 == v0) {
                            u64 v21 = At<u64>((void*)l1, 0x18);
                            __atomic_add_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m14 = v21;
                            break;
                        } else {
                            u64 v22 = At<u64>((void*)l1, 0x8);
                            l1 = v22;
                            continue;
                        }
                    }
                }
                m21 = m14;
                break;
            } else {
                u64 v23 = At<u64>((void*)l0, 0x10);
                u32 v24 = At<u32>((void*)v23, 0xC);
                if (v24 == v0) {
                    u64 v25 = At<u64>((void*)l0, 0x18);
                    __atomic_add_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m21 = v25;
                    break;
                } else {
                    u64 v26 = At<u64>((void*)l0, 0x8);
                    l0 = v26;
                    continue;
                }
            }
        }
        u32 m27;
        u32 t21 = __atomic_sub_fetch((u32*)((u8*)m21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m27 = t21;
        if ((s32)m27 <= (s32)0x0u) {
            m55 = m21;
            goto tail0;
        }
    }
    goto tail1;
    tail0:;
    {
        u64 v27 = At<u64>((void*)m55, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        ((void (*)(u64))v28)(m55);
    }
    tail1:;
    u64 v29 = At<u64>(a1, 0x6F0260);
    u64 v30 = At<u64>((void*)v29, 0x30);
    u64 v31 = At<u64>((void*)v29, 0x38);
    u64 m167;
    if ((u8*)v30 == (u8*)v31) {
        goto tail2;
    }
    {
        u64 v32 = self->mUnk30;
        u64 v33 = At<u64>((void*)v32, 0x8);
        u64 m107;
        u64 l3 = v30;
        for (;;) {
            u64 v34 = At<u64>((void*)l3, 0x10);
            u64 v35 = At<u64>((void*)v34, 0x10);
            if ((u8*)v35 == (u8*)v33) {
                u64 v36 = At<u64>((void*)v34, 0x18);
                u64 v37 = At<u64>((void*)v32, 0x10);
                if ((u8*)v36 != (u8*)v37) {
                    goto tail3;
                } else {
                    u64 v38 = At<u64>((void*)l3, 0x18);
                    u64 t24 = (u64)(v34 + 0x3ECFull);
                    __atomic_add_fetch((u32*)((u8*)v38 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u32 v39 = (u32)At<u8>((void*)t24, 0x0);
                    u32 v40 = (u32)At<u8>((void*)t24, 0x1);
                    u32 t29 = (u32)(((v39 != 0x0u) ? v40 == 0x0u : 0) ? 1 : 0);
                    if ((((u32)a2 >> 0) & 1) != 0) {
                        goto tail4;
                    } else {
                        u32 v41 = (u32)self->mUnk84;
                        if (v41 == t29) {
                            m107 = v38;
                            break;
                        } else {
                            u32 v42 = (u32)self->mUnk85;
                            if (v42 != 0) {
                                m107 = v38;
                                break;
                            } else {
                                goto tail4;
                            }
                        }
                    }
                    tail4:;
                    {
                        self->mUnk84 = (u8)t29;
                        u64 t30 = (u64)((t29 != 0x0u) ? 0x45E23473ull : 0xC1D4A90Full);
                        Fn_CEntityComponent_SendState(self, t30, a1);
                        m107 = v38;
                        break;
                    }
                }
            } else {
                goto tail3;
            }
            tail3:;
            {
                u64 v43 = At<u64>((void*)l3, 0x8);
                if ((u8*)v43 != (u8*)v31) {
                    l3 = v43;
                    continue;
                } else {
                    goto tail2;
                }
            }
        }
        m167 = m107;
        goto tail7;
    }
    tail2:;
    {
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 m143;
        if ((((u32)a2 >> 0) & 1) != 0) {
            goto tail8;
        }
        {
            u32 v44 = (u32)self->mUnk84;
            if (v44 != 0) {
                u32 v45 = (u32)self->mUnk85;
                if (v45 != 0) {
                    goto tail9;
                } else {
                    goto tail8;
                }
            } else {
                goto tail9;
            }
            tail9:;
            {
            }
            m143 = (u64)(u64)G_7101825338;
            goto tail11;
        }
        tail8:;
        {
            self->mUnk84 = 0x0;
            u64 v46 = (u64)Got_7101822E08;
            Fn_CEntityComponent_SendState(self, 0xC1D4A90F, a1);
            m143 = v46;
        }
        tail11:;
        m167 = m143;
    }
    tail7:;
    u32 m176;
    u32 t36 = __atomic_sub_fetch((u32*)((u8*)m167 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m176 = t36;
    if ((s32)m176 <= (s32)0x0u) {
        u64 v47 = At<u64>((void*)m167, 0x0);
        u64 v48 = At<u64>((void*)v47, 0x8);
        return (void)((u64 (*)(u64, u64))v48)(m167, v48);
        return;
    } else {
        return;
    }
}
