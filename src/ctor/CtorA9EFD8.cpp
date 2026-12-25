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

u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u32 Fn_71002B7BF8(u64) __asm__("Fn_71002B7BF8");
u64 Fn_710049BE64(u64) __asm__("Fn_710049BE64");
u64 Fn_7100817DD8(void*, void*) __asm__("Fn_7100817DD8");
Result Fn_7100817EE0(u64, u64, u64) __asm__("Fn_7100817EE0");
void Fn_7100A9F1EC(void*, void*) __asm__("Fn_7100A9F1EC");
u64 Fn_OwnedArray639DA4_Reserve(void*, u64) __asm__("_ZN16OwnedArray639DA47ReserveEm");

struct ObjA9EFD8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    u64 mUnk78;  // 0x78
};

u64 Fn_7100A9EFD8(ObjA9EFD8* self, u64 a1) __asm__("Fn_7100A9EFD8");

// 0x7100A9EFD8
u64 Fn_7100A9EFD8(ObjA9EFD8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk58;
    u64 m4;
    if (v0 != 0) {
        u64 r0 = Fn_7100019F00((u8*)self + 0x40);
        m4 = r0;
    } else {
        m4 = (u64)(u64)self;
    }
    u64 v1 = (u64)(s32)self->mUnk60;
    self->mUnk58 = 0x0;
    u64 m9;
    if ((u32)v1 == 0) {
        m9 = m4;
    } else {
        u64 v2 = self->mUnk68;
        u64 t0 = (u64)(v1 << 3);
        u64 m7;
        u64 l0 = m4;
        u64 l1 = v2;
        u64 l2 = t0;
        for (;;) {
            u64 v3 = At<u64>((void*)l1, 0x0);
            u64 m6;
            if (v3 != 0) {
                At<u64>((void*)l1, 0x0) = 0x0;
                u64 v4 = At<u64>((void*)v3, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x8);
                u64 r1 = ((u64 (*)(u64))v5)(v3);
                m6 = r1;
            } else {
                m6 = v3;
            }
            u64 t1 = (u64)(l2 - 0x8ull);
            if (l2 != 0x8ull) {
                u64 nl0 = m6;
                u64 nl1 = (u64)((u64)l1 + 0x8);
                u64 nl2 = t1;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m7 = m6;
                break;
            }
        }
        m9 = m7;
    }
    u64 v6 = (u64)(s32)self->mUnk70;
    self->mUnk60 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnk78;
        u64 t2 = (u64)(v6 << 3);
        u64 l3 = m9;
        u64 l4 = v7;
        u64 l5 = t2;
        for (;;) {
            u64 v8 = At<u64>((void*)l4, 0x0);
            u64 m10;
            if (v8 != 0) {
                At<u64>((void*)l4, 0x0) = 0x0;
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                u64 r2 = ((u64 (*)(u64))v10)(v8);
                m10 = r2;
            } else {
                m10 = v8;
            }
            u64 t3 = (u64)(l5 - 0x8ull);
            if (l5 != 0x8ull) {
                u64 nl3 = m10;
                u64 nl4 = (u64)((u64)l4 + 0x8);
                u64 nl5 = t3;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = self->mUnk30;
    self->mUnk70 = 0x0;
    u64 v12 = self->mUnk20;
    u64 v13 = At<u64>((void*)v11, 0x8);
    u64 v14 = At<u64>((void*)v11, 0x10);
    u64 r3 = Fn_710049BE64(v12);
    new ((frame + 0x0)) Result(Fn_7100817EE0(v13, v14, r3));
    u64 r5 = Fn_7100817DD8((u8*)self + 0x40, (frame + 0x0));
    u32 v15 = (u32)At<u8>(frame, 0x18);
    u64 m14;
    if (v15 == 0) {
        m14 = r5;
    } else {
        u64 r6 = Fn_7100019F00((frame + 0x0));
        m14 = r6;
    }
    u32 v16 = (u32)self->mUnk58;
    u64 m60;
    if (v16 == 0) {
        m60 = m14;
    } else {
        u32 v17 = self->mUnk38;
        u64 m56;
        if ((u32)(v17 + 0x1u) == 0) {
            m56 = m14;
        } else {
            u64 t4 = (u64)((u64)v17 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v18 = At<u64>((void*)t6, 0x0);
            u64 m52;
            if (v18 == 0) {
                m52 = m14;
            } else {
                u32 v19 = At<u32>((void*)v18, 0x18);
                u64 m48;
                if (v19 != v17) {
                    m48 = m14;
                } else {
                    u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                    u32 t7 = (u32)(v20 & 0x6u);
                    u64 m44;
                    if (t7 != 0x2u) {
                        m44 = m14;
                    } else {
                        u64 v21 = At<u64>((void*)v18, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x10);
                        u64 r7 = ((u64 (*)(u64))v22)(v18);
                        u64 m40;
                        if ((u32)r7 != 0x7240E1B9u) {
                            m40 = r7;
                        } else {
                            u32 r8 = Fn_71002B7BF8(v18);
                            u64 t8 = (u64)(s32)r8;
                            Fn_OwnedArray639DA4_Reserve((u8*)self + 0x60, t8);
                            if (!((s32)r8 < (s32)0x1u)) {
                                u64 l6 = (u64)r8;
                                for (;;) {
                                    At<u64>(frame, 0x0) = 0x0;
                                    Fn_7100A9F1EC((u8*)self + 0x60, (frame + 0x0));
                                    u64 v23 = At<u64>(frame, 0x0);
                                    if (v23 != 0) {
                                        At<u64>(frame, 0x0) = 0x0;
                                        u64 v24 = At<u64>((void*)v23, 0x0);
                                        u64 v25 = At<u64>((void*)v24, 0x8);
                                        ((void (*)(u64))v25)(v23);
                                    }
                                    u32 t9 = (u32)((u32)l6 - 0x1u);
                                    if ((u32)l6 != 0x1u) {
                                        l6 = (u64)t9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            f32 t10 = (f32)(s32)r8;
                            f32 t11 = t10 * 0.25f;
                            u32 t12 = (u32)(t11 != t11 ? 0 : t11 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t11 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t11);
                            u32 t13 = (u32)(((s32)t12 > (s32)0x1u) ? t12 : 0x0u + 1);
                            u32 t14 = (u32)(((s32)r8 < (s32)t13) ? r8 : t13);
                            u64 t15 = (u64)(s32)t14;
                            u64 r12 = Fn_OwnedArray639DA4_Reserve((u8*)self + 0x70, t15);
                            m40 = r12;
                        }
                        m44 = m40;
                    }
                    m48 = m44;
                }
                m52 = m48;
            }
            m56 = m52;
        }
        m60 = m56;
    }
    return m60;
}
