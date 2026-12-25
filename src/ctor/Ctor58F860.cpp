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

extern u8 G_71013C3764[] __asm__("g_71013C3764");
extern u8 G_71017778E8[] __asm__("g_71017778E8");
extern ENGINE_API u8 Got_7101822FD0[];  // GOT entry 0x7101822FD0
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_71018316E0[] __asm__("g_71018316E0");
extern u8 G_7101831700[] __asm__("g_7101831700");
void Fn_710011235C(void*, void*, u64, u64, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj58F860 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret58F860 {
    u8 mPad0[0x18];
};

Ret58F860 Fn_710058F860(Obj58F860* self) __asm__("Fn_710058F860");

// 0x710058F860
Ret58F860 Fn_710058F860(Obj58F860* self) {
    alignas(16) u8 frame[0x450];
    Ret58F860 ret;
    At<u64>(frame, 0x10) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    At<u8>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x20) = 0x0;
    At<u8>(frame, 0x24) = 0x0;
    At<u32>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x430) = 0x0;
    At<u64>(frame, 0x438) = 0x0;
    At<void*>(frame, 0x440) = (frame + 0x2C);
    At<u32>(frame, 0x448) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x20), 0x18);
    u64 v0 = At<u64>(frame, 0x440);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x1;
    u32 v1 = At<u32>(frame, 0x18);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;
    } else {
        u64 v2 = At<u64>(frame, 0x10);
        u64 v3 = At<u64>(frame, 0x440);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(frame, 0x10) = 0x0;
        u32 v4 = At<u32>(frame, 0x18);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(frame, 0x18) = m0;
    u64 v5 = (u64)(s32)At<u32>(frame, 0x20);
    u32 v6 = (u32)At<u8>(frame, 0x24);
    u64 t2 = (u64)((u64)(u64)((u8*)v5 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)(t2 + 0x28ull);
    u64 m21;
    if (v6 != 0) {
        u64 v7 = (u64)(s32)At<u32>(frame, 0x434);
        u64 m8;
        if (t3 <= v7) {
            m8 = t3;
        } else {
            u64 t4 = (u64)(v7 << 1);
            At<u64>(frame, 0x8) = t3;
            u64 v8 = At<u64>(frame, 0x8);
            u64 t5 = (u64)(v8 - v5);
            u64 t6 = (u64)((t5 > t4) ? t5 : t4);
            u64 v9 = At<u64>(frame, 0x8);
            u64 l0 = t6;
            for (;;) {
                u64 t7 = (u64)(l0 << 1);
                if (l0 < v9) {
                    l0 = t7;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x20), l0);
            u64 v10 = At<u64>(frame, 0x8);
            m8 = v10;
        }
        m21 = m8;
    } else {
        u64 m15;
        if (t3 > 0x400ull) {
            At<u64>(frame, 0x8) = t3;
            u64 v11 = At<u64>(frame, 0x8);
            u64 t8 = (u64)(v11 - v5);
            u64 t9 = (u64)((t8 > 0x800ull) ? t8 : 0x800ull);
            u64 v12 = At<u64>(frame, 0x8);
            u64 l1 = t9;
            for (;;) {
                u64 t10 = (u64)(l1 << 1);
                if (l1 < v12) {
                    l1 = t10;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x20), l1);
            u64 v13 = At<u64>(frame, 0x8);
            m15 = v13;
        } else {
            m15 = t3;
        }
        m21 = m15;
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x20), m21);
    u64 v14 = At<u64>(frame, 0x440);
    u64 t11 = (u64)(v14 + t2);
    At<u16>((void*)t11, 0x10) = 0x0;
    At<void*>((void*)t11, 0x0) = (G_71017778E8 + 0x20);
    At<u64>((void*)t11, 0x8) = 0xFFFF00030000002E;
    u64 v15 = self->mUnk00;
    u64 v16 = self->mUnk08;
    At<u64>((void*)t11, 0x1C) = v16;
    At<u64>((void*)t11, 0x14) = v15;
    u32 v17 = At<u32>(frame, 0x18);
    u32 m22;
    if (v17 == 0) {
        m22 = 0x1;
    } else {
        u64 v18 = At<u64>(frame, 0x10);
        u64 v19 = At<u64>(frame, 0x440);
        u64 t12 = (u64)(v19 + v18);
        At<u16>((void*)t12, 0xE) = (u16)(u32)t2;
        u64 t13 = (u64)((u64)(u64)((u8*)v5 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x10) = t13;
        u32 v20 = At<u32>(frame, 0x18);
        u32 t14 = (u32)(v20 + 0x1u);
        m22 = t14;
    }
    At<u32>(frame, 0x18) = m22;
    u8 t15 = __atomic_load_n((u8*)(G_7101831700), __ATOMIC_ACQUIRE);
    if ((((u32)t15 >> 0) & 1) == 0) {
        u64 r4 = Fn___cxa_guard_acquire(G_7101831700);
        if (!((u32)r4 == 0)) {
            u64 v21 = (u64)Got_7101822FD0;
            Fn_710011235C(G_71018316E0, G_71013C3764, 0x1, 0x0, v21);
            Fn___cxa_guard_release(G_7101831700);
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x10), G_71018316E0, 0x0, 0x0));
    u32 v22 = At<u32>(frame, 0x18);
    if (!(v22 == 0)) {
        u64 v23 = At<u64>(frame, 0x440);
        if (!(v23 == 0)) {
            u64 l2 = v23;
            for (;;) {
                u64 v24 = At<u64>((void*)l2, 0x0);
                u32 v25 = (u32)At<u16>((void*)l2, 0xE);
                u64 v26 = At<u64>(frame, 0x440);
                u64 t16 = (u64)(v26 + (u64)v25);
                u64 v27 = At<u64>((void*)v24, 0x0);
                ((void (*)(u64))v27)(l2);
                if (((u64)v25 != 0xFFFFull) ? v26 != 0x0ull : 0) {
                    l2 = t16;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v28 = At<u64>(frame, 0x438);
    if (v28 != 0) {
        u64 v29 = At<u64>(G_710182C348, 0x10);
        u64 v30 = At<u64>(G_710182C348, 0);
        u64 t17 = (u64)(v28 - v30);
        u64 t18 = (u64)(t17 >> 17);
        u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
        u64 t20 = (u64)((u8*)v29) + t19;
        u64 v31 = At<u64>((void*)t20, 0x0);
        u64 v32 = G_710182C368;
        u64 t21 = (u64)((v31 == 0x0ull) ? v32 : v31);
        if (!(t21 == 0)) {
            u64 v33 = At<u64>((void*)t21, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x30);
            ((void (*)(u64, u64))v34)(t21, v28);
        }
    }
    return ret;
}
