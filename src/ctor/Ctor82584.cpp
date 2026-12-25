// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71000C4DBC[] __asm__("g_71000C4DBC");
extern u8 G_71013CF4A0[] __asm__("g_71013CF4A0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710187C888[] __asm__("g_710187C888");
extern u8 G_710187C998[] __asm__("g_710187C998") __attribute__((aligned(8)));
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_7100082674(u64, u64, u64, u64) __asm__("Fn_7100082674");
void Fn_7100241C80(u64, u64) __asm__("Fn_7100241C80");
void Fn_InitE8BEE4(void*) __asm__("_Z10InitE8BEE4P9ObjE8BEE4");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj82584 {
    u8 mData[1];
};

struct Ret82584 {
    u8 mPad0[0x18];
};

Ret82584 Init82584(Obj82584* self, u8* a1);

// 0x7100082584
Ret82584 Init82584(Obj82584* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Ret82584 ret;
    u32 v0 = At<u32>(a1, 0x8);
    u32 t0 = (u32)(v0 - 0x1u);
    u64 m0;
    if (t0 > 0x2u) {
        m0 = 0xFFFFFFFF;
    } else {
        u64 t1 = (u64)(G_71013CF4A0) + ((u64)(s32)t0 << 3);
        u64 v1 = At<u64>((void*)t1, 0x0);
        m0 = v1;
    }
    u64 t2 = (u64)((u64)(u64)self + (m0 << 5));
    u32 v2 = At<u32>((void*)t2, 0x1C);
    if (v2 == 0) {
        At<void*>(frame, 0x18) = &ret;  // cold
        u8 t3 = __atomic_load_n((u8*)(G_710187C998), __ATOMIC_ACQUIRE);  // cold
        if ((((u32)t3 >> 0) & 1) == 0) {  // cold
            u64 r0 = Fn___cxa_guard_acquire(G_710187C998);  // cold
            if (!((u32)r0 == 0)) {  // cold
                Fn_InitE8BEE4(G_710187C888);  // cold
                Fn_7100015B50(G_71000C4DBC, G_710187C888, G_71017725E0);  // cold
                Fn___cxa_guard_release(G_710187C998);  // cold
            }
        }
        u64 v3 = At<u64>(frame, 0x18);  // warm 1
        Fn_7100241C80(v3, (u64)(u64)G_710187C888);  // warm 1
        return ret;  // warm 1
    } else {
        u64 v4 = At<u64>((void*)t2, 0x0);
        u64 v5 = At<u64>((void*)t2, 0x8);
        u64 v6 = (u64)(s32)At<u32>((void*)t2, 0x18);
        u64 t4 = (u64)((v5 < v6) ? 0x0ull : v6);
        u64 t5 = (u64)(v5 - t4);
        u64 t6 = (u64)(v4 + t5 * 0x110ull);
        Fn_7100241C80((u64)(u64)&ret, t6);
        Fn_7100082674(t2, t2, 0x0, 0x1);
        return ret;
    }
}
