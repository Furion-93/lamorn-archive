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
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018316E0[] __asm__("g_71018316E0");
extern u8 G_7101831700[] __asm__("g_7101831700") __attribute__((aligned(8)));
void Fn_710011235C(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj957AA0 {
    u8 mData[1];
};

struct Ret957AA0 {
    u8 mPad0[0x18];
};

Ret957AA0 Fn_7100957AA0(Obj957AA0* self) __asm__("Fn_7100957AA0");

// 0x7100957AA0
Ret957AA0 Fn_7100957AA0(Obj957AA0* self) {
    alignas(16) u8 frame[0x440];
    Ret957AA0 ret;
    At<u64>(frame, 0x0) = 0x0;
    At<u32>(frame, 0x8) = 0x0;
    At<u8>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u8>(frame, 0x14) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x420) = 0x0;
    At<u64>(frame, 0x428) = 0x0;
    At<void*>(frame, 0x430) = (frame + 0x1C);
    At<u32>(frame, 0x438) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x10), 0x18);
    u64 v0 = At<u64>(frame, 0x430);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x3;
    u32 v1 = At<u32>(frame, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0x0);
        u64 v3 = At<u64>(frame, 0x430);
        At<u16>((u8*)v3 + (u64)v2, 0xE) = 0x0;
        At<u64>(frame, 0x0) = 0x0;
        u32 v4 = At<u32>(frame, 0x8);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(frame, 0x8) = m0;
    u8 t2 = __atomic_load_n((u8*)(G_7101831700), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_7101831700);  // cold
        if (!((u32)r1 == 0)) {  // cold
            u64 v5 = At<u64>(G_7101822FD0, 0);  // cold
            Fn_710011235C(G_71018316E0, G_71013C3764, 0x1, 0x0, v5);  // cold
            Fn___cxa_guard_release(G_7101831700);  // cold
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x0), G_71018316E0, 0x0, 0x0));
    u32 v6 = At<u32>(frame, 0x8);
    if (!(v6 == 0)) {
        u64 v7 = At<u64>(frame, 0x430);
        if (!(v7 == 0)) {
            u64 l0 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l0, 0x0);
                u32 v9 = (u32)At<u16>((void*)l0, 0xE);
                u64 v10 = At<u64>(frame, 0x430);
                u64 t3 = (u64)(v10 + (u64)v9);
                u64 v11 = At<u64>((void*)v8, 0x0);
                ((void (*)(u64))v11)(l0);
                if (((u64)v9 != 0xFFFFull) ? v10 != 0x0ull : 0) {
                    l0 = t3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v12 = At<u64>(frame, 0x428);
    if (v12 != 0) {
        u64 v13 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v14 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t4 = (u64)(v12 - v14);  // warm 1
        u64 t5 = (u64)(t4 >> 17);  // warm 1
        u64 t6 = (u64)(t5 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v15 = At<u64>((u8*)v13 + (u64)t6, 0x0);  // warm 1
        u64 v16 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t8 = (u64)((v15 == 0x0ull) ? v16 : v15);  // warm 1
        if (!(t8 == 0)) {  // warm 1
            u64 v17 = At<u64>((void*)t8, 0x0);  // warm 1
            u64 v18 = At<u64>((void*)v17, 0x30);  // warm 1
            ((void (*)(u64, u64))v18)(t8, v12);  // warm 1
        }
    }
    return ret;
}
