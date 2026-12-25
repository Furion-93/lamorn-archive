// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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

extern u8 G_71013BD848[] __asm__("g_71013BD848");  // "camera_attach_jnt"
extern u8 G_71017CFCA8[] __asm__("g_71017CFCA8");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA67508 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x10];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x10];
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x10];
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
};

void Fn_7100A67508(ObjA67508* self) __asm__("Fn_7100A67508");

// 0x7100A67508
void Fn_7100A67508(ObjA67508* self) {
    self->mUnk00 = G_71017CFCA8;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013BD848));
    u64 r1 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r1, 0x10);
    At<Copy8<16>>(self, 0x20) = At<Copy8<16>>((void*)r1, 0x0);
    self->mUnk30 = v0;
    u64 r2 = Fn_71001CFE90();
    u32 v3 = At<u32>((void*)r2, 0x10);
    At<Copy8<16>>(self, 0x34) = At<Copy8<16>>((void*)r2, 0x0);
    self->mUnk44 = v3;
    u64 r3 = Fn_71001CFE90();
    u32 v6 = At<u32>((void*)r3, 0x10);
    At<Copy8<16>>(self, 0x48) = At<Copy8<16>>((void*)r3, 0x0);
    self->mUnk58 = v6;
    u64 r4 = Fn_71001CFE90();
    u32 v9 = At<u32>((void*)r4, 0x10);
    At<Copy8<16>>(self, 0x5C) = At<Copy8<16>>((void*)r4, 0x0);
    self->mUnk6C = v9;
    u64 r5 = Fn_71001CFE90();
    u32 v12 = At<u32>((void*)r5, 0x10);
    At<Copy8<16>>(self, 0x70) = At<Copy8<16>>((void*)r5, 0x0);
    self->mUnk80 = v12;
    u64 r6 = Fn_71001CFE90();
    u32 v15 = At<u32>((void*)r6, 0x10);
    At<Copy8<16>>(self, 0x84) = At<Copy8<16>>((void*)r6, 0x0);
    self->mUnk94 = v15;
    u64 r7 = Fn_71001CFE90();
    u32 v18 = At<u32>((void*)r7, 0x10);
    At<Copy8<16>>(self, 0x98) = At<Copy8<16>>((void*)r7, 0x0);
    self->mUnkA8 = v18;
    u64 r8 = Fn_71001CFE90();
    u32 v23 = At<u32>((void*)r8, 0x10);
    At<Copy8<16>>(self, 0xAC) = At<Copy8<16>>((void*)r8, 0x0);
    self->mUnkBC = v23;
    self->mUnkC0 = 0x428C0000;
}
