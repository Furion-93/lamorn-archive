// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 ObjDA51F0_Set(void*, void*, void*) __asm__("_ZN9ObjDA51F03SetEPK13PropKeyDA51F0PK13Value16DA51F0");

struct Obj189BF0;

u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2);

// 0x7100189BF0
u32 Get189BF0(Obj189BF0* self, u8* a1, u8* a2) {
    u32 id = At<u16>(a1, 0x4);
    u64 table = At<u64>(a2, 0);
    void* value;
    if (id - 0x54u < 0x1Eu) {
        u8* list = ((u8* (*)(void*, u64))At<u64>(table, 0x20))(a2, (u64)id);  // warm 1
        if (!list)  // warm 1
            return 0;  // cold
        u32 index = At<u8>(a1, 0x7);  // warm 1
        u8* data = ((u8* (*)(void*))VtableEntry(list, 0x20))(list);  // warm 1
        if (!data)  // warm 1
            return 0;  // cold
        value = data + (u64)index * 4;  // warm 1
    } else {
        value = ((u8* (*)(void*, u64))At<u64>(table, 0x48))(a2, (u64)id);  // warm 1
        if (!value)  // warm 1
            return 0;  // cold
    }
    return ObjDA51F0_Set(self, a1, value);
}
