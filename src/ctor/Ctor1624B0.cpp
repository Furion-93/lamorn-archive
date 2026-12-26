// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013C3784[] __asm__("g_71013C3784");
extern u8 Vtable_71017778E8[] __asm__("g_71017778E8");
extern ENGINE_API u8 Got_7101822FD0[];  // GOT entry 0x7101822FD0
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_7101831730[] __asm__("g_7101831730");
extern u8 G_7101831750[] __asm__("g_7101831750") __attribute__((aligned(8)));
void StaticNamedInit(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
Result BuildBlock(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1624B0;

struct Ret1624B0 {
    u8 mPad0[0x18];
};

Ret1624B0 Init1624B0(Obj1624B0* self);

// 0x71001624B0
Ret1624B0 Init1624B0(Obj1624B0* self) {
    alignas(16) u8 frame[0x440];
    Ret1624B0 ret;
    At<u64>(frame, 0) = 0;
    At<u32>(frame, 0x8) = 0;
    At<u8>(frame, 0xC) = 0;
    At<u32>(frame, 0x10) = 0;
    At<u8>(frame, 0x14) = 0;
    At<u32>(frame, 0x18) = 0;
    At<u64>(frame, 0x420) = 0;
    At<u64>(frame, 0x428) = 0;
    At<void*>(frame, 0x430) = (frame + 0x1C);
    At<u32>(frame, 0x438) = 0;
    SmallByteBuffer186660_Resize(frame + 0x10, 0x18);
    u8* v0 = At<u8*>(frame, 0x430);
    At<u64>(v0, 0x8) = 0xFFFF00000000003E;
    At<u16>(v0, 0x10) = 0;
    At<u32>(v0, 0x14) = 0;
    At<void*>(v0, 0) = Vtable_71017778E8;
    u32 v1 = At<u32>(frame, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 1;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0);
        u8* v3 = At<u8*>(frame, 0x430);
        At<u16>(v3 + (u64)v2, 0xE) = 0;
        At<u64>(frame, 0) = 0;
        u32 v4 = At<u32>(frame, 0x8);
        u32 t1 = v4 + 1;
        m0 = t1;
    }
    At<u32>(frame, 0x8) = m0;
    u8 t2 = __atomic_load_n((u8*)(G_7101831750), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_7101831750);  // cold
        if ((u32)r1 != 0) {  // cold
            u64 v5 = (u64)Got_7101822FD0;  // cold
            StaticNamedInit(G_7101831730, G_71013C3784, 1, 0, v5);  // cold
            Fn___cxa_guard_release(G_7101831750);  // cold
        }
    }
    new (&ret) Result(BuildBlock(frame, G_7101831730, 0, 0));
    u32 v6 = At<u32>(frame, 0x8);
    if (v6 != 0) {
        u64 v7 = At<u64>(frame, 0x430);
        if (v7 != 0) {
            u64 l0 = v7;
            bool again;
#pragma nounroll
            do {  // warm
                u8* v8 = At<u8*>(l0, 0);  // warm
                u32 v9 = At<u16>(l0, 0xE);  // warm
                u64 v10 = At<u64>(frame, 0x430);  // warm
                u64 t3 = v10 + (u64)v9;  // warm
                u64 v11 = At<u64>(v8, 0);  // warm
                ((void (*)(u64))v11)(l0);  // warm
                again = ((u64)v9 != 0xFFFFull) ? v10 != 0 : 0;  // warm
                l0 = t3;  // warm
            } while (again);  // warm
        }
    }
    u64 v12 = At<u64>(frame, 0x428);
    if (v12 != 0) {
        u8* v13 = At<u8*>(G_710182C348, 0x10);  // warm 1
        u64 v14 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t4 = v12 - v14;  // warm 1
        u64 t5 = t4 >> 17;  // warm 1
        u64 t6 = t5 & 0x7FFFFFFFFFF8ull;  // warm 1
        u64 v15 = At<u64>(v13 + (u64)t6, 0x0);  // warm 1
        u64 v16 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t8 = (v15 == 0) ? v16 : v15;  // warm 1
        if (t8 != 0) {  // warm 1
            u8* v17 = At<u8*>(t8, 0);  // warm 1
            u64 v18 = At<u64>(v17, 0x30);  // warm 1
            ((void (*)(u64, u64))v18)(t8, v12);  // warm 1
        }
    }
    return ret;
}
