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

extern ENGINE_API u8 G_7100D64FCC[] __asm__("g_7100D64FCC");
extern u8 G_71013CEE04[] __asm__("g_71013CEE04");
extern u8 G_71013CEE0C[] __asm__("g_71013CEE0C");
extern u8 G_71017778E8[] __asm__("g_71017778E8");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u64 G_710182C348 __asm__("g_710182C348");
extern u64 G_710182C358 __asm__("g_710182C358");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101874AD0[] __asm__("g_7101874AD0");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj469730 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret469730 {
    u8 mPad0[0x18];
};

Ret469730 Init469730(Obj469730* self);

// 0x7100469730
Ret469730 Init469730(Obj469730* self) {
    alignas(8) u8 loc8[0x4E8];
    Ret469730 ret;
    At<u64>(loc8, 0x0) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    At<u8>(loc8, 0xC) = 0x0;
    At<u32>(loc8, 0x10) = 0x0;
    At<u8>(loc8, 0x14) = 0x0;
    At<u32>(loc8, 0x18) = 0x0;
    At<u64>(loc8, 0x420) = 0x0;
    At<u64>(loc8, 0x428) = 0x0;
    At<void*>(loc8, 0x430) = (loc8 + 0x1C);
    At<u32>(loc8, 0x438) = 0x0;
    Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), 0x18);
    u64 v0 = At<u64>(loc8, 0x430);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x5;
    u32 v1 = At<u32>(loc8, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;
    } else {
        u64 v2 = At<u64>(loc8, 0x0);
        u64 v3 = At<u64>(loc8, 0x430);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        u32 v4 = At<u32>(loc8, 0x8);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(loc8, 0x8) = m0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(loc8, 0x440) = 0x0;
    At<void*>(loc8, 0x448) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>(loc8, 0x470) = 0x0;
    At<u8>(loc8, 0x490) = 0x0;
    Fn_7100186000((loc8 + 0x0), 0x18, (loc8 + 0x440));
    u32 v5 = (u32)At<u8>(loc8, 0x490);
    if (v5 != 0) {
        u64 v6 = At<u64>(loc8, 0x480);  // cold
        u32 m7;  // cold
        u32 t11 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        m7 = t11;  // cold
        if (!((s32)m7 > (s32)0x0u)) {  // cold
            u64 v7 = At<u64>(loc8, 0x480);  // cold
            u64 v8 = At<u64>((void*)v7, 0x0);  // cold
            u64 v9 = At<u64>((void*)v8, 0x8);  // cold
            ((void (*)(u64))v9)(v7);  // cold
        }
    }
    u64 v10 = At<u64>(loc8, 0x448);
    u32 m21;
    u32 t15 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m21 = t15;
    if ((s32)m21 <= (s32)0x0u) {
        u64 v11 = At<u64>(loc8, 0x448);  // cold
        u64 v12 = At<u64>((void*)v11, 0x0);  // cold
        u64 v13 = At<u64>((void*)v12, 0x8);  // cold
        ((void (*)(u64))v13)(v11);  // cold
    }
    u64 v14 = (u64)(s32)At<u32>(loc8, 0x10);
    u32 v15 = (u32)At<u8>(loc8, 0x14);
    u64 t18 = (u64)((u64)((u64)v14 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t19 = (u64)(t18 + 0x28ull);
    if (v15 != 0) {
        u64 v16 = (u64)(s32)At<u32>(loc8, 0x424);  // cold
        if (!(t19 <= v16)) {  // cold
            u64 t20 = (u64)(v16 << 1);  // cold
            u64 t21 = (u64)(t19 - v14);  // cold
            u64 t22 = (u64)((t21 > t20) ? t21 : t20);  // cold
            u64 l0 = t22;  // cold
            for (;;) {  // cold
                u64 t23 = (u64)(l0 << 1);  // cold
                if (l0 < t19) {  // cold
                    l0 = t23;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc8 + 0x10), l0);  // cold
        }
    } else {
        if (t19 > 0x400ull) {
            u64 t24 = (u64)(t19 - v14);  // cold
            u64 t25 = (u64)((t24 > 0x800ull) ? t24 : 0x800ull);  // cold
            u64 l1 = t25;  // cold
            for (;;) {  // cold
                u64 t26 = (u64)(l1 << 1);  // cold
                if (l1 < t19) {  // cold
                    l1 = t26;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc8 + 0x10), l1);  // cold
        }
    }
    Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t19);
    u64 v17 = At<u64>(loc8, 0x430);
    u64 t27 = (u64)(v17 + t18);
    At<u16>((void*)t27, 0x10) = 0x0;
    At<void*>((void*)t27, 0x0) = (G_71017778E8 + 0x20);
    At<u64>((void*)t27, 0x8) = 0xFFFF00030000002F;
    u64 v18 = self->mUnk00;
    u64 v19 = self->mUnk08;
    At<u64>((void*)t27, 0x1C) = v19;
    At<u64>((void*)t27, 0x14) = v18;
    u32 v20 = At<u32>(loc8, 0x8);
    u32 m45;
    if (v20 == 0) {
        m45 = 0x1;
    } else {
        u64 v21 = At<u64>(loc8, 0x0);
        u64 v22 = At<u64>(loc8, 0x430);
        u64 t28 = (u64)(v22 + v21);
        At<u16>((void*)t28, 0xE) = (u16)(u32)t18;
        u64 t29 = (u64)((u64)((u64)v14 + 0x7) & 0xFFF8ull);
        At<u64>(loc8, 0x0) = t29;
        u32 v23 = At<u32>(loc8, 0x8);
        u32 t30 = (u32)(v23 + 0x1u);
        m45 = t30;
    }
    At<u32>(loc8, 0x8) = m45;
    u64 v24 = (u64)(s32)At<u32>(loc8, 0x10);
    u32 v25 = (u32)At<u8>(loc8, 0x14);
    u64 t31 = (u64)((u64)((u64)v24 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t32 = (u64)(t31 + 0x28ull);
    if (v25 != 0) {
        u64 v26 = (u64)(s32)At<u32>(loc8, 0x424);  // cold
        if (!(t32 <= v26)) {  // cold
            u64 t33 = (u64)(v26 << 1);  // cold
            u64 t34 = (u64)(t32 - v24);  // cold
            u64 t35 = (u64)((t34 > t33) ? t34 : t33);  // cold
            u64 l2 = t35;  // cold
            for (;;) {  // cold
                u64 t36 = (u64)(l2 << 1);  // cold
                if (l2 < t32) {  // cold
                    l2 = t36;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc8 + 0x10), l2);  // cold
        }
    } else {
        if (t32 > 0x400ull) {
            u64 t37 = (u64)(t32 - v24);  // cold
            u64 t38 = (u64)((t37 > 0x800ull) ? t37 : 0x800ull);  // cold
            u64 l3 = t38;  // cold
            for (;;) {  // cold
                u64 t39 = (u64)(l3 << 1);  // cold
                if (l3 < t32) {  // cold
                    l3 = t39;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc8 + 0x10), l3);  // cold
        }
    }
    Fn_SmallByteBuffer186660_Resize((loc8 + 0x10), t32);
    u64 v27 = At<u64>(loc8, 0x430);
    u64 t40 = (u64)(v27 + t31);
    At<u16>((void*)t40, 0x10) = 0x0;
    At<void*>((void*)t40, 0x0) = (G_71017778E8 + 0x20);
    At<u64>((void*)t40, 0x8) = 0xFFFF000300000034;
    At<u64>((void*)t40, 0x14) = 0x0;
    At<u64>((void*)t40, 0x1C) = 0x3F80000000000000;
    u32 v28 = At<u32>(loc8, 0x8);
    u32 m67;
    if (v28 == 0) {
        m67 = 0x1;
    } else {
        u64 v29 = At<u64>(loc8, 0x0);
        u64 v30 = At<u64>(loc8, 0x430);
        u64 t41 = (u64)(v30 + v29);
        At<u16>((void*)t41, 0xE) = (u16)(u32)t31;
        u64 t42 = (u64)((u64)((u64)v24 + 0x7) & 0xFFF8ull);
        At<u64>(loc8, 0x0) = t42;
        u32 v31 = At<u32>(loc8, 0x8);
        u32 t43 = (u32)(v31 + 0x1u);
        m67 = t43;
    }
    At<u32>(loc8, 0x8) = m67;
    u32 m70;
    u32 t45 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m70 = t45;
    if ((s32)m70 <= (s32)0x0u) {
        u64 v32 = At<u64>(G_7101825338, 0);  // cold
        u64 v33 = At<u64>((void*)v32, 0x8);  // cold
        ((void (*)(void*))v33)(G_7101825338);  // cold
    }
    u8 t48 = __atomic_load_n((u8*)(G_7101874AD0 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t48 >> 0) & 1) == 0) {
        u64 r11 = Fn___cxa_guard_acquire(G_7101874AD0 + 0x20);  // cold
        if (!((u32)r11 == 0)) {  // cold
            u64 v34 = At<u64>(G_71013CEE04, 0);  // cold
            u64 v35 = At<u64>(G_71013CEE0C, 0);  // cold
            At<u32>(G_7101874AD0, 0x10) = 0x1;  // cold
            At<u64>(G_7101874AD0, 0) = v34;  // cold
            At<u64>(G_7101874AD0, 0x8) = v35;  // cold
            At<void*>(G_7101874AD0, 0x18) = G_7100D64FCC;  // cold
            Fn___cxa_guard_release(G_7101874AD0 + 0x20);  // cold
        }
    }
    new (&ret) Result(Fn_71001392A0((loc8 + 0x0), G_7101874AD0, 0x0, 0x0));
    u32 v36 = At<u32>(loc8, 0x8);
    if (!(v36 == 0)) {
        u64 v37 = At<u64>(loc8, 0x430);
        if (!(v37 == 0)) {
            u64 l4 = v37;
            for (;;) {
                u64 v38 = At<u64>((void*)l4, 0x0);
                u32 v39 = (u32)At<u16>((void*)l4, 0xE);
                u64 v40 = At<u64>(loc8, 0x430);
                u64 t49 = (u64)(v40 + (u64)v39);
                u64 v41 = At<u64>((void*)v38, 0x0);
                ((void (*)(u64))v41)(l4);
                if (((u64)v39 != 0xFFFFull) ? v40 != 0x0ull : 0) {
                    l4 = t49;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v42 = At<u64>(loc8, 0x428);
    if (v42 != 0) {
        u64 v43 = G_710182C358;  // warm 1
        u64 v44 = G_710182C348;  // warm 1
        u64 t50 = (u64)(v42 - v44);  // warm 1
        u64 t51 = (u64)(t50 >> 17);  // warm 1
        u64 t52 = (u64)(t51 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t53 = (u64)((u8*)v43) + t52;  // warm 1
        u64 v45 = At<u64>((void*)t53, 0x0);  // warm 1
        u64 v46 = G_710182C368;  // warm 1
        u64 t54 = (u64)((v45 == 0x0ull) ? v46 : v45);  // warm 1
        if (!(t54 == 0)) {  // warm 1
            u64 v47 = At<u64>((void*)t54, 0x0);  // warm 1
            u64 v48 = At<u64>((void*)v47, 0x30);  // warm 1
            ((void (*)(u64, u64))v48)(t54, v42);  // warm 1
        }
    }
    return ret;
}
