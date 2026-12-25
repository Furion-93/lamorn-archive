// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj845080 {
    u8 mData[1];
};

void Init845080(Obj845080* self);

// 0x7100845080
void Init845080(Obj845080* self) {
    alignas(4) u8 loc4[0xC];
    At<u32>(loc4, 0x8) = 0x40000000;
    At<u64>(loc4, 0x0) = 0xBF800000BF800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u64>(loc4, 0x0) = 0xBF80000000000000;
    At<u32>(loc4, 0x8) = 0x40400000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u32>(loc4, 0x8) = 0x40000000;
    At<u64>(loc4, 0x0) = 0xBF8000003F800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u64>(loc4, 0x0) = 0xBF800000;
    At<u32>(loc4, 0x8) = 0x3F800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u64>(loc4, 0x0) = 0x0;
    At<u32>(loc4, 0x8) = 0x0;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u64>(loc4, 0x0) = 0x3F800000;
    At<u32>(loc4, 0x8) = 0x3F800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u32>(loc4, 0x8) = 0x40400000;
    At<u64>(loc4, 0x0) = 0x3F800000BF800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u32>(loc4, 0x8) = 0x40000000;
    At<u64>(loc4, 0x0) = 0x3F80000000000000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
    At<u32>(loc4, 0x8) = 0x40400000;
    At<u64>(loc4, 0x0) = 0x3F8000003F800000;
    Fn_OptionalRecordBuilder_Begin(self, (loc4 + 0x0));
}
