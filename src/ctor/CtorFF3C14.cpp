// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 gNullOwner[] __asm__("g_7101822E08");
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
void InitFF3C14(ObjFF3C14* self, u8* a1) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    self->mUnk3C9 = 1;
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    FindLinksOfType(self, (u8*)a1 + 0x38, 0xB6AFBCED, 0x17982019, loc10);
    u64 v0 = At<u64>(loc10, 0x8);
    u64 v1 = (u64)(s32)At<u32>(loc10, 0);
    u64 m38;
    if ((u32)v1 == 0) {
        m38 = v0;
    } else {
        u8* t0 = (u8*)(v0 + (v1 << 2));
        u64 v2 = At<u64>(gNullOwner, 0);
        u64 l0 = v0;
        for (;;) {
            u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)At<u32>(l0, 0));  // warm 1
            if (r1 != 0) {  // warm 1
                u64 v4 = At<u64>(r1, 0x20);  // warm 1
                At<u64>(loc0, 0) = 0;  // warm 1
                At<u64>(loc0, 0x8) = v2;  // warm 1
                bool again;
#pragma nounroll
                do {  // warm 1
                    u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);  // warm 1
                    u32 t2 = t1 + 1;  // warm 1
                    u32 t3 = t1;  // warm 1
                    u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
                    again = t4 != 0;  // warm 1
                } while (again);  // warm 1
                EventPoster_Post(v4, 0x41435456, loc0);  // cold
                u64 v5 = At<u64>(loc0, 0x8);  // cold
                u32 m3;  // cold
                for (;;) {  // cold
                    u32 t5 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);  // cold
                    u32 t6 = t5 - 1;  // cold
                    u32 t7 = t5;  // cold
                    u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                    if (t8 != 0) {  // cold
                        continue;  // cold
                    }  // cold
                    m3 = t6;  // cold
                    break;  // cold
                }
                if ((s32)m3 <= 0) {  // cold
                    u64 v6 = At<u64>(loc0, 0x8);  // cold
                    ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                }
            }
            if ((u8*)((u8*)l0 + 0x4) != t0) {  // cold
                l0 = (u64)l0 + 0x4;  // cold
                continue;  // cold
            }  // cold
            break;  // cold
        }
        m38 = At<u64>(loc10, 0x8);
    }
    Free(m38);
}
