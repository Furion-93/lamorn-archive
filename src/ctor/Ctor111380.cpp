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

extern u64 G_710182E6B0 __asm__("g_710182E6B0");
void Fn_7100111670(void*, void*, void*, u64, void*, u64) __asm__("Fn_7100111670") NOCAPTURE;
void Fn_7100112080(void*, u64) __asm__("Fn_7100112080");
void Fn_71001120B4(void*, void*) __asm__("Fn_71001120B4") NOCAPTURE;
Result Fn_7100112140(u64) __asm__("Fn_7100112140") NOCAPTURE;
void Fn_Init111540(void*, void*, u32) __asm__("_Z10Init111540P9Obj111540Phj") NOCAPTURE;

struct Obj111380 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mUnk48;  // 0x48
    u8 mUnk49;  // 0x49
};

void Init111380(Obj111380* self, u8* a1, u8* a2);

// 0x7100111380
void Init111380(Obj111380* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x3B0);
    u64 m24;
    if (v0 == 0x2u) {
        m24 = (u64)(u64)self;
    } else {
        u64 v1 = (u64)(s32)self->mUnk28;
        void* m8;
        if ((u32)v1 == 0) {
            u32 v2 = self->mUnk20;
            new ((frame + 0x0)) Result(Fn_7100112140((u64)v2));
            Fn_7100112080((u8*)self + 0x28, 0x1);
            Fn_71001120B4((u8*)self + 0x28, (frame + 0x0));
            m8 = a1;
        } else {
            u64 v3 = self->mUnk30;
            u64 t0 = (u64)(v1 << 4);
            void* m4;
            u64 l0 = (u64)(u64)(u8*)v3 + 0x8;
            u64 l1 = t0;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u32 v5 = At<u32>((void*)v4, 0x8);
                if (v5 == 0x1u) {
                    u64 v6 = At<u64>(a1, 0x978);
                    u64 v7 = G_710182E6B0;
                    ((void (*)(void*, u64))v7)((u8*)v6 + 0x28, 0x21);
                    u64 v8 = At<u64>((void*)l0, -0x8);
                    At<u64>(frame, 0x0) = v8;
                    u64 v9 = At<u64>((void*)l0, 0x0);
                    At<u64>(frame, 0x8) = v9;
                    for (;;) {
                        u32 t1 = __atomic_load_n((u32*)((u8*)v9 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = (u32)(t1 + 0x1u);
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v9 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    m4 = a1;
                    break;
                } else {
                    u64 t5 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t5;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        u32 v10 = self->mUnk20;
                        new ((frame + 0x0)) Result(Fn_7100112140((u64)v10));
                        Fn_7100112080((u8*)self + 0x28, 0x1);
                        Fn_71001120B4((u8*)self + 0x28, (frame + 0x0));
                        m4 = a1;
                        break;
                    }
                }
            }
            m8 = m4;
        }
        Fn_7100111670(m8, a2, self, 0x1, (frame + 0x0), 0x0);
        Fn_Init111540(a2, (frame + 0x0), 0x0);
        u64 v11 = At<u64>(frame, 0x8);
        u32 m11;
        for (;;) {
            u32 t6 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t6 - 0x1u);
            u32 t8 = t6;
            u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t9 != 0) {
                continue;
            } else {
                m11 = t7;
                break;
            }
        }
        if ((s32)m11 <= (s32)0x0u) {
            u64 v12 = At<u64>(frame, 0x8);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
        u64 v15 = self->mUnk40;
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x30);
        u64 r10 = ((u64 (*)(u64, u64))v17)(v15, 0x28);
        u32 v18 = (u32)self->mUnk49;
        if (v18 == 0) {
            u64 v19 = self->mUnk08;
            if (v19 != 0) {
                u64 v20 = At<u64>((void*)v19, 0x88);
                u64 v21 = At<u64>((void*)v19, 0x90);
                At<u64>((void*)r10, 0x0) = v20;
                At<u64>((void*)r10, 0x8) = v21;
            } else {
                At<u64>((void*)r10, 0x8) = 0x3F8000003F800000;
                At<u64>((void*)r10, 0x0) = 0x3F8000003F800000;
            }
        } else {
            u64 v22 = (u64)(s32)self->mUnk10;
            if ((u32)v22 == 0) {
                u64 v23 = self->mUnk08;
                if (v23 != 0) {
                    u64 v24 = At<u64>((void*)v23, 0x88);
                    u64 v25 = At<u64>((void*)v23, 0x90);
                    At<u64>((void*)r10, 0x0) = v24;
                    At<u64>((void*)r10, 0x8) = v25;
                } else {
                    At<u64>((void*)r10, 0x8) = 0x3F8000003F800000;
                    At<u64>((void*)r10, 0x0) = 0x3F8000003F800000;
                }
            } else {
                u32 v26 = (u32)self->mUnk48;
                u64 t10 = (u64)(v22 << 3);
                u64 v27 = self->mUnk18;
                u64 l2 = v27;
                u64 l3 = t10;
                for (;;) {
                    u64 v28 = At<u64>((void*)l2, 0x0);
                    if (v28 == 0) {
                        u64 t11 = (u64)(l3 - 0x8ull);
                        if (l3 != 0x8ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            u64 nl3 = t11;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            u64 v29 = self->mUnk08;
                            if (v29 != 0) {
                                u64 v30 = At<u64>((void*)v29, 0x88);
                                u64 v31 = At<u64>((void*)v29, 0x90);
                                At<u64>((void*)r10, 0x0) = v30;
                                At<u64>((void*)r10, 0x8) = v31;
                                break;
                            } else {
                                At<u64>((void*)r10, 0x8) = 0x3F8000003F800000;
                                At<u64>((void*)r10, 0x0) = 0x3F8000003F800000;
                                break;
                            }
                        }
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v28, 0x2D);
                        if (v32 == v26) {
                            u64 v33 = At<u64>((void*)v28, 0x88);
                            u64 v34 = At<u64>((void*)v28, 0x90);
                            At<u64>((void*)r10, 0x8) = v34;
                            At<u64>((void*)r10, 0x0) = v33;
                            break;
                        } else {
                            u64 t12 = (u64)(l3 - 0x8ull);
                            if (l3 != 0x8ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                u64 nl3 = t12;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                u64 v35 = self->mUnk08;
                                if (v35 != 0) {
                                    u64 v36 = At<u64>((void*)v35, 0x88);
                                    u64 v37 = At<u64>((void*)v35, 0x90);
                                    At<u64>((void*)r10, 0x0) = v36;
                                    At<u64>((void*)r10, 0x8) = v37;
                                    break;
                                } else {
                                    At<u64>((void*)r10, 0x8) = 0x3F8000003F800000;
                                    At<u64>((void*)r10, 0x0) = 0x3F8000003F800000;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        m24 = r10;
    }

}
