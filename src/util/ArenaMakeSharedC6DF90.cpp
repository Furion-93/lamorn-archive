// make_shared in an arena (as src/shapes/ArenaMakeShared.h, 0x28 bytes: the control part and the
// object's vtable only; the shared null control is a direct address here). M: two cold blocks are
// swapped and one register differs (EQUAL). Names are guesses.
#include "shapes/ArenaMakeShared.h"
#include "shapes/MakeSharedValue.h"

extern u8 G_71017EF4A0[] __asm__("g_71017EF4A0");           // 0x71017EF4A0, object vtable
extern u8 G_71017EF520[] __asm__("g_71017EF520");           // 0x71017EF520, control vtable
extern ENGINE_API u8 gNullBlock[] __asm__("g_7101825338");  // 0x7101825338, the shared null control

ArenaSharedRef ArenaMakeSharedC6DF90(ShapeArena* arena) __asm__("fn_7100C6DF90");

// 0x7100C6DF90
ArenaSharedRef ArenaMakeSharedC6DF90(ShapeArena* arena) {
    u8* block;
    void* buf;
    if (arena && arena->capacity - arena->used >= 0x28) {  // hot 100000
        u8* cur = arena->base + arena->used;
        block = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(block + (arena->used - (uintptr_t)cur)) + 0x28;
        buf = block;
    } else {
        block = (u8*)operator new[](0x28, "NA(0)", nullptr);  // cold
        buf = nullptr;  // cold
    }
    *(u8**)(block + 0x20) = G_71017EF4A0;
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = G_71017EF520;
    *(ShapeArena**)(block + 0x10) = arena;
    *(void**)(block + 0x18) = buf;
    // the block is filled before the null control's address is formed
    asm volatile("" ::: "memory");
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    RefCounted* null = (RefCounted*)gNullBlock;
    null->AddRef();
    ReleaseSharedValue(null);
    return r;
}
