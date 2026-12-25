// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_PushFrontB567CC(void*, void*) __asm__("_Z15PushFrontB567CCP10ListB53180ILi2480EEP10LinkB53180ILi2480EE");

struct ObjB566A8 {
    u64 mUnk00;  // 0x00
};

u64 InitB566A8(ObjB566A8* self, u64 a1, u8* a2);

// 0x7100B566A8
u64 InitB566A8(ObjB566A8* self, u64 a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))At<void*>(At<void*>(a2, 0), 0x10))(a2);
    if ((u32)r0 != 0x6027B2CEu)
        return r0;
    if ((a2[0x1C] & 7) == 4 || !((bool (*)(void*, u64, void*))At<void*>(At<void*>(self, 0), 0x48))(self, a1, a2))
        return ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x38))(self, a2);  // cold
    u64 r4 = ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x50))(self, a2);
    if (r4 & 1)
        return r4;
    u64 r5 = ((u64 (*)(void*, void*))At<void*>(At<void*>(self, 0), 0x60))(self, a2);
    if ((r5 & 1) == 0)
        return Fn_PushFrontB567CC((u8*)self + 0x10, a2);  // cold
    u8* list = (u8*)self + 0x10;
    u64 next = At<u64>(list, 0x8);
    At<u64>(a2, 0x9B0) = next;
    At<u64>(a2, 0x9B8) = 0;
    if (next != 0)
        At<void*>((void*)next, 0x9B8) = a2;
    At<u64>(list, 0x10) += 1;
    if (At<u64>(list, 0) == 0)
        At<void*>(list, 0) = a2;  // warm 3
    if (At<u64>(list, 0x8) == next)
        At<void*>(list, 0x8) = a2;
    return r5;
}
