// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71000C4DBC[] __asm__("g_71000C4DBC");
extern u8 G_71013CF4A0[] __asm__("g_71013CF4A0");
extern u8 gDsoHandle[] __asm__("g_71017725E0");
extern u8 G_710187C888[] __asm__("g_710187C888");
extern u8 G_710187C998[] __asm__("g_710187C998") __attribute__((aligned(8)));
void RegisterExitHandler(void*, void*, void*) __asm__("Fn_7100015B50");
void RingErase(u64, u64, u64, u64) __asm__("Fn_7100082674");
void MoveEntry(u64, u64) __asm__("Fn_7100241C80");
void InitE8BEE4(void*) __asm__("_Z10InitE8BEE4P9ObjE8BEE4");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj82584;

struct Ret82584 {
    u8 mPad0[0x18];
};

Ret82584 Init82584(Obj82584* self, u8* a1);

// 0x7100082584
Ret82584 Init82584(Obj82584* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Ret82584 ret;
    u32 t0 = At<u32>(a1, 0x8) - 1;
    u64 m0;
    if (t0 > 2) {
        m0 = 0xFFFFFFFF;
    } else {
        u64 t1 = (u64)(G_71013CF4A0) + ((u64)(s32)t0 << 3);
        m0 = At<u64>(t1, 0);
    }
    u64 t2 = (u64)self + (m0 << 5);
    if (At<u32>(t2, 0x1C) == 0) {
        At<void*>(frame, 0x18) = &ret;  // cold
        u8 t3 = __atomic_load_n((u8*)(G_710187C998), __ATOMIC_ACQUIRE);  // cold
        if ((((u32)t3 >> 0) & 1) == 0) {  // cold
            u64 r0 = Fn___cxa_guard_acquire(G_710187C998);  // cold
            if ((u32)r0 != 0) {  // cold
                InitE8BEE4(G_710187C888);  // cold
                RegisterExitHandler(G_71000C4DBC, G_710187C888, gDsoHandle);  // cold
                Fn___cxa_guard_release(G_710187C998);  // cold
            }
        }
        MoveEntry(At<u64>(frame, 0x18), (u64)G_710187C888);  // warm 1
        return ret;  // warm 1
    }
    u64 v4 = At<u64>(t2, 0);
    u64 v5 = At<u64>(t2, 0x8);
    u64 v6 = (u64)(s32)At<u32>(t2, 0x18);
    MoveEntry((u64)&ret, v4 + (v5 - ((v5 < v6) ? 0 : v6)) * 0x110ull);
    RingErase(t2, t2, 0, 1);
    return ret;
}
