// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017737E0[] __asm__("g_71017737E0");
extern u8 Vtable_7101774F80[] __asm__("g_7101774F80");
extern u8 kReaders[] __asm__("g_71017B45E0");
void FreeGameMemory(u64, u64) __asm__("Fn_71000FBF14");
void ReadKeyList1E2D58(u64, void*, u64) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjBAA6D0 {
    u8 mUnk00;  // 0x00
};

u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2);

// 0x7100BAA6D0
u32 InitBAA6D0(ObjBAA6D0* self, u8* a1, u64 a2) {
    u64 base = At<u64>(a1, 0x8);
    alignas(8) u8 stream[0x40];
    At<u16>(stream, 0x28) = 0x100;
    u32 size = At<u32>(self, 0x1);
    At<u64>(stream, 0x30) = 0;
    At<u64>(stream, 0x38) = 1;
    At<u64>(stream, 0x8) = 0;
    At<u64>(stream, 0x10) = size;
    At<u64>(stream, 0x18) = size;
    At<void*>(stream, 0x20) = (u8*)self + 0x5;
    u64 keys = base + self->mUnk00;
    At<u8>(stream, 0x2A) = 0;
    At<void*>(stream, 0) = Vtable_7101774F80;
    ReadKeyList1E2D58(keys, stream, 0);
    u8* rest = (u8*)self + 0x5 + size;
    u32 result = ((u32 (*)(void*, void*, u64))At<u64>(kReaders + ((u64)rest[0] << 3), 0))(rest + 0x1, a1, a2);
    At<void*>(stream, 0) = Vtable_71017737E0;
    if (At<u8>(stream, 0x28) != 0) {
        u32 fromGame = At<u8>(stream, 0x2A);  // cold
        u64 data = At<u64>(stream, 0x20);     // cold
        if (fromGame != 0) {                  // cold
            FreeGameMemory(data, data);       // cold
        } else if (data != 0) {               // warm 1
            HeapFree((void*)data);            // warm 1
        }
    }
    return result;
}
