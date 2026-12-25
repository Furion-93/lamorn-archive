// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

void Fn_7100DD4F48(void*, u64, void*, void*) __asm__("Fn_7100DD4F48");
Result Fn_7100DDA844(void*, void*) __asm__("Fn_7100DDA844");

struct Obj8E44C4 {
    u8 mPad0[0x228];
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
};

struct Ret8E44C4 {
    u8 mPad0[0x18];
};

Ret8E44C4 Fn_71008E44C4(Obj8E44C4* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_71008E44C4");

// 0x71008E44C4
Ret8E44C4 Fn_71008E44C4(Obj8E44C4* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x80];
    Ret8E44C4 ret;
    u64 v0 = self->mUnk230;
    u64 v1 = self->mUnk228;
    At<u64>(frame, 0x68) = a2;
    At<f32>(frame, 0x4C) = f0;
    void* m6;
    void* m7;
    u64 l0 = v1;
    for (;;) {  // warm
        if (l0 == v0) {  // warm 10
            Fn_7100DD4F48((u8*)self + 0x228, v0, (frame + 0x4C), (frame + 0x68));  // warm 10
            u64 v2 = self->mUnk230;  // warm 10
            u64 v3 = At<u64>(a1, 0x0);  // warm 10
            u64 v4 = At<u64>(a1, 0x8);  // warm 10
            u64 v5 = At<u64>((void*)v2, 0x0);  // warm 10
            At<u64>(frame, 0x8) = v3;  // warm 10
            At<u64>(frame, 0x10) = v4;  // warm 10
            u64 v6 = At<u64>(a1, 0x10);  // warm 10
            u64 v7 = At<u64>(a1, 0x18);  // warm 10
            At<u64>(frame, 0x18) = v6;  // warm 10
            At<u64>(frame, 0x20) = v7;  // warm 10
            if (v7 != 0) {  // warm 10
                At<void*>(frame, 0x8) = (frame + 0x8);  // warm 10
            }
            m6 = (u8*)v5 + 0x10;  // warm 10
            m7 = (frame + 0x8);  // warm 10
            break;  // warm 10
        } else {
            f32 v8 = At<f32>((void*)l0, 0x28);  // warm 10
            u64 v9 = At<u64>((void*)l0, 0x30);  // warm 10
            if ((v8 == f0) ? v9 == (u64)a2 : 0) {  // warm 10
                u64 v10 = At<u64>(a1, 0x0);  // warm 10
                u64 v11 = At<u64>(a1, 0x8);  // warm 10
                At<u64>(frame, 0x28) = v10;  // warm 10
                At<u64>(frame, 0x30) = v11;  // warm 10
                u64 v12 = At<u64>(a1, 0x10);  // warm 10
                u64 v13 = At<u64>(a1, 0x18);  // warm 10
                At<u64>(frame, 0x38) = v12;  // warm 10
                At<u64>(frame, 0x40) = v13;  // warm 10
                if (v13 != 0) {  // warm 10
                    At<void*>(frame, 0x28) = (frame + 0x28);  // warm 10
                }
                m6 = (u8*)l0 + 0x10;  // warm 10
                m7 = (frame + 0x28);  // warm 10
                break;  // warm 10
            } else {
                u64 v14 = At<u64>((void*)l0, 0x8);  // warm 10
                l0 = v14;  // warm 10
                continue;  // warm 10
            }
        }
    }
    new (&ret) Result(Fn_7100DDA844(m6, m7));
    return ret;
}
