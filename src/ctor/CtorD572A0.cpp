// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101823318[];  // GOT entry 0x7101823318

struct ObjD572A0;


void DestroyRange(u64* it, u64* end) __asm__("Fn_7100D572A0");

// 0x7100D572A0
[[gnu::cold]] void DestroyRange(u64* it, u64* end) {
    for (; it != end; ++it) {  // count 10
        u64 item = *it;  // count 100
        if (item != 0) {  // count 100
            *it = 0;  // count 1
            if (At<u8>(item, 0x80) != 0) {  // count 1
                (*(void (**)(u64))Got_7101823318)(item);  // count 1
                At<u8>(item, 0x80) = 0;
            }
            u64 owner = (u64)HeapOwner((void*)item);  // count 10
            if (owner != 0)  // count 50
                ((void (*)(u64, u64))VtableEntry(owner, 0x30))(owner, item);  // count 10
        }
    }
}
