// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013C3764[] __asm__("g_71013C3764");
extern u8 Vtable_71017778E8[] __asm__("g_71017778E8");
extern u8 gNamedExtra[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_71018316E0[] __asm__("g_71018316E0");
extern u8 G_7101831700[] __asm__("g_7101831700") __attribute__((aligned(8)));
void StaticNamedInit(void*, void*, u64, u32, u64) __asm__("Fn_710011235C");
Result BuildBlock(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj957AA0;

struct Ret957AA0 {
    u8 mPad0[0x18];
};

Ret957AA0 Fn_7100957AA0(Obj957AA0* self) __asm__("Fn_7100957AA0");

// 0x7100957AA0
Ret957AA0 Fn_7100957AA0(Obj957AA0* self) {
    alignas(16) u8 frame[0x440];
    Ret957AA0 ret;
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
    At<u16>(v0, 0x10) = 0;
    At<void*>(v0, 0) = Vtable_71017778E8;
    At<u64>(v0, 0x8) = 0xFFFF00000000003E;
    At<u32>(v0, 0x14) = 3;
    u32 v1 = At<u32>(frame, 0x8);
    u32 m0;
    if (v1 == 0) {
        m0 = 1;  // cold
    } else {
        u64 v2 = At<u64>(frame, 0);
        At<u16>(At<u8*>(frame, 0x430) + (u64)v2, 0xE) = 0;
        At<u64>(frame, 0) = 0;
        u32 v4 = At<u32>(frame, 0x8);
        m0 = v4 + 1;
    }
    At<u32>(frame, 0x8) = m0;
    u8 t2 = __atomic_load_n((u8*)(G_7101831700), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r1 = Fn___cxa_guard_acquire(G_7101831700);  // cold
        if ((u32)r1 != 0) {  // cold
            StaticNamedInit(G_71018316E0, G_71013C3764, 1, 0, At<u64>(gNamedExtra, 0));  // cold
            Fn___cxa_guard_release(G_7101831700);  // cold
        }
    }
    new (&ret) Result(BuildBlock(frame, G_71018316E0, 0, 0));
    u32 v6 = At<u32>(frame, 0x8);
    if (v6 != 0) {
        u64 v7 = At<u64>(frame, 0x430);
        if (v7 != 0) {
            u64 l0 = v7;
            for (;;) {
                u8* v8 = At<u8*>(l0, 0);
                u32 v9 = At<u16>(l0, 0xE);
                u64 v10 = At<u64>(frame, 0x430);
                u64 t3 = v10 + (u64)v9;
                ((void (*)(u64))At<u64>(v8, 0))(l0);
                if (((u64)v9 != 0xFFFFull) ? v10 != 0 : 0) {
                    l0 = t3;
                    continue;
                }
                break;
            }
        }
    }
    u64 v12 = At<u64>(frame, 0x428);
    if (v12 != 0) {
        u8* v13 = At<u8*>(G_710182C348, 0x10);  // warm 1
        u64 v14 = At<u64>(G_710182C348, 0);  // warm 1
        u64 v15 = At<u64>(v13 + (u64)(((v12 - v14) >> 17) & 0x7FFFFFFFFFF8ull), 0x0);  // warm 1
        u64 v16 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t8 = (v15 == 0) ? v16 : v15;  // warm 1
        if (t8 != 0) {  // warm 1
            u64 v18 = (u64)VtableEntry(t8, 0x30);  // warm 1
            ((void (*)(u64, u64))v18)(t8, v12);  // warm 1
        }
    }
    return ret;
}
