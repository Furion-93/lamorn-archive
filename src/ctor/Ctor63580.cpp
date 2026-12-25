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

void Fn_7100063F60(void*) __asm__("Fn_7100063F60");
Result Fn_7100063FA0() __asm__("Fn_7100063FA0") NOCAPTURE;
u64 Fn_7100064008(u64, u64) __asm__("Fn_7100064008");
void Fn_7100064094(void*, void*) __asm__("Fn_7100064094") NOCAPTURE;

struct Obj63580 {
    u8 mPad0[0x98];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

u64 Fn_7100063580(Obj63580* self) __asm__("Fn_7100063580");

// 0x7100063580
u64 Fn_7100063580(Obj63580* self) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x30];
    u64 v0 = self->mUnk98;
    u64 m60;
    if (v0 != 0) {
        m60 = (u64)((u64)self + 0x98);
    } else {
        u64 v1 = (u64)(s32)self->mUnkA8;
        u64 m54;
        if ((u32)v1 == 0) {
            At<void*>(loc10, 0x28) = (u8*)self + 0x98;
            At<void*>(loc0, 0x8) = self;
            Fn_7100063F60((u8*)self + 0xA8);
            new ((loc10 + 0x0)) Result(Fn_7100063FA0());
            Fn_7100064094((u8*)self + 0xA8, (loc10 + 0x0));
            u64 v2 = At<u64>(loc10, 0x8);
            u32 m1;
            u32 t1 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m1 = t1;
            if ((s32)m1 <= (s32)0x0u) {
                u64 v3 = At<u64>(loc10, 0x8);  // cold
                u64 v4 = At<u64>((void*)v3, 0x0);  // cold
                u64 v5 = At<u64>((void*)v4, 0x8);  // cold
                ((void (*)(u64))v5)(v3);  // cold
            }
            u64 v6 = At<u64>(loc0, 0x8);
            u64 v7 = At<u64>(loc10, 0x28);
            u64 v8 = At<u64>((void*)v6, 0xB0);
            u64 v9 = (u64)(s32)At<u32>((void*)v6, 0xA8);
            u64 t4 = (u64)(v8 + (v9 << 4));
            u64 t5 = (u64)(t4 - 0x10ull);
            u64 r4 = Fn_7100064008(v7, t5);
            m54 = r4;
        } else {
            u64 v10 = self->mUnkB0;
            u64 t6 = (u64)(v1 << 4);
            u64 m48;
            u64 l0 = t6;
            u64 l1 = (u64)((u64)v10 + 0x8);
            for (;;) {
                u64 v11 = At<u64>((void*)l1, 0x0);
                u32 v12 = At<u32>((void*)v11, 0x8);
                if (v12 == 0x1u) {
                    u64 v13 = At<u64>((void*)l1, -0x8);
                    if (v13 == 0) {
                        At<void*>(loc10, 0x28) = (u8*)self + 0x98;
                        At<void*>(loc0, 0x8) = self;
                        Fn_7100063F60((u8*)self + 0xA8);
                        new ((loc10 + 0x0)) Result(Fn_7100063FA0());
                        Fn_7100064094((u8*)self + 0xA8, (loc10 + 0x0));
                        u64 v14 = At<u64>(loc10, 0x8);
                        u32 m9;
                        u32 t8 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m9 = t8;
                        if ((s32)m9 <= (s32)0x0u) {
                            u64 v15 = At<u64>(loc10, 0x8);  // cold
                            u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                            u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                            ((void (*)(u64))v17)(v15);  // cold
                        }
                        u64 v18 = At<u64>(loc0, 0x8);
                        u64 v19 = At<u64>(loc10, 0x28);
                        u64 v20 = At<u64>((void*)v18, 0xB0);
                        u64 v21 = (u64)(s32)At<u32>((void*)v18, 0xA8);
                        u64 t11 = (u64)(v20 + (v21 << 4));
                        u64 t12 = (u64)(t11 - 0x10ull);
                        u64 r9 = Fn_7100064008(v19, t12);
                        m48 = r9;
                        break;
                    } else {
                        u64 v22 = self->mUnkA0;
                        u32 m16;
                        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m16 = t14;
                        u64 m25;
                        u64 m24;
                        u64 m22;
                        if ((s32)m16 <= (s32)0x0u) {
                            At<u64>(loc0, 0x0) = l1;  // cold
                            u64 v23 = self->mUnkA0;  // cold
                            u64 v24 = At<u64>((void*)v23, 0x0);  // cold
                            At<void*>(loc10, 0x28) = (u8*)self + 0x98;  // cold
                            At<void*>(loc0, 0x8) = self;  // cold
                            u64 v25 = At<u64>((void*)v24, 0x8);  // cold
                            ((void (*)(u64))v25)(v23);  // cold
                            u64 v26 = At<u64>(loc0, 0x0);  // cold
                            u64 v27 = At<u64>(loc0, 0x8);  // cold
                            u64 v28 = At<u64>(loc10, 0x28);  // cold
                            m25 = v26;  // cold
                            m24 = v27;  // cold
                            m22 = v28;  // cold
                        } else {
                            m25 = l1;
                            m24 = (u64)(u64)self;
                            m22 = (u64)((u64)self + 0x98);
                        }
                        u64 v29 = At<u64>((void*)m25, -0x8);
                        At<u64>((void*)m24, 0x98) = v29;
                        u64 v30 = At<u64>((void*)m25, 0x0);
                        At<u64>((void*)m24, 0xA0) = v30;
                        __atomic_add_fetch((u32*)((u8*)v30 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v31 = At<u64>((void*)m22, 0x0);
                        if (v31 == 0) {
                            At<u64>(loc10, 0x28) = m22;
                            At<u64>(loc0, 0x8) = m24;
                            Fn_7100063F60((u8*)self + 0xA8);
                            new ((loc10 + 0x0)) Result(Fn_7100063FA0());
                            Fn_7100064094((u8*)self + 0xA8, (loc10 + 0x0));
                            u64 v32 = At<u64>(loc10, 0x8);
                            u32 m29;
                            u32 t22 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m29 = t22;
                            if ((s32)m29 <= (s32)0x0u) {
                                u64 v33 = At<u64>(loc10, 0x8);  // cold
                                u64 v34 = At<u64>((void*)v33, 0x0);  // cold
                                u64 v35 = At<u64>((void*)v34, 0x8);  // cold
                                ((void (*)(u64))v35)(v33);  // cold
                            }
                            u64 v36 = At<u64>(loc0, 0x8);
                            u64 v37 = At<u64>(loc10, 0x28);
                            u64 v38 = At<u64>((void*)v36, 0xB0);
                            u64 v39 = (u64)(s32)At<u32>((void*)v36, 0xA8);
                            u64 t25 = (u64)(v38 + (v39 << 4));
                            u64 t26 = (u64)(t25 - 0x10ull);
                            u64 r15 = Fn_7100064008(v37, t26);
                            m48 = r15;
                            break;
                        } else {
                            m48 = m22;
                            break;
                        }
                    }
                } else {
                    u64 t27 = (u64)(l0 - 0x10ull);
                    if (l0 != 0x10ull) {
                        u64 nl0 = t27;
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        At<void*>(loc10, 0x28) = (u8*)self + 0x98;
                        At<void*>(loc0, 0x8) = self;
                        Fn_7100063F60((u8*)self + 0xA8);
                        new ((loc10 + 0x0)) Result(Fn_7100063FA0());
                        Fn_7100064094((u8*)self + 0xA8, (loc10 + 0x0));
                        u64 v40 = At<u64>(loc10, 0x8);
                        u32 m37;
                        u32 t29 = __atomic_sub_fetch((u32*)((u8*)v40 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m37 = t29;
                        if ((s32)m37 <= (s32)0x0u) {
                            u64 v41 = At<u64>(loc10, 0x8);  // cold
                            u64 v42 = At<u64>((void*)v41, 0x0);  // cold
                            u64 v43 = At<u64>((void*)v42, 0x8);  // cold
                            ((void (*)(u64))v43)(v41);  // cold
                        }
                        u64 v44 = At<u64>(loc0, 0x8);
                        u64 v45 = At<u64>(loc10, 0x28);
                        u64 v46 = At<u64>((void*)v44, 0xB0);
                        u64 v47 = (u64)(s32)At<u32>((void*)v44, 0xA8);
                        u64 t32 = (u64)(v46 + (v47 << 4));
                        u64 t33 = (u64)(t32 - 0x10ull);
                        u64 r20 = Fn_7100064008(v45, t33);
                        m48 = r20;
                        break;
                    }
                }
            }
            m54 = m48;
        }
        m60 = m54;
    }
    return m60;
}
