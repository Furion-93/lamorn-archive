// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_7100C2389C[] __asm__("g_7100C2389C");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
Result Fn_71007D487C(void*, void*) __asm__("Fn_71007D487C");
u64 Fn_FindEntity67D918(u64, void*) __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");

struct ObjC237E8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
};

void InitC237E8(ObjC237E8* self, u8* a1);

// 0x7100C237E8
void InitC237E8(ObjC237E8* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity67D918(v0, a1);
    if (r0 == 0) {
        Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        return;
    } else {
        At<void*>(loc8, 0x0) = self;
        At<void*>(loc8, 0x8) = G_7100C2389C;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        new ((loc28 + 0x0)) Result(Fn_71007D487C((u8*)r0 + 0x400, (loc8 + 0x0)));
        u64 v1 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v2 = self->mUnk38;
        if ((u8*)v2 != (u8*)v1) {
            self->mUnk38 = v1;
            if (!(v2 == 0)) {
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((void (*)(u64))v4)(v2);
                u64 v5 = At<u64>(loc28, 0x0);
                if (!(v5 == 0)) {
                    At<u64>(loc28, 0x0) = 0x0;
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x8);
                    ((u64 (*)(u64))v7)(v5);
                }
            }
        }
        return;
    }
}
