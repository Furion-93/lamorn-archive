// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100F3F6D0(void*, u64) __asm__("Fn_7100F3F6D0");
Result ResourceRegistry_Find(u64, u64) __asm__("_ZN16ResourceRegistry4FindERK10ResourceId");

struct ObjF3F6D0;

u64 GetF3F6D0(ObjF3F6D0* self, u8* a1);

// 0x7100F3F6D0
u64 GetF3F6D0(ObjF3F6D0* self, u8* a1) {  // hot 100000
    alignas(16) u8 frame[0x10];
    u64 m19;
    if ((u64)a1 == 0) {
        m19 = (u64)a1;
    } else {
        u8* v0 = At<u8*>(a1, 0x78);
        u64 t1 = (u64)((v0 == 0) ? ((u64)a1 + 0x3CE0ull) : (u64)(v0 + 0x1B4));
        u32 v1 = At<u32>(t1, 0);
        u64 m13;
        if (v1 == 1) {
            m13 = (u64)a1;
        } else {
            u64 t2 = (u64)(self) + 0x6F0260ull;
            u64 v2 = At<u64>(t2, 0);
            u64 t4 = (u64)((u64)(v0 + 0xC8));
            if (!(v0 != 0))  // cold
                t4 = (u64)((u64)((u64)((u64)a1 + 0x3CD0ull)));  // cold
            new (frame) Result(ResourceRegistry_Find(v2, t4));
            u64 r1 = Fn_7100F3F6D0(self, At<u64>(frame, 0));
            u64 v4 = At<u64>(frame, 0x8);
            u32 m1;
            bool again;
#pragma nounroll
            do {  // warm
                u32 t5 = __atomic_load_n(&At<u32>(v4, 0x8), __ATOMIC_ACQUIRE);  // warm
                u32 t6 = t5 - 1;  // warm
                u32 t7 = t5;  // warm
                u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v4, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
                again = t8 != 0;  // warm
                m1 = t6;  // warm
            } while (again);  // warm
            if ((s32)m1 <= 0) {
                u64 v5 = At<u64>(frame, 0x8);  // cold
                ((void (*)(u64, u64))VtableEntry(v5, 0x8))(v5, r1);  // cold
            }
            m13 = r1;
        }
        m19 = m13;
    }
    return m19;
}
