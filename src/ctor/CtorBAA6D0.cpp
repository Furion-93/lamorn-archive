// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017737E0[] __asm__("g_71017737E0");
extern u8 G_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void Fn_71000FBF14(u64, u64) __asm__("Fn_71000FBF14");
void Fn_ReadKeyList1E2D58(u64, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjBAA6D0 {
    u8 mUnk00;  // 0x00
};

u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2);

// 0x7100BAA6D0
u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x40];
    u32 v0 = (u32)self->mUnk00;
    At<u16>(loc0, 0x28) = 0x100;
    u32 v1 = At<u32>(self, 0x1);
    At<u64>(loc0, 0x30) = 0x0;
    At<u64>(loc0, 0x38) = 0x1;
    u64 v2 = At<u64>(a1, 0x8);
    At<u64>(loc0, 0x8) = 0x0;
    At<u64>(loc0, 0x10) = (u64)v1;
    At<u64>(loc0, 0x18) = (u64)v1;
    At<void*>(loc0, 0x20) = (u8*)self + 0x5;
    u64 t0 = (u64)(v2 + (u64)v0);
    At<u8>(loc0, 0x2A) = 0x0;
    At<void*>(loc0, 0x0) = G_7101774F80;
    Fn_ReadKeyList1E2D58(t0, (loc0 + 0x0), 0x0);
    u64 t1 = (u64)((u64)((u64)self + 0x5) + (u64)v1);
    u32 v3 = (u32)At<u8>((void*)t1, 0x0);
    u64 t2 = (u64)(G_71017B45E0) + ((u64)v3 << 3);
    u64 v4 = At<u64>((void*)t2, 0x0);
    u32 r1 = ((u32 (*)(void*, void*, u64))v4)((u8*)t1 + 0x1, a1, a2);
    At<void*>(loc0, 0x0) = G_71017737E0;
    u32 v5 = (u32)At<u8>(loc0, 0x28);
    if (v5 != 0) {
        u32 v6 = (u32)At<u8>(loc0, 0x2A);  // cold
        u64 v7 = At<u64>(loc0, 0x20);  // cold
        if (v6 != 0) {  // cold
            Fn_71000FBF14(v7, v7);  // cold
        } else {
            if (!(v7 == 0)) {  // warm 1
                HeapFree((void*)v7);  // warm 1
            }
        }
    }
    return (u32)r1;
}
