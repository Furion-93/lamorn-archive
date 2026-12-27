// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 Fn_7100DA5130(void*, void*, u64) __asm__("Fn_7100DA5130");

struct Obj189C90;

u32 Get189C90(Obj189C90* self, u8* a1, u8* a2);

// 0x7100189C90
u32 Get189C90(Obj189C90* self, u8* a1, u8* a2) {
    u32 v0 = At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0);
    if (v0 - 0x54u < 0x1Eu) {
        u64 r2 = (u64)((void* (*)(void*, u64))At<u64>(v1, 0x20))(a2, (u64)v0);  // warm 1
        if (r2 == 0) {  // warm 1
            return 0;  // warm 1
        }  // warm 1
        u32 v7 = At<u8>(a1, 0x7);  // warm 1
        u64 r3 = (u64)((void* (*)(u64))VtableEntry(r2, 0x20))(r2);  // warm 1
        if (r3 == 0) {  // warm 1
            return 0;  // warm 1
        }  // warm 1
        u64 t2 = (u64)(r3 + ((u64)v7 << 2));  // warm 1
        return Fn_7100DA5130(self, a1, (u64)At<u32>(t2, 0));  // warm 1
    }
    u64 r0 = (u64)((void* (*)(void*, u64))At<u64>(v1, 0x48))(a2, (u64)v0);  // cold
    if (r0 == 0) {  // cold
        return 0;
    }  // cold
    u64 t1 = (u64)&((f32*)(r0))[(u64)At<u8>(a1, 0x7)];
    return Fn_7100DA5130(self, a1, (u64)At<u32>(t1, 0));
}
