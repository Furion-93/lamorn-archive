// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE16658 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 InitE16658(ObjE16658* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3)
    __asm__("_Z10InitE16658P9ObjE16658PhmS1_ffff");

// the value as one register holds it: what is known about its bits is forgotten
template <class T>
[[gnu::always_inline, gnu::nodebug]] static inline T Held(T value) {
    asm("" : "+r"(value));
    return value;
}

static inline bool Same(const f32* a, const f32* b) { return a[0] == b[0] && a[1] == b[1] && a[2] == b[2]; }

// 0x7100E16658
u32 InitE16658(ObjE16658* self, u8* a1, u32 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    f64 value5;
    f64 value3;
    u8* inner = (u8*)a1 + 0x18;
    f64 value2;
    u32 bits3;
    u64 v7;
    u32 field18 = self->mUnk18;
    asm volatile("" : : : "memory");
    u64 bits2 = ((u64)field18 >> 26) & 0x7;
    asm volatile("" : : : "memory");
    asm volatile("" : "+r"(bits2));
    u64 inner2 = At<u64>((inner + (bits2 << 3)), 0x0);
    asm("" : "+r"(inner2));
    asm volatile("" : : : "memory");
    if (inner2 == 0 || (bits3 = self->mUnk1C, v7 = At<u64>(inner + (Held(((u64)bits3 >> 26) & 7) << 3), 0), v7 == 0)) {
        u32 nothing = 0;
        return nothing;
    }
    u64 bits4 = (u64)field18 & 0x7FF;
    asm volatile("" : "+r"(bits4));
    asm volatile("" : : : "memory");
    u64 inner3 = inner2 + (bits4 << 2);
    u64 bits5 = (u64)bits3 & 0x7FF;
    asm("" : "+r"(bits5));
    u32 value61 = At<u8>(a1, 0x61);
    asm volatile("" : "+r"(value61));
    u64 inner4 = v7 + (bits5 << 2);
    u32 value60 = At<u8>(a1, 0x60);
    asm volatile("" : "+r"(value60));
    bool made = ((a2 == 0) && (value60 != 0));
    asm volatile("" : "+r"(made));
    asm volatile("" : : : "memory");
    if (value61 == 0 && Same((const f32*)inner3, (const f32*)inner4)) {
        u32 nothing2 = 0;  // count 200
        asm volatile("" : : : "memory");  // count 200
        return nothing2;  // count 200
    }
    if (!made) {
        f32 first2 = At<f32>(inner3, 0);  // cold
        f32 value42 = At<f32>(inner3, 0x4);  // count 700
        f32 first3 = At<f32>(inner4, 0);  // count 700
        f32 value43 = At<f32>(inner4, 0x4);  // count 700
        value2 = first2 - first3;  // count 100
        value3 = value42 - value43;  // count 700
        f32 second2 = At<f32>(inner3, 0x8);  // count 1
        f32 second3 = At<f32>(inner4, 0x8);  // count 700
        value5 = second2 - second3;  // count 700
    } else {
        value3 = 0.0f;
        value2 = 0.0f;
        value5 = 0.0f;
    }
    At<f32>(a3, 0) = value2;
    At<f32>(a3, 0x4) = value3;
    At<f32>(a3, 0x8) = value5;
    u64 first4 = At<u64>(inner3, 0);
    u32 constant = 0x1;
    u32 second4 = At<u32>(inner3, 0x8);
    At<u32>(inner4, 0x8) = second4;
    At<u64>(inner4, 0) = first4;
    return constant;
}
