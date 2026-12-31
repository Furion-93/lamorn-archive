// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182B458[] __asm__("g_710182B458") __attribute__((aligned(8)));
extern u8 G_710182B460[] __asm__("g_710182B460") __attribute__((aligned(8)));
extern u8 G_710182B468[] __asm__("g_710182B468") __attribute__((aligned(8)));
extern u8 G_710182B470[] __asm__("g_710182B470") __attribute__((aligned(8)));
u64 Fn_7100B79BC8(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100B79BC8");
u64 HeapImpl_Free(u64, void*) __asm__("_ZN8HeapImpl4FreeEPv");

// the address range of a heap block
struct HeapRange {
    u64 mBegin;
    u64 mEnd;
    HeapRange* mNext;
};

struct Obj4AD50;

u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z6FsFreePvm");

// 0x710004AD50
u64 Get4AD50(Obj4AD50* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 first = At<u64>(At<u64>(G_710182B458, 0), 0);
    for (HeapRange* range = At<HeapRange*>(first, 0x10); range; range = range->mNext) {
        if (range->mBegin <= (u64)self && (u64)self < range->mEnd)
            return HeapImpl_Free(first, self);
    }
    u64 second = At<u64>(At<u64>(G_710182B460, 0), 0);  // cold
    for (HeapRange* range = At<HeapRange*>(second, 0x10); range; range = range->mNext) {
        if (range->mBegin <= (u64)self && (u64)self < range->mEnd)
            return HeapImpl_Free(second, self);
    }
    u64 third = At<u64>(At<u64>(G_710182B468, 0), 0);  // cold
    for (HeapRange* range = At<HeapRange*>(third, 0x10); range; range = range->mNext) {
        if (range->mBegin <= (u64)self && (u64)self < range->mEnd)
            return HeapImpl_Free(third, self);
    }
    return Fn_7100B79BC8(At<u64>(G_710182B470, 0), self, f0, f1, f2, f3, f4, f5, f6, f7);
}
