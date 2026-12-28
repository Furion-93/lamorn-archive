// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
void DestroyRefItems244D90(u64, u64) __asm__("_Z21DestroyRefItems244D90P13RefItem244D90S0_");
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj244C08 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100244C08(Obj244C08* self, u64 a1) __asm__("Fn_7100244C08");

// makes room for `a1` items of 0x28 bytes; the last 0xD bytes of an item are plain data
// 0x7100244C08
void Fn_7100244C08(Obj244C08* self, u64 a1) {  // hot 100
    u64 capacity = (u64)(s32)self->mUnk04;
    if (capacity < (u64)a1) {
        u64 size = a1 * 0x28;
        u8* data;
        if (size == 0) {
            asm("");  // warm 10
            data = nullptr;  // warm 10
        } else {
            data = (u8*)AllocArrayTagged(size, kAllocTag, 0);
        }
        u8* items = (u8*)self->mUnk08;
        u64 count = (u64)(s32)self->mUnk00;
        u64 oldCount;
        u8* oldItems;
        if ((u32)count != 0) {
            u8* end = (u8*)((u64)&((Words<0x28>*)(u64)items)[(s32)(u32)count]);  // cold
            u8* from = items;  // cold
            u8* to = data;  // cold
            for (;;) {  // cold
                At<u64>(to, 0) = At<u64>(from, 0);  // cold
                At<u64>(to, 0x8) = At<u64>(from, 0x8);  // cold
                At<u64>(to, 0x10) = At<u64>(from, 0x10);  // cold
                At<void*>(from, 0) = Vtable_71013BF994;  // cold
                At<u64>(from, 0x8) = 0;  // cold
                At<u64>(from, 0x10) = 0;  // cold
                __builtin_memcpy(to + 0x18, from + 0x18, 0xD);  // cold
                if ((u8*)(from + 0x28) != end) {  // cold
                    from = from + 0x28;  // cold
                    to = to + 0x28;  // cold
                    continue;
                }
                break;
            }
            oldItems = (u8*)self->mUnk08;  // cold
            oldCount = (u64)(s32)self->mUnk00;  // cold
        } else {
            oldCount = 0;
            oldItems = items;
        }
        u64 oldEnd = (u64)&((Words<0x28>*)(u64)oldItems)[(s32)(u32)oldCount];
        DestroyRefItems244D90((u64)oldItems, oldEnd);
        Free(self->mUnk08);
        self->mUnk08 = (u64)data;
        self->mUnk04 = (u32)a1;
    }
}
