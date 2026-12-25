// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008E8168(void*, void*) __asm__("Fn_71008E8168") NOCAPTURE;
void Fn_71008E8850(void*) __asm__("Fn_71008E8850");
u64 Fn_71008E9678(void*) __asm__("Fn_71008E9678");

struct Obj8E7FD4 {
    u8 mData[1];
};

u64 Init8E7FD4(Obj8E7FD4* self);

// 0x71008E7FD4
u64 Init8E7FD4(Obj8E7FD4* self) {
    alignas(4) u8 loc4[0xC];
    Fn_71008E8850((u8*)self + 0xAD0);
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0x300000100800002;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0x900000300800003;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0xC00000400800004;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x1;
    At<u64>(loc4, 0x0) = 0x600000200800004;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0xF00000500800005;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0x1200000600800006;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x1;
    At<u64>(loc4, 0x0) = 0x900000300800006;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0x2A00000701000007;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x1;
    At<u64>(loc4, 0x0) = 0xC00000400800008;
    Fn_71008E8168(self, (loc4 + 0x0));
    At<u8>(loc4, 0x8) = 0x0;
    At<u64>(loc4, 0x0) = 0x2400000C0080000C;
    Fn_71008E8168(self, (loc4 + 0x0));
    return Fn_71008E9678((u8*)self + 0xAD0);
}
