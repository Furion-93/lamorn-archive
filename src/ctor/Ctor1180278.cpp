// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017FED38[] __asm__("g_71017FED38");
extern u8 G_71018D58B8[] __asm__("g_71018D58B8");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1180278 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
};

u32 Init1180278(Obj1180278* self, u64 a1, u8* a2);

// 0x7101180278
u32 Init1180278(Obj1180278* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    At<u64>(loc8, 0x10) = a1;
    At<void*>(loc8, 0x0) = G_71017FED38;
    At<void*>(loc8, 0x8) = self;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    At<u64>(loc8, 0x18) = r0;
    u64 v3 = At<u64>((void*)v2, 0xB8);
    bool r1 = ((bool (*)(void*))v3)(self);
    u32 t0 = r1;
    At<u8>(loc8, 0x21) = 0x0;
    At<u8>(loc8, 0x20) = (u8)t0;
    u32 v4 = At<u32>(a2, 0x0);
    void* m6;
    if (v4 == 0x1u) {
        u8 t1 = __atomic_load_n((u8*)(G_71018D58B8 + 0x8), __ATOMIC_ACQUIRE);
        if ((((u32)t1 >> 0) & 1) == 0) {
            u64 r2 = Fn___cxa_guard_acquire(G_71018D58B8 + 0x8);
            if (!((u32)r2 == 0)) {
                At<u64>(G_71018D58B8, 0) = 0x100000001;
                Fn___cxa_guard_release(G_71018D58B8 + 0x8);
            }
        }
        m6 = G_71018D58B8;
    } else {
        m6 = a2;
    }
    u64 v5 = self->mUnk08;
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x58);
    Pair2 p4 = ((Pair2 (*)(u64))v7)(v5);
    u64 r4 = p4.x;
    u64 y4 = p4.y;
    u64 v8 = (u64)(s32)At<u32>((void*)r4, 0x0);
    u32 m13;
    if ((u32)v8 == 0) {
        m13 = 0x0;
    } else {
        u64 v9 = At<u64>((void*)r4, 0x8);
        u64 t2 = (u64)(v8 << 4);
        u32 m9;
        u64 l0 = y4;
        u64 l1 = 0x0;
        u64 l2 = t2;
        u64 l3 = (u64)(u64)(u8*)v9 + 0x8;
        for (;;) {
            u64 v10 = At<u64>((void*)l3, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x18);
            u64 r5 = ((u64 (*)(u64))v12)(v10);
            u64 v13 = At<u64>((void*)r5, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x40);
            Pair2 p6 = ((Pair2 (*)(u64, void*, void*))v14)(r5, (loc8 + 0x0), m6);
            u64 r6 = p6.x;
            u64 y6 = p6.y;
            u32 t3 = (u32)((u32)r6 | (u32)l1);
            u64 t4 = (u64)(l2 - 0x10ull);
            if (l2 != 0x10ull) {
                u64 nl0 = y6;
                u64 nl1 = (u64)t3;
                u64 nl2 = t4;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m9 = t3;
                break;
            }
        }
        m13 = m9;
    }
    u32 v15 = At<u32>(a2, 0x0);
    if (v15 != 0) {
        if (!(v15 != 0x1u)) {
            u32 v16 = (u32)At<u8>(a2, 0x4);
            if (v16 != 0) {
                self->mUnk19 = 0x1;
            } else {
                self->mUnk18 = 0x1;
            }
        }
    } else {
        At<u8>(loc8, 0x21) = 0x1;
    }
    u64 v17 = At<u64>(loc8, 0x8);
    u64 v18 = At<u64>((void*)v17, 0x8);
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x38);
    u64 r7 = ((u64 (*)(u64))v20)(v18);
    u64 v21 = At<u64>(loc8, 0x8);
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0xB8);
    bool r8 = ((bool (*)(u64))v23)(v21);
    u32 v24 = (u32)At<u8>(loc8, 0x20);
    if (!r8) {
        bool t5 = (v24 == 0x0u);
        bool t6 = r8 | t5;
        if (!t6) {
            u64 v25 = At<u64>(loc8, 0x10);
            u64 v26 = At<u64>((void*)v25, 0x0);
            u64 t7 = (u64)&((u64*)(v26))[0xCull];
            u64 v27 = At<u64>((void*)t7, 0x0);
            ((void (*)(u64, u64))v27)(v25, r7);
        }
    } else {
        if (v24 == 0) {
            u64 v28 = At<u64>(loc8, 0x10);
            u64 v29 = At<u64>((void*)v28, 0x0);
            u64 t8 = (u64)&((u64*)(v29))[0xBull];
            u64 v30 = At<u64>((void*)t8, 0x0);
            ((void (*)(u64, u64))v30)(v28, r7);
        } else {
            bool t9 = (v24 == 0x0u);
            bool t10 = r8 | t9;
            if (!t10) {
                u64 v31 = At<u64>(loc8, 0x10);
                u64 v32 = At<u64>((void*)v31, 0x0);
                u64 t11 = (u64)&((u64*)(v32))[0xCull];
                u64 v33 = At<u64>((void*)t11, 0x0);
                ((void (*)(u64, u64))v33)(v31, r7);
            }
        }
    }
    u32 v34 = (u32)At<u8>(loc8, 0x21);
    if (v34 != 0) {
        u64 v35 = At<u64>(loc8, 0x8);
        u64 v36 = At<u64>((void*)v35, 0x0);
        u64 v37 = At<u64>((void*)v36, 0xD8);
        u64 r12 = ((u64 (*)(u64))v37)(v35);
        if (!((u64)(r12 & 0xFF00000000ull) == 0)) {
            u64 v38 = At<u64>(loc8, 0x10);
            u32 v39 = (u32)At<u8>(loc8, 0x1C);
            if (v39 == 0) {
                if ((u32)r12 != 0) {
                    if ((u32)r12 != 0x1u) {
                        if (!((u32)((u32)r12 + 0x1u) != 0)) {
                            u64 v40 = At<u64>((void*)v38, 0x0);
                            u64 t12 = (u64)&((u64*)(v40))[0xFull];
                            u64 v41 = At<u64>((void*)t12, 0x0);
                            ((void (*)(u64, u64))v41)(v38, r7);
                        }
                    } else {
                        u64 v42 = At<u64>((void*)v38, 0x0);
                        u64 v43 = At<u64>((void*)v42, 0x70);
                        ((void (*)(u64, u64))v43)(v38, r7);
                        u32 v44 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v44 == 0)) {
                            u32 v45 = At<u32>(loc8, 0x18);
                            if (!(v45 != 0)) {
                                u64 v46 = At<u64>((void*)v38, 0x0);
                                u64 t13 = (u64)&((u64*)(v46))[0x10ull];
                                u64 v47 = At<u64>((void*)t13, 0x0);
                                ((void (*)(u64, u64))v47)(v38, r7);
                            }
                        }
                    }
                } else {
                    u64 v48 = At<u64>((void*)v38, 0x0);
                    u64 v49 = At<u64>((void*)v48, 0x68);
                    ((void (*)(u64, u64))v49)(v38, r7);
                    u32 v50 = (u32)At<u8>(loc8, 0x1C);
                    if (!(v50 == 0)) {
                        u32 v51 = At<u32>(loc8, 0x18);
                        if (!(v51 != 0x1u)) {
                            u64 v52 = At<u64>((void*)v38, 0x0);
                            u64 t14 = (u64)&((u64*)(v52))[0x10ull];
                            u64 v53 = At<u64>((void*)t14, 0x0);
                            ((void (*)(u64, u64))v53)(v38, r7);
                        }
                    }
                }
            } else {
                u32 v54 = At<u32>(loc8, 0x18);
                if (!(v54 == (u32)r12)) {
                    if ((u32)r12 != 0) {
                        if ((u32)r12 != 0x1u) {
                            if (!((u32)((u32)r12 + 0x1u) != 0)) {
                                u64 v55 = At<u64>((void*)v38, 0x0);
                                u64 t15 = (u64)&((u64*)(v55))[0xFull];
                                u64 v56 = At<u64>((void*)t15, 0x0);
                                ((void (*)(u64, u64))v56)(v38, r7);
                            }
                        } else {
                            u64 v57 = At<u64>((void*)v38, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x70);
                            ((void (*)(u64, u64))v58)(v38, r7);
                            u32 v59 = (u32)At<u8>(loc8, 0x1C);
                            if (!(v59 == 0)) {
                                u32 v60 = At<u32>(loc8, 0x18);
                                if (!(v60 != 0)) {
                                    u64 v61 = At<u64>((void*)v38, 0x0);
                                    u64 t16 = (u64)&((u64*)(v61))[0x10ull];
                                    u64 v62 = At<u64>((void*)t16, 0x0);
                                    ((void (*)(u64, u64))v62)(v38, r7);
                                }
                            }
                        }
                    } else {
                        u64 v63 = At<u64>((void*)v38, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x68);
                        ((void (*)(u64, u64))v64)(v38, r7);
                        u32 v65 = (u32)At<u8>(loc8, 0x1C);
                        if (!(v65 == 0)) {
                            u32 v66 = At<u32>(loc8, 0x18);
                            if (!(v66 != 0x1u)) {
                                u64 v67 = At<u64>((void*)v38, 0x0);
                                u64 t17 = (u64)&((u64*)(v67))[0x10ull];
                                u64 v68 = At<u64>((void*)t17, 0x0);
                                ((void (*)(u64, u64))v68)(v38, r7);
                            }
                        }
                    }
                }
            }
        }
    }
    u32 t18 = (u32)(m13 & 0x1u);
    return t18;
}
