// HolderMakeSharedMemset (src/shapes) for an object with one more field (+0x110). Names are guesses.
#include "shapes/HolderMakeShared.h"

extern u8 G_710181B0D8[] __asm__("g_710181B0D8");
extern u8 Vtable_710181B158[] __asm__("g_710181B158");
void Fn_7100A748AC(ArenaBufferHolder*, void**) __asm__("Fn_7100A748AC");

ArenaSharedRef MakeA747E0(const ArenaBufferHolder* holder) __asm__("Fn_7100A747E0");

// 0x7100A747E0
[[gnu::cold]] ArenaSharedRef MakeA747E0(const ArenaBufferHolder* holder) {
    u8* block;
    {
        ArenaBufferHolder copy;
        void* out;
        block = HolderMakeSharedBlock<Fn_7100A748AC, Vtable_710181B158>(holder, copy, out);
    }
    u8* obj = block + 0x20;
    *(u8**)obj = G_710181B0D8;
    u8* fields = obj + 0x08;
    u8* inline1 = obj + 0x14;
    __builtin_memset(fields, 0, 0xf8);
    *(u8**)(obj + 0xa8) = inline1;
    *(u32*)(obj + 0x110) = 0;
    *(u64*)(obj + 0xe0) = 0;
    *(u64*)(obj + 0xe8) = 0;
    *(u8**)(obj + 0xf0) = obj + 0xbc;
    *(u64*)(obj + 0x100) = 0;
    *(u64*)(obj + 0x108) = 0;
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    return r;
}
