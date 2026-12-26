// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100AFB000(u64, u64) __asm__("Fn_7100AFB000");
u32 Fn_7100AFB084(void*, u64, u64) __asm__("Fn_7100AFB084");

struct ObjAFAF4C {
    u8 mPad00[0x134];
    u32 mUnk134;  // 0x134
};

u32 Fn_7100AFAF4C(ObjAFAF4C* self, u64 a1) __asm__("Fn_7100AFAF4C");

// 0x7100AFAF4C
u32 Fn_7100AFAF4C(ObjAFAF4C* self, u64 a1) {
    u32 v0 = self->mUnk134;
    if ((u32)(v0 + 1) == 0) {
        return 0;
    }
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)v0 & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>(t2, 0);
    if (v1 == 0) {
        return 0;
    }
    if (At<u32>(v1, 0x18) != v0) {
        return 0;
    }
    if ((At<u8>(v1, 0x1C) & 6) != 2) {
        return 0;
    }
    u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
    if ((u32)r0 != 0x931B692Fu) {
        return 0;
    }
    Pair2 p1 = Fn_7100AFB000(v1, a1);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    if (r1 != 0) {
        return Fn_7100AFB084(self, y1, r1);  // cold
    }
    return 0;
}
