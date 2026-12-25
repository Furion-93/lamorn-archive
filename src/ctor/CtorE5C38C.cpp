// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71017B4230[] __asm__("g_71017B4230");
Result Fn_71006BCF60(f32, f32, f32, f32) __asm__("Fn_71006BCF60");

struct ObjE5C38C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u32 mUnk60;  // 0x60
    u8 mUnk64;  // 0x64
};

void Fn_7100E5C38C(ObjE5C38C* self) __asm__("Fn_7100E5C38C");

// 0x7100E5C38C
void Fn_7100E5C38C(ObjE5C38C* self) {
    self->mUnk00 = G_71017B4230;
    new ((u8*)self + 0x8) Result(Fn_71006BCF60(0.0f, 0.0f, 1.0f, 1.0f));
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3CC, 0x8);
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = v0;
    self->mUnk40 = v1;
    self->mUnk64 = 0x1;
}
