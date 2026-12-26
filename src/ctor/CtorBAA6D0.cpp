// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017737E0[] __asm__("g_71017737E0");
extern u8 Vtable_7101774F80[] __asm__("g_7101774F80");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
void FreeGameMemory(u64, u64) __asm__("Fn_71000FBF14");
void ReadKeyList1E2D58(u64, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjBAA6D0 {
    u8 mUnk00;  // 0x00
};

u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2);

// 0x7100BAA6D0
u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2) {
    alignas(8) u8 loc0[0x40];
    u32 v0 = self->mUnk00;
    At<u16>(loc0, 0x28) = 0x100;
    u32 v1 = At<u32>(self, 0x1);
    At<u64>(loc0, 0x30) = 0;
    At<u64>(loc0, 0x38) = 1;
    u64 v2 = At<u64>(a1, 0x8);
    At<u64>(loc0, 0x8) = 0;
    At<u64>(loc0, 0x10) = (u64)v1;
    At<u64>(loc0, 0x18) = (u64)v1;
    At<void*>(loc0, 0x20) = (u8*)self + 0x5;
    u64 t0 = v2 + (u64)v0;
    At<u8>(loc0, 0x2A) = 0;
    At<void*>(loc0, 0) = Vtable_7101774F80;
    ReadKeyList1E2D58(t0, loc0, 0);
    u64 t1 = (u64)((u64)((u64)self + 0x5) + (u64)v1);
    u64 t2 = (u64)(G_71017B45E0) + ((u64)At<u8>(t1, 0) << 3);
    u32 r1 = ((u32 (*)(void*, void*, u64))At<u64>(t2, 0))((u8*)t1 + 0x1, a1, a2);
    At<void*>(loc0, 0) = Vtable_71017737E0;
    if (At<u8>(loc0, 0x28) != 0) {
        u32 v6 = At<u8>(loc0, 0x2A);  // cold
        u64 v7 = At<u64>(loc0, 0x20);  // cold
        if (v6 != 0) {  // cold
            FreeGameMemory(v7, v7);  // cold
        } else {
            if (v7 != 0) {  // warm 1
                HeapFree((void*)v7);  // warm 1
            }
        }
    }
    return (u32)r1;
}
