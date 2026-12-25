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

extern u8 G_71013CB098[] __asm__("g_71013CB098");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710010A930() __asm__("Fn_710010A930");
u64 Fn_710010A940() __asm__("Fn_710010A940");
u64 Fn_710010A950() __asm__("Fn_710010A950");
void Fn_710010A958(void*, void*) __asm__("Fn_710010A958") NOCAPTURE;
u64 Fn_710010A980() __asm__("Fn_710010A980");
void Fn_710010A9F0(void*) __asm__("Fn_710010A9F0") NOCAPTURE;
u64 Fn_710010AA30() __asm__("Fn_710010AA30");
void Fn_710010AA9C(void*) __asm__("Fn_710010AA9C");
Result Fn_710010AC60(void*, u64, void*, void*) __asm__("Fn_710010AC60") NOCAPTURE;
u64 Fn_710010AD88(u64, void*) __asm__("Fn_710010AD88") NOCAPTURE;
void Fn_710010AE3C(u64, void*) __asm__("Fn_710010AE3C") NOCAPTURE;
void Fn_710010AEF8(void*, void*, u64, u64) __asm__("Fn_710010AEF8") NOCAPTURE;
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0") NOCAPTURE;
void Fn_7100185F04(void*) __asm__("Fn_7100185F04") NOCAPTURE;
u64 Fn_7100185F34(u64, u64, void*) __asm__("Fn_7100185F34") NOCAPTURE;
void Fn_71002D6C04(void*) __asm__("Fn_71002D6C04");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_NodePool18638C_Add(void*, u32, u32) __asm__("_ZN14NodePool18638C3AddEjj") NOCAPTURE;
void Fn_NodePool186534_Add(u64, u32, void*) __asm__("_ZN14NodePool1865343AddEjRK11Value186534");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv") NOCAPTURE;
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj10A510 {
    u8 mPad0[0x218];
    u32 mUnk218;  // 0x218
    u8 mPad21C[0x1C];
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u8 mPad248[0x110];
    u64 mUnk358;  // 0x358
    u64 mUnk360;  // 0x360
    u64 mUnk368;  // 0x368
    u64 mUnk370;  // 0x370
    u8 mPad378[0x10];
    u32 mUnk388;  // 0x388
    u8 mUnk38C;  // 0x38C
    u8 mPad38D[0x3];
    u32 mUnk390;  // 0x390
    u8 mPad394[0xC];
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    void* mUnk3B0;  // 0x3B0
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u32 mUnk3C8;  // 0x3C8
};

void Fn_710010A510(Obj10A510* self) __asm__("Fn_710010A510");

