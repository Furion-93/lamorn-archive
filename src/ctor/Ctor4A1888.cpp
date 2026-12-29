// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HasItems(u64) __asm__("Fn_7100350D28");
u64 Fn_71008A17E0(u64) __asm__("Fn_71008A17E0");
u64 OwnerOf(u64) __asm__("Fn_7100AC2574");
u64 CastEntity58238C(u64) __asm__("_Z16CastEntity58238CP10EntityBase");

struct Obj4A1888 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) __asm__("Fn_71004A1888");

// 0x71004A1888
u64 Fn_71004A1888(Obj4A1888* self, u64 a1, u64 a2) {
    u64 item;
    u64 value;
    u64 value20;
    if ((u32)a1 == -1) {
        value = CastEntity58238C(0);
        if (value != 0) {
            return OwnerOf(value);
        }
        u64 made = HasItems(self->mUnk20);
        if (((u32)made & 1) == 0) {
            return 0;
        }
        item = Fn_71008A17E0(self->mUnk20);
        u64 method = At<u64>(At<u64>(item, 0), 0x88);
        return ((u64 (*)(u64))method)(item);
    }
    u64 bits = a1 & 0x1FFFF;
    asm("" : "+r"(bits));
    u64 inner = a2 + (bits << 4);
    u64 inner2 = (inner + 0x570000) + 0x160;
    asm("" : "+r"(inner2));
    u64 item2 = At<u64>(inner2, 0);
    if ((item2 == 0 || At<u32>(item2, 0x18) != (u32)a1) || (At<u8>(item2, 0x1C) & 6) != 2) {
        item2 = 0;  // count 50
        asm("" : "+r"(item2));  // count 50
    }
    value = CastEntity58238C(item2);  // count 100000
    if (value != 0) {  // count 100000
        return OwnerOf(value);  // cold
    }
    u64 table = At<u64>(inner2, 0);
    if (table == 0) {
        u64 made3 = HasItems(self->mUnk20);  // cold
        if (((u32)made3 & 1) == 0) {  // cold
            return 0;
        }
        item = Fn_71008A17E0(self->mUnk20);
        u64 method2 = At<u64>(At<u64>(item, 0), 0x88);
        return ((u64 (*)(u64))method2)(item);
    }
    if ((At<u32>(table, 0x18) != (u32)a1 || (At<u8>(table, 0x1C) & 6) != 2) || (value20 = At<u64>(table, 0x20)) == 0) {
        u64 made5 = HasItems(self->mUnk20);
        if (((u32)made5 & 1) == 0) {
            return 0;
        }
        item = Fn_71008A17E0(self->mUnk20);
        u64 method3 = At<u64>(At<u64>(item, 0), 0x88);
        return ((u64 (*)(u64))method3)(item);
    }
    item = Fn_71008A17E0(value20);  // cold
    if (item != 0) {  // cold
        u64 method4 = At<u64>(At<u64>(item, 0), 0x88);  // count 100000
        return ((u64 (*)(u64))method4)(item);  // count 100000
    }
    asm volatile("" : : : "memory");  // count 5000
    return 0;
}
