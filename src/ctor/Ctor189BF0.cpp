// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 ObjDA51F0_Set(void*, void*, u64) __asm__("_ZN9ObjDA51F03SetEPK13PropKeyDA51F0PK13Value16DA51F0");

struct Obj189BF0;

u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2);

// 0x7100189BF0
u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2) {
    u32 v0 = At<u16>(a1, 0x4);
    u64 v1 = At<u64>(a2, 0);
    if ((v0 - 0x54u) > 0x1Du) {
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(v1, 0x48))(a2, (u64)v0);
        if (r0 == 0) {
            return 0;  // cold
        }
        return ObjDA51F0_Set(self, a1, r0);
    }
    u64 r2 = ((u64 (*)(void*, u64))At<u64>(v1, 0x20))(a2, (u64)v0);
    if (r2 == 0) {
        return 0;  // cold
    }
    u32 v5 = At<u8>(a1, 0x7);
    u64 r3 = ((u64 (*)(u64))VtableEntry(r2, 0x20))(r2);
    if (r3 == 0) {
        return 0;  // cold
    }
    u64 t1 = (u64)(r3 + ((u64)v5 << 2));
    return ObjDA51F0_Set(self, a1, t1);
}
