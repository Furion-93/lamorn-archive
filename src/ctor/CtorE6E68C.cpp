// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kPopTag[] __asm__("g_71013B6B51");  // "video frame"
u64 FreeList92AEEC_Pop(void*, u32, u8*) __asm__("_ZN14FreeList92AEEC3PopEb");
void ConstructMovieChunkEntryE6E160(u64, u64) __asm__("_ZN21MovieChunkEntryE6E160C1EPv");

struct ObjE6E68C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

u64 InitE6E68C(ObjE6E68C* self, u64 a1) __asm__("_Z10InitE6E68CP9ObjE6E68Cm");

// 0x7100E6E68C
[[gnu::cold]] u64 InitE6E68C(ObjE6E68C* self, u64 a1) {
    alignas(4) u8 made[0x8];
    u32 unset;  // the original leaves this argument unset
    u64 chunk = FreeList92AEEC_Pop((u8*)self + 0x8, unset, kPopTag);
    if (chunk == 0)
        return 0;
    u64 entry = chunk + self->mUnk10 - 0xB8;
    asm("" : "+r"(entry));
    entry &= ~7ull;
    ConstructMovieChunkEntryE6E160(entry, chunk);
    u64 factory = self->mUnk30;
    new (made) Result(((Result (*)(u64))VtableEntry(factory, 0x10))(factory));
    u64 next = At<u64>(made, 0x0);
    At<u64>(made, 0x0) = 0;
    u64 last = At<u64>(entry, 0x98);
    if (last != next) {
        At<u64>(entry, 0x98) = next;
        if (last != 0) {
            ((void (*)(u64))VtableEntry(last, 0x8))(last);
            u64 rest = At<u64>(made, 0x0);
            if (rest != 0) {
                At<u64>(made, 0x0) = 0;
                ((void (*)(u64))VtableEntry(rest, 0x8))(rest);
            }
        }
    }
    u64 held = At<u64>(entry, 0x98);
    ((void (*)(u64, u64))VtableEntry(held, 0x10))(held, entry);
    return entry;
}
