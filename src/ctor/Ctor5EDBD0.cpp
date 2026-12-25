// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5EDBD0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mUnk30;  // 0x30
    u8 mPad31[0x37];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
    u8 mPad99[0x37];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u8 mUnkF8;  // 0xF8
    u8 mPadF9[0x7];
    u8 mUnk100;  // 0x100
    u8 mPad101[0x7];
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
};

u64 Fn_71005EDBD0(Obj5EDBD0* self, u8* a1) __asm__("Fn_71005EDBD0");

// 0x71005EDBD0
u64 Fn_71005EDBD0(Obj5EDBD0* self, u8* a1) {
    alignas(16) u8 loc0[0x78];
    alignas(8) u8 loc78[0x60];
    alignas(8) u8 locD8[0x178];
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u32 v2 = (u32)self->mUnk30;
    At<u64>(loc78, 0x48) = v0;
    At<u64>(loc78, 0x50) = v1;
    u64 v3 = self->mUnk10;
    At<u64>(loc78, 0x58) = v3;
    if (v2 != 0) {
        u64 v4 = self->mUnk18;
        u64 v5 = self->mUnk20;
        At<u64>(loc78, 0x30) = v4;
        At<u64>(loc78, 0x38) = v5;
        u64 v6 = self->mUnk28;
        At<u64>(loc78, 0x40) = v6;
    }
    Fn_memcpy((loc78 + 0x0), (u8*)self + 0x38, 0x2C);
    u64 v7 = self->mUnk68;
    u64 v8 = self->mUnk70;
    u32 v9 = (u32)self->mUnk98;
    At<u64>(loc0, 0x60) = v7;
    At<u64>(loc0, 0x68) = v8;
    u64 v10 = self->mUnk78;
    At<u64>(loc0, 0x70) = v10;
    if (v9 != 0) {
        u64 v11 = self->mUnk80;
        u64 v12 = self->mUnk88;
        At<u64>(loc0, 0x48) = v11;
        At<u64>(loc0, 0x50) = v12;
        u64 v13 = self->mUnk90;
        At<u64>(loc0, 0x58) = v13;
    }
    Fn_memcpy((loc0 + 0x18), (u8*)self + 0xA0, 0x2C);
    u32 v14 = (u32)self->mUnk100;
    u64 m7;
    u64 m8;
    u64 m9;
    if (v14 == 0) {
        m7 = 0x0;
        m8 = 0x0;
        m9 = 0x0;
    } else {
        u64 v15 = self->mUnkD0;
        u64 v16 = self->mUnkD8;
        u64 v17 = self->mUnkF0;
        At<u64>(loc0, 0x0) = v15;
        At<u64>(loc0, 0x8) = v16;
        u64 v18 = self->mUnkE0;
        u64 v19 = self->mUnkE8;
        At<u64>(loc0, 0x10) = v18;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                break;
            }
        }
        u32 v20 = (u32)self->mUnkF8;
        m7 = v17;
        m8 = v19;
        m9 = (u64)v20;
    }
    u32 v21 = (u32)self->mUnk10C;
    u64 m12;
    if (v21 == 0) {
        m12 = (u64)(u64)self;
    } else {
        u32 v22 = self->mUnk108;
        m12 = (u64)v22;
    }
    u32 v23 = (u32)At<u8>(a1, 0x100);
    u64 m16;
    if (v23 == 0) {
        m16 = (u64)(u64)a1;
    } else {
        u64 v24 = At<u64>(a1, 0xF0);
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                break;
            }
        }
        m16 = v24;
    }
    u64 v25 = At<u64>(loc78, 0x48);
    u64 v26 = At<u64>(loc78, 0x50);
    At<u8>(locD8, 0x30) = (u8)v2;
    At<u64>(locD8, 0x0) = v25;
    At<u64>(locD8, 0x8) = v26;
    u64 v27 = At<u64>(loc78, 0x58);
    At<u64>(locD8, 0x10) = v27;
    if (v2 != 0) {
        u64 v28 = At<u64>(loc78, 0x30);
        u64 v29 = At<u64>(loc78, 0x38);
        At<u64>(locD8, 0x18) = v28;
        At<u64>(locD8, 0x20) = v29;
        u64 v30 = At<u64>(loc78, 0x40);
        At<u64>(locD8, 0x28) = v30;
    }
    Fn_memcpy((locD8 + 0x38), (loc78 + 0x0), 0x2C);
    u64 v31 = At<u64>(loc0, 0x60);
    u64 v32 = At<u64>(loc0, 0x68);
    At<u8>(locD8, 0x98) = (u8)v9;
    At<u64>(locD8, 0x68) = v31;
    At<u64>(locD8, 0x70) = v32;
    u64 v33 = At<u64>(loc0, 0x70);
    At<u64>(locD8, 0x78) = v33;
    if (v9 != 0) {
        u64 v34 = At<u64>(loc0, 0x48);
        u64 v35 = At<u64>(loc0, 0x50);
        At<u64>(locD8, 0x80) = v34;
        At<u64>(locD8, 0x88) = v35;
        u64 v36 = At<u64>(loc0, 0x58);
        At<u64>(locD8, 0x90) = v36;
    }
    Fn_memcpy((locD8 + 0xA0), (loc0 + 0x18), 0x2C);
    At<u8>(locD8, 0x100) = (u8)v14;
    if (!(v14 == 0)) {
        u64 v37 = At<u64>(loc0, 0x0);
        u64 v38 = At<u64>(loc0, 0x8);
        At<u64>(locD8, 0xF0) = m7;
        At<u64>(locD8, 0xD0) = v37;
        At<u64>(locD8, 0xD8) = v38;
        u64 v39 = At<u64>(loc0, 0x10);
        At<u64>(locD8, 0xE0) = v39;
        At<u64>(locD8, 0xE8) = m8;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)m7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m7 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
        At<u8>(locD8, 0xF8) = (u8)(u32)m9;
    }
    At<u8>(locD8, 0x10C) = (u8)v21;
    if (!(v21 == 0)) {
        At<u32>(locD8, 0x108) = (u32)m12;
    }
    u64 v40 = At<u64>(locD8, 0x0);
    u64 v41 = At<u64>(locD8, 0x8);
    u64 m39;
    if (v40 == v41) {
        m39 = 0x0;
    } else {
        u64 l0 = 0x0;
        for (;;) {
            Fn_71002439E0((locD8 + 0x0));
            u64 v42 = At<u64>(locD8, 0x0);
            u64 v43 = At<u64>(locD8, 0x8);
            if (v42 != v43) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                break;
            }
        }
        m39 = (u64)((u64)l0 + 0x1);
    }
    u32 v44 = (u32)At<u8>(locD8, 0x100);
    if (!(v44 == 0)) {
        u64 v45 = At<u64>(locD8, 0xF0);
        u32 m43;
        for (;;) {
            u32 t12 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = (u32)(t12 - 0x1u);
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 != 0) {
                continue;
            } else {
                m43 = t13;
                break;
            }
        }
        if ((s32)m43 <= (s32)0x0u) {
            u64 v46 = At<u64>(locD8, 0xF0);
            u64 v47 = At<u64>((void*)v46, 0x0);
            u64 v48 = At<u64>((void*)v47, 0x8);
            ((void (*)(u64))v48)(v46);
        }
    }
    if (!(v23 == 0)) {
        u32 m63;
        for (;;) {
            u32 t16 = __atomic_load_n((u32*)((u8*)m16 + 0x8), __ATOMIC_ACQUIRE);
            u32 t17 = (u32)(t16 - 0x1u);
            u32 t18 = t16;
            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m16 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t19 != 0) {
                continue;
            } else {
                m63 = t17;
                break;
            }
        }
        if ((s32)m63 <= (s32)0x0u) {
            u64 v49 = At<u64>((void*)m16, 0x0);
            u64 v50 = At<u64>((void*)v49, 0x8);
            ((void (*)(u64))v50)(m16);
        }
    }
    if (!(v14 == 0)) {
        u32 m83;
        for (;;) {
            u32 t20 = __atomic_load_n((u32*)((u8*)m7 + 0x8), __ATOMIC_ACQUIRE);
            u32 t21 = (u32)(t20 - 0x1u);
            u32 t22 = t20;
            u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m7 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t23 != 0) {
                continue;
            } else {
                m83 = t21;
                break;
            }
        }
        if ((s32)m83 <= (s32)0x0u) {
            u64 v51 = At<u64>((void*)m7, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(m7);
        }
    }
    return m39;
}
