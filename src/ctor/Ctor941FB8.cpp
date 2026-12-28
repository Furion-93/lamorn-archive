// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101825350[] __asm__("g_7101825350");
extern u8 G_7101825360[] __asm__("g_7101825360");
u64 Fn_7100942020() __asm__("Fn_7100942020");
void Fn_710094202C(void*, u64, u64) __asm__("Fn_710094202C");
u64 AllocGraphicsMemory(u64, void*) __asm__("_Z19AllocGraphicsMemorymP14GraphicsMemory");

struct Obj941FB8;

void Init941FB8(Obj941FB8* self);

// the graphics heap: the memory rounded to whole MiB is what the allocator gets
// 0x7100941FB8
void Init941FB8(Obj941FB8* self) {
    u8* memory = (u8*)AllocGraphicsMemory(Fn_7100942020(), G_7101825350 + 0x8);
    At<u8*>(G_7101825350, 0) = memory;
    u64 first = (u64)(memory + 0xFFFFF) & ~0xFFFFFull;
    u64 end = (u64)(memory + At<u64>(G_7101825350, 0x8)) & ~0xFFFFFull;
    if (first > end)
        return;
    asm("" : "+r"(end));
    Fn_710094202C(G_7101825360, first, end - first);
    At<u32>(G_7101825360, 0x20) = 0;
}
