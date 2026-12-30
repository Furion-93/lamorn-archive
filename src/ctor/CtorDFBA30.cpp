// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDFBA30 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

bool InitDFBA30(ObjDFBA30* self, u64 a1, u32 a2, u8* a3) __asm__("_Z10InitDFBA30P9ObjDFBA30mmPh");

// 0x7100DFBA30
bool InitDFBA30(ObjDFBA30* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc18[0x4];
    u64 field28 = self->mUnk28;
    u64 method = At<u64>(At<u64>(field28, 0), 0x20);
    bool made2 = ((bool (*)(u64, u64, u32, void*))method)(field28, a1, a2, a3);
    if ((made2) != 0) {
        u64 field18 = self->mUnk18;
        u8* inner = loc1C;
        asm volatile("" : "+r"(inner));
        u64 copy = a1;
        asm volatile("" : "+r"(copy));
        u32 copy2 = a2;
        asm volatile("" : "+r"(copy2));
        At<u64>(loc18, 0) = 0;
        u64 method2 = At<u64>(At<u64>(field18, 0), 0x20);
        ((void (*)(u64, u64, u32, void*))method2)(field18, copy, copy2, inner);
        u64 field20 = self->mUnk20;
        u64 method3 = At<u64>(At<u64>(field20, 0), 0x20);
        ((void (*)(u64, u64, u32, void*))method3)(field20, a1, a2, loc18);
        u32 value = At<u32>(a3, 0);
        u32 first = At<u32>(loc18, 0);
        if ((s32)value > (s32)first) {
            value = first;  // warm 1
            At<u32>(a3, 0) = first;  // warm 1
        }
        u32 first2 = At<u32>(loc1C, 0);
        if ((s32)value < (s32)first2) {
            At<u32>(a3, 0) = first2;  // cold
        }
    }
    return made2;
}
