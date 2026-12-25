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

extern ENGINE_API u8 G_710182D6A0[] __asm__("g_710182D6A0") __attribute__((aligned(8)));
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u8 G_710182E3B0[] __asm__("g_710182E3B0");
extern u8 G_710182E488[] __asm__("g_710182E488") __attribute__((aligned(8)));
extern u8 G_710182E490[] __asm__("g_710182E490") __attribute__((aligned(8)));
void Fn_71001C1B10() __asm__("Fn_71001C1B10");
void Fn_71001C1B50(void*, void*) __asm__("Fn_71001C1B50");
Result Fn_71001C1BB4() __asm__("Fn_71001C1BB4");
void Fn_71001C1D10(void*) __asm__("Fn_71001C1D10");
void Fn_ReserveTaggedWords(void*, u64) __asm__("_Z18ReserveTaggedWordsP12PolicyVectorIj18TaggedInlinePolicyEm");

struct Obj1C1570 {
    u8 mData[1];
};

void Fn_71001C1570(Obj1C1570* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001C1570");

// 0x71001C1570
void Fn_71001C1570(Obj1C1570* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(G_710182D6A0, 0);
    u64 v1 = (u64)(s32)At<u32>(G_710182D6A0, 0xD08);
    u64 m36;
    if ((u32)v0 == 0) {
        m36 = (u64)(u64)G_710182E000;
    } else {
        u64 t0 = (u64)((u64)(u64)G_710182D6A0 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u64 t1 = (u64)(t0 + 0x8ull);
        u64 m28;
        u64 l10 = (u64)(u64)G_710182E000;
        u64 l11 = (u64)(u64)(G_710182D6A0 + 0x8);
        for (;;) {
            u32 v2 = At<u32>((void*)l11, 0x44);
            u32 v3 = At<u32>((void*)l11, 0x48);
            u64 m20;
            if (v3 != v2) {
                u32 v4 = At<u32>((void*)l10, 0x498);
                u32 m14;
                u64 m13;
                if (v4 == 0) {
                    Fn_71001C1B10();
                    new ((frame + 0x0)) Result(Fn_71001C1BB4());
                    Fn_71001C1D10((frame + 0x0));
                    u64 v5 = At<u64>(frame, 0x8);
                    u32 m1;
                    u32 t3 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m1 = t3;
                    if ((s32)m1 <= (s32)0x0u) {
                        u64 v6 = At<u64>(frame, 0x8);
                        u64 v7 = At<u64>((void*)v6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x8);
                        ((void (*)(u64))v8)(v6);
                    }
                    u64 v9 = (u64)(s32)At<u32>(G_710182E488, 0x4);
                    Fn_ReserveTaggedWords((G_710182E490 + 0x8), v9);
                    u32 v10 = At<u32>(G_710182E488, 0);
                    u32 t6 = (u32)(v10 - 0x1u);
                    At<u32>(frame, 0x0) = t6;
                    Fn_71001C1B50((G_710182E490 + 0x8), (frame + 0x0));
                    u32 v11 = At<u32>(G_710182E488, 0x10);
                    m14 = v11;
                    m13 = (u64)(u64)G_710182E000;
                } else {
                    m14 = v4;
                    m13 = l10;
                }
                u64 v12 = At<u64>(G_710182E490, 0x10);
                u32 t7 = (u32)(m14 - 0x1u);
                u64 t8 = (u64)((u8*)v12) + ((u64)(s32)t7 << 2);
                u32 v13 = At<u32>((void*)t8, 0x0);
                At<u32>(G_710182E488, 0x10) = t7;
                u64 v14 = At<u64>(G_710182E490, 0);
                u64 t9 = (u64)((u64)v13 << 4);
                u64 t10 = (u64)((u8*)v14) + t9;
                u64 v15 = At<u64>((void*)t10, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x10);
                ((u64 (*)(u64, void*))v17)(v15, self);
                u64 v18 = (u64)(s32)At<u32>((void*)l11, 0x4C);
                u32 v19 = At<u32>((void*)l11, 0x44);
                u64 t11 = (u64)((u64)((u64)l11 + 0x4C) + (v18 << 3));
                u64 t12 = (u64)((u64)v13 | ((u64)v19 << 32));
                At<u64>((void*)t11, 0x4) = t12;
                u32 v20 = At<u32>((void*)l11, 0x4C);
                u32 t13 = (u32)(v20 + 0x1u);
                u32 v21 = At<u32>((void*)l11, 0x44);
                At<u32>((void*)l11, 0x48) = v21;
                At<u32>((void*)l11, 0x4C) = t13;
                m20 = m13;
            } else {
                m20 = l10;
            }
            if ((u64)((u64)l11 + 0x68) != t1) {
                u64 nl10 = m20;
                u64 nl11 = (u64)((u64)l11 + 0x68);
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m28 = m20;
                break;
            }
        }
        m36 = m28;
    }
    if (!((u32)v1 == 0)) {
        u64 t14 = (u64)((u64)(u64)G_710182D6A0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x68u);
        u64 t15 = (u64)(t14 + 0xD10ull);
        u64 l18 = m36;
        u64 l19 = (u64)(u64)G_710182E3B0;
        for (;;) {
            u32 v22 = At<u32>((void*)l19, 0x44);
            u32 v23 = At<u32>((void*)l19, 0x48);
            if (v23 != v22) {
                u32 v24 = At<u32>((void*)l18, 0x498);
                u32 m47;
                if (v24 == 0) {
                    Fn_71001C1B10();
                    new ((frame + 0x0)) Result(Fn_71001C1BB4());
                    Fn_71001C1D10((frame + 0x0));
                    u64 v25 = At<u64>(frame, 0x8);
                    u32 m39;
                    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m39 = t17;
                    if ((s32)m39 <= (s32)0x0u) {
                        u64 v26 = At<u64>(frame, 0x8);
                        u64 v27 = At<u64>((void*)v26, 0x0);
                        u64 v28 = At<u64>((void*)v27, 0x8);
                        ((void (*)(u64))v28)(v26);
                    }
                    u64 v29 = (u64)(s32)At<u32>(G_710182E488, 0x4);
                    Fn_ReserveTaggedWords((G_710182E490 + 0x8), v29);
                    u32 v30 = At<u32>(G_710182E488, 0);
                    u32 t20 = (u32)(v30 - 0x1u);
                    At<u32>(frame, 0x0) = t20;
                    Fn_71001C1B50((G_710182E490 + 0x8), (frame + 0x0));
                    u32 v31 = At<u32>(G_710182E488, 0x10);
                    m47 = v31;
                } else {
                    m47 = v24;
                }
                u64 v32 = At<u64>(G_710182E490, 0x10);
                u32 t21 = (u32)(m47 - 0x1u);
                u64 t22 = (u64)((u8*)v32) + ((u64)(s32)t21 << 2);
                u32 v33 = At<u32>((void*)t22, 0x0);
                At<u32>(G_710182E488, 0x10) = t21;
                u64 v34 = At<u64>(G_710182E490, 0);
                u64 t23 = (u64)((u64)v33 << 4);
                u64 t24 = (u64)((u8*)v34) + t23;
                u64 v35 = At<u64>((void*)t24, 0x0);
                u64 v36 = At<u64>((void*)v35, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x10);
                ((u64 (*)(u64, void*))v37)(v35, self);
                u64 v38 = (u64)(s32)At<u32>((void*)l19, 0x4C);
                u32 v39 = At<u32>((void*)l19, 0x44);
                u64 t25 = (u64)((u64)((u64)l19 + 0x4C) + (v38 << 3));
                u64 t26 = (u64)((u64)v33 | ((u64)v39 << 32));
                At<u64>((void*)t25, 0x4) = t26;
                u32 v40 = At<u32>((void*)l19, 0x4C);
                u32 t27 = (u32)(v40 + 0x1u);
                u32 v41 = At<u32>((void*)l19, 0x44);
                At<u32>((void*)l19, 0x48) = v41;
                At<u32>((void*)l19, 0x4C) = t27;
            }
            if ((u64)((u64)l19 + 0x68) != t15) {
                u64 nl19 = (u64)((u64)l19 + 0x68);
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
}
