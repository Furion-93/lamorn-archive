// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_PushFrontB54FE0(void*, void*) __asm__("_Z15PushFrontB54FE0P10ListB53180ILi216EEP10LinkB53180ILi216EE");

struct ObjB54EC0 {
    u64 mUnk00;  // 0x00
};

u64 InitB54EC0(ObjB54EC0* self, u64 a1, u8* a2);

// 0x7100B54EC0
u64 InitB54EC0(ObjB54EC0* self, u64 a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))At<void*>(At<void*>(a2, 0), 0x10))(a2);
    if ((u32)r0 != 0x10ADEA75u)
        return r0;
    if ((a2[0x1C] & 7) == 4 || !((bool (*)(void*, u64, void*))At<void*>(At<void*>(self, 0), 0x48))(self, a1, a2))
        return ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x38))(self, a2);  // cold
    u64 r4 = ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x50))(self, a2);
    if (r4 & 1)
        return r4;
    u64 r5 = ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x60))(self, a2);
    if ((r5 & 1) == 0)
        return Fn_PushFrontB54FE0((u8*)self + 0x10, a2);  // cold
    u8* list = (u8*)self + 0x10;
    u64 next = At<u64>(list, 0x8);
    At<u64>(a2, 0xD8) = next;
    At<u64>(a2, 0xE0) = 0;
    if (next != 0)
        At<void*>((void*)next, 0xE0) = a2;
    At<u64>(list, 0x10) += 1;
    if (At<u64>(list, 0) == 0)
        At<void*>(list, 0) = a2;  // warm 3
    if (At<u64>(list, 0x8) == next)
        At<void*>(list, 0x8) = a2;
    return r5;
}
