// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void FindLinksOfType(void*, void*, u64, u64, void*) __asm__("Fn_71001C2C70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void EventPoster_Post(u64, u64, void*) __asm__("_ZN11EventPoster4PostEjRK10TSharedPtrIvE");
void Free(u64) __asm__("_Z4FreePv");

struct ObjFF3C14 {
    u8 mPad00[0x3C9];
    u8 mUnk3C9;  // 0x3C9
};

void InitFF3C14(ObjFF3C14* self, u8* a1);

// 0x7100FF3C14
[[gnu::cold]] void InitFF3C14(ObjFF3C14* self, u8* a1) {
    alignas(8) u8 loc10[0x10];  // count 1000
    alignas(8) u8 loc0[0x10];  // count 1000
    self->mUnk3C9 = 1;  // count 1000
    At<u64>(loc10, 0) = 0;  // count 1000
    At<u64>(loc10, 0x8) = 0;  // count 1000
    FindLinksOfType(self, (u8*)a1 + 0x38, 0xB6AFBCED, 0x17982019, loc10);  // count 1000
    u64 v0 = At<u64>(loc10, 0x8);  // count 1000
    u64 v1 = (u64)(s32)At<u32>(loc10, 0);  // count 1000
    u64 m38;  // count 1000
    if ((u32)v1 == 0) {  // count 1000
        m38 = v0;  // count 1000
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 2));  // count 1000
        u64 v2 = (u64)Got_7101822E08;  // count 1000
        u64 l0 = v0;  // count 1000
        for (; l0 != (u64)(t0); l0 += 4) {  // count 1000
            u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(l0, 0));  // count 10000
            if (r1 != 0) {  // count 10000
                u64 v4 = At<u64>(r1, 0x20);  // count 10000
                At<u64>(loc0, 0) = 0;  // count 10000
                At<u64>(loc0, 0x8) = v2;  // count 10000
                __atomic_add_fetch(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // count 10000
                EventPoster_Post(v4, 0x41435456, loc0);  // count 10000
                u64 v5 = At<u64>(loc0, 0x8);  // count 10000
                if ((s32)DROP_REF_COUNT(v5) <= 0) {  // count 10000
                    u64 v6 = At<u64>(loc0, 0x8);  // count 3000
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // count 3000
                }
            }
        }
        m38 = At<u64>(loc10, 0x8);  // count 1000
    }
    Free(m38);  // count 1000
}
