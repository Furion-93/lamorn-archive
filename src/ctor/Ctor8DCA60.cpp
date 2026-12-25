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

extern u8 G_71013C3774[] __asm__("g_71013C3774");
extern u8 G_71017778E8[] __asm__("g_71017778E8");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101831708[] __asm__("g_7101831708");
extern u8 G_7101831728[] __asm__("g_7101831728") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100157020(void*, u64, void*, void*) __asm__("Fn_7100157020");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj8DCA60 {
    u8 mData[1];
};

struct Ret8DCA60 {
    u8 mPad0[0x18];
};

Ret8DCA60 Fn_71008DCA60(Obj8DCA60* self, u8* a1) __asm__("Fn_71008DCA60");

// 0x71008DCA60
Ret8DCA60 Fn_71008DCA60(Obj8DCA60* self, u8* a1) {
    alignas(16) u8 loc20[0x440];
    alignas(16) u8 loc0[0x20];
    Ret8DCA60 ret;
    At<u64>(loc20, 0x0) = 0x0;
    At<u32>(loc20, 0x8) = 0x0;
    At<u8>(loc20, 0xC) = 0x0;
    At<u32>(loc20, 0x10) = 0x0;
    At<u8>(loc20, 0x14) = 0x0;
    At<u32>(loc20, 0x18) = 0x0;
    At<u64>(loc20, 0x420) = 0x0;
    At<u64>(loc20, 0x428) = 0x0;
    At<void*>(loc20, 0x430) = (loc20 + 0x1C);
    At<u32>(loc20, 0x438) = 0x0;
    Fn_SmallByteBuffer186660_Resize((loc20 + 0x10), 0x18);
    u64 v0 = At<u64>(loc20, 0x430);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x4;
    u32 v1 = At<u32>(loc20, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;  // cold
    } else {
        u64 v2 = At<u64>(loc20, 0x0);
        u64 v3 = At<u64>(loc20, 0x430);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(loc20, 0x0) = 0x0;
        u32 v4 = At<u32>(loc20, 0x8);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(loc20, 0x8) = m0;
    At<u32>(loc0, 0x0) = 0x0;
    At<u64>(loc0, 0x4) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc0, 0xC) = 0xFFFFFFFFFFFFFFFF;
    At<u64>(loc0, 0x14) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(loc0, 0x1C) = 0x0;
    Fn_7100157020((loc20 + 0x0), 0x18, self, (loc0 + 0x0));
    u64 v5 = (u64)(s32)At<u32>(loc20, 0x10);
    u32 v6 = (u32)At<u8>(loc20, 0x14);
    u64 t2 = (u64)((u64)((u64)v5 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t3 = (u64)(t2 + 0x28ull);
    if (v6 != 0) {
        u64 v7 = (u64)(s32)At<u32>(loc20, 0x424);  // cold
        if (!(t3 <= v7)) {  // cold
            u64 t4 = (u64)(v7 << 1);  // cold
            u64 t5 = (u64)(t3 - v5);  // cold
            u64 t6 = (u64)((t5 > t4) ? t5 : t4);  // cold
            u64 l0 = t6;  // cold
            for (;;) {  // cold
                u64 t7 = (u64)(l0 << 1);  // cold
                if (l0 < t3) {  // cold
                    l0 = t7;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc20 + 0x10), l0);  // cold
        }
    } else {
        if (t3 > 0x400ull) {
            u64 t8 = (u64)(t3 - v5);  // cold
            u64 t9 = (u64)((t8 > 0x800ull) ? t8 : 0x800ull);  // cold
            u64 l1 = t9;  // cold
            for (;;) {  // cold
                u64 t10 = (u64)(l1 << 1);  // cold
                if (l1 < t3) {  // cold
                    l1 = t10;  // cold
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((loc20 + 0x10), l1);  // cold
        }
    }
    Fn_SmallByteBuffer186660_Resize((loc20 + 0x10), t3);
    u64 v8 = At<u64>(loc20, 0x430);
    u64 t11 = (u64)(v8 + t2);
    At<u16>((void*)t11, 0x10) = 0x0;
    At<void*>((void*)t11, 0x0) = G_7101777908;
    At<u64>((void*)t11, 0x8) = 0xFFFF00030000002F;
    u64 v9 = At<u64>(a1, 0x0);
    u64 v10 = At<u64>(a1, 0x8);
    At<u64>((void*)t11, 0x1C) = v10;
    At<u64>((void*)t11, 0x14) = v9;
    u32 v11 = At<u32>(loc20, 0x8);
    u32 m10;
    if (v11 == 0) {
        m10 = 0x1;  // cold
    } else {
        u64 v12 = At<u64>(loc20, 0x0);
        u64 v13 = At<u64>(loc20, 0x430);
        u64 t12 = (u64)(v13 + v12);
        At<u16>((void*)t12, 0xE) = (u16)(u32)t2;
        u64 t13 = (u64)((u64)((u64)v5 + 0x7) & 0xFFF8ull);
        At<u64>(loc20, 0x0) = t13;
        u32 v14 = At<u32>(loc20, 0x8);
        u32 t14 = (u32)(v14 + 0x1u);
        m10 = t14;
    }
    At<u32>(loc20, 0x8) = m10;
    u8 t15 = __atomic_load_n((u8*)(G_7101831728), __ATOMIC_ACQUIRE);
    if ((((u32)t15 >> 0) & 1) == 0) {
        u64 r5 = Fn___cxa_guard_acquire(G_7101831728);  // cold
        if (!((u32)r5 == 0)) {  // cold
            u64 v15 = At<u64>(G_7101822FD0, 0);  // cold
            Fn_710011235C(G_7101831708, G_71013C3774, 0x1, 0x0, v15);  // cold
            Fn___cxa_guard_release(G_7101831728);  // cold
        }
    }
    new (&ret) Result(Fn_71001392A0((loc20 + 0x0), G_7101831708, 0x0, 0x0));
    u32 v16 = At<u32>(loc20, 0x8);
    if (!(v16 == 0)) {
        u64 v17 = At<u64>(loc20, 0x430);
        if (!(v17 == 0)) {
            u64 l2 = v17;
            for (;;) {
                u64 v18 = At<u64>((void*)l2, 0x0);
                u32 v19 = (u32)At<u16>((void*)l2, 0xE);
                u64 v20 = At<u64>(loc20, 0x430);
                u64 t16 = (u64)(v20 + (u64)v19);
                u64 v21 = At<u64>((void*)v18, 0x0);
                ((void (*)(u64))v21)(l2);
                if (((u64)v19 != 0xFFFFull) ? v20 != 0x0ull : 0) {
                    l2 = t16;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v22 = At<u64>(loc20, 0x428);
    if (v22 != 0) {
        u64 v23 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v24 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t17 = (u64)(v22 - v24);  // warm 1
        u64 t18 = (u64)(t17 >> 17);  // warm 1
        u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t20 = (u64)((u8*)v23) + t19;  // warm 1
        u64 v25 = At<u64>((void*)t20, 0x0);  // warm 1
        u64 v26 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t21 = (u64)((v25 == 0x0ull) ? v26 : v25);  // warm 1
        if (!(t21 == 0)) {  // warm 1
            u64 v27 = At<u64>((void*)t21, 0x0);  // warm 1
            u64 v28 = At<u64>((void*)v27, 0x30);  // warm 1
            ((void (*)(u64, u64))v28)(t21, v22);  // warm 1
        }
    }
    return ret;
}
