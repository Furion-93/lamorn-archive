// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 HideSubtitle(u64, u64) __asm__("Fn_71005D466C");
u64 ShowSubtitle(u64, u64, void*) __asm__("Fn_71005D4B04");

struct Obj5D4530;

u64 Get5D4530(Obj5D4530* self, u64 a1, u8* a2);

// 0x71005D4530
u64 Get5D4530(Obj5D4530* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0);
    if (v0 == 1) {
        u64 v1 = (u64)(s32)At<u32>(a2, 0x9C);  // cold
        u32 v2 = At<u32>((u64)self + (v1 << 2), 0xD4);  // cold
        if ((u32)(v2 + 1) == 0) {  // cold
            return (u64)self;
        }  // cold
        u8* t2 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v2 & 0x1FFFFull));
        u64 t3 = (u64)(t2) + 0x570160ull;
        u64 v3 = At<u64>(t3, 0);
        if (v3 == 0) {
            return (u64)self;
        }
        if (At<u32>(v3, 0x18) != v2) {
            return (u64)self;
        }
        if ((At<u8>(v3, 0x1C) & 6) != 2) {
            return (u64)self;
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v3, 0x10))(v3);
        if ((u32)r0 != 0x78ADD45Fu) {
            return r0;
        }
        return HideSubtitle(v3, a1);
    }
    if (v0 == 0) {
        u64 v8 = (u64)(s32)At<u32>(a2, 0x9C);  // cold
        u32 v9 = At<u32>((u64)self + (v8 << 2), 0xD4);  // cold
        if ((u32)(v9 + 1) == 0) {  // cold
            return (u64)self;
        }  // cold
        u8* t7 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v9 & 0x1FFFFull));
        u64 t8 = (u64)(t7) + 0x570160ull;
        u64 v10 = At<u64>(t8, 0);
        if (v10 == 0) {
            return (u64)self;
        }
        if (At<u32>(v10, 0x18) != v9) {
            return (u64)self;
        }
        if ((At<u8>(v10, 0x1C) & 6) != 2) {
            return (u64)self;
        }
        u64 r2 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
        if ((u32)r2 != 0x78ADD45Fu) {
            return r2;
        }
        return ShowSubtitle(v10, a1, (u8*)a2 + 0x38);
    }
    return (u64)self;
}