// 0x710010A510
void Fn_710010A510(Obj10A510* self) {
    alignas(16) u8 frame[0x4A0];
    Fn_710010A9F0((frame + 0x20));
    Fn_710010AEF8(self, (frame + 0x20), 0x20000, 0x0);
    u64 v0 = At<u64>(frame, 0x118);
    Fn_Free(v0);
    Fn_memset((u8*)self + 0x1D0, 0x0, 0x48);
    At<u64>(self, 0x21C) = 0x0;
    self->mUnk218 = 0xFFFFFFFF;
    At<u64>(self, 0x224) = 0x0;
    Fn_71002D6C04((u8*)self + 0x230);
    self->mUnk368 = 0x0;
    self->mUnk360 = 0x0;
    self->mUnk358 = 0x0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnk370 = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u16>(frame, 0x20) = 0x0;
    At<u8>(frame, 0x22) = 0xFF;
    Fn_710010A958((u8*)self + 0x378, (frame + 0x20));
    self->mUnk38C = 0x0;
    self->mUnk390 = 0x0;
    self->mUnk388 = 0x0;
    self->mUnk3A0 = 0x0;
    self->mUnk3A8 = 0x0;
    self->mUnk3B0 = (u8*)self + 0x394;
    self->mUnk3B8 = 0x0;
    self->mUnk3C0 = 0x0;
    self->mUnk3C8 = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    u64 r6 = Fn_710010AA30();
    At<u32>(frame, 0x0) = 0x0;
    u64 r7 = Fn_710010A930();
    At<u32>(frame, 0x47C) = (u32)r7;
    new ((frame + 0x20)) Result(Fn_710010AC60((frame + 0x10), r6, (frame + 0x0), (frame + 0x47C)));
    u64 v2 = self->mUnk238;
    u64 v3 = At<u64>(frame, 0x20);
    if (!(v2 == v3)) {
        u64 v4 = self->mUnk240;
        u32 m3;
        for (;;) {
            u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 - 0x1u);
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 != 0) {
                continue;
            } else {
                m3 = t5;
                break;
            }
        }
        if ((s32)m3 <= (s32)0x0u) {
            u64 v5 = self->mUnk240;
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
        }
        u64 v8 = At<u64>(frame, 0x20);
        u64 v9 = At<u64>(frame, 0x28);
        self->mUnk238 = v8;
        self->mUnk240 = v9;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = v1;
        for (;;) {
            u32 t8 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
            u32 t9 = (u32)(t8 + 0x1u);
            u32 t10 = t8;
            u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t11 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v10 = At<u64>(frame, 0x28);
    u32 m9;
    for (;;) {
        u32 t12 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = (u32)(t12 - 0x1u);
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 != 0) {
            continue;
        } else {
            m9 = t13;
            break;
        }
    }
    if ((s32)m9 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x28);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(v11);
    }
    Fn_7100185F04((frame + 0x20));
    u64 r12 = Fn_NodePool18638C_Add((frame + 0x20), 0x3E, 0x0);
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = v1;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 + 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 r13 = Fn_7100185F34(r12, 0x18, (frame + 0x10));
    At<u32>(frame, 0x0) = 0x6C;
    u64 r14 = Fn_710010AD88(r13, (frame + 0x0));
    Fn_NodePool186534_Add(r14, 0x2E, G_71013CB098);
    u64 v14 = At<u64>(frame, 0x18);
    u32 m13;
    for (;;) {
        u32 t20 = __atomic_load_n((u32*)((u8*)v14 + 0x8), __ATOMIC_ACQUIRE);
        u32 t21 = (u32)(t20 - 0x1u);
        u32 t22 = t20;
        u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v14 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t23 != 0) {
            continue;
        } else {
            m13 = t21;
            break;
        }
    }
    if ((s32)m13 <= (s32)0x0u) {
        u64 v15 = At<u64>(frame, 0x18);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x8);
        ((void (*)(u64))v17)(v15);
    }
    u64 r17 = Fn_710010A980();
    new ((frame + 0x10)) Result(Fn_71001392A0((frame + 0x20), r17, 0x0, 0x0));
    u64 v18 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x10) = 0x0;
    u64 v19 = self->mUnk358;
    if (v19 != v18) {
        self->mUnk358 = v18;
        if (!(v19 == 0)) {
            u64 v20 = At<u64>((void*)v19, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x8);
            ((void (*)(u64))v21)(v19);
            u64 v22 = At<u64>(frame, 0x10);
            if (!(v22 == 0)) {
                At<u64>(frame, 0x10) = 0x0;
                u64 v23 = At<u64>((void*)v22, 0x0);
                u64 v24 = At<u64>((void*)v23, 0x8);
                ((void (*)(u64))v24)(v22);
            }
        }
    }
    Fn_NodePool_Clear((frame + 0x20));
    Fn_7100185F04((frame + 0x20));
    u64 r23 = Fn_NodePool18638C_Add((frame + 0x20), 0x3E, 0x4);
    u64 r24 = Fn_710010A940();
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = v1;
    for (;;) {
        u32 t24 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t25 = (u32)(t24 + 0x1u);
        u32 t26 = t24;
        u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t27 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 r25 = Fn_7100185F34(r23, (u64)(u32)r24, (frame + 0x10));
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v1;
    for (;;) {
        u32 t28 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t29 = (u32)(t28 + 0x1u);
        u32 t30 = t28;
        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t31 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 r26 = Fn_7100185F34(r25, 0x18, (frame + 0x0));
    u64 r27 = Fn_710010A950();
    At<u32>(frame, 0x47C) = (u32)r27;
    Fn_710010AE3C(r26, (frame + 0x47C));
    u64 v25 = At<u64>(frame, 0x8);
    u32 m33;
    for (;;) {
        u32 t32 = __atomic_load_n((u32*)((u8*)v25 + 0x8), __ATOMIC_ACQUIRE);
        u32 t33 = (u32)(t32 - 0x1u);
        u32 t34 = t32;
        u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v25 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t35 != 0) {
            continue;
        } else {
            m33 = t33;
            break;
        }
    }
    if ((s32)m33 <= (s32)0x0u) {
        u64 v26 = At<u64>(frame, 0x8);
        u64 v27 = At<u64>((void*)v26, 0x0);
        u64 v28 = At<u64>((void*)v27, 0x8);
        ((void (*)(u64))v28)(v26);
    }
    u64 v29 = At<u64>(frame, 0x18);
    u32 m41;
    for (;;) {
        u32 t36 = __atomic_load_n((u32*)((u8*)v29 + 0x8), __ATOMIC_ACQUIRE);
        u32 t37 = (u32)(t36 - 0x1u);
        u32 t38 = t36;
        u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v29 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t39 != 0) {
            continue;
        } else {
            m41 = t37;
            break;
        }
    }
    if ((s32)m41 <= (s32)0x0u) {
        u64 v30 = At<u64>(frame, 0x18);
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x8);
        ((void (*)(u64))v32)(v30);
    }
    u64 r31 = Fn_710010A980();
    new ((frame + 0x10)) Result(Fn_71001392A0((frame + 0x20), r31, 0x0, 0x0));
    u64 v33 = At<u64>(frame, 0x10);
    At<u64>(frame, 0x10) = 0x0;
    u64 v34 = self->mUnk360;
    if (v34 != v33) {
        self->mUnk360 = v33;
        if (!(v34 == 0)) {
            u64 v35 = At<u64>((void*)v34, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x8);
            ((void (*)(u64))v36)(v34);
            u64 v37 = At<u64>(frame, 0x10);
            if (!(v37 == 0)) {
                At<u64>(frame, 0x10) = 0x0;
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                ((void (*)(u64))v39)(v37);
            }
        }
    }
    Fn_NodePool_Clear((frame + 0x20));
    Fn_710010AA9C(self);
}
