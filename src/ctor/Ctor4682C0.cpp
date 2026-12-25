// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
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

u64 Fn_7100128C84(void*, u32) __asm__("Fn_7100128C84");
Floats4f Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u32) __asm__("Fn_7100128E5C");
void Fn_71001290F0(void*, u32) __asm__("Fn_71001290F0");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
Result Fn_7100129388(void*) __asm__("Fn_7100129388");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Get4683D0(void*, u32, u32) __asm__("_Z9Get4683D0P9Obj4683D0jj");

struct Obj4682C0 {
    u8 mPad0[0x68];
    u32 mUnk68;  // 0x68
};

void Init4682C0(Obj4682C0* self);

// 0x71004682C0
void Init4682C0(Obj4682C0* self) {
    alignas(8) u8 loc18[0x178];
    alignas(8) u8 loc8[0x10];
    Fn_7100128E5C((loc18 + 0x68), 0x4);
    Fn_Get4683D0((loc18 + 0x68), 0x10, 0x28);
    Fn_Get4683D0((loc18 + 0x68), 0x11, 0x28);
    Fn_Get4683D0((loc18 + 0x68), 0x12, 0x28);
    Fn_Get4683D0((loc18 + 0x68), 0xF, 0x28);
    Fn_71001290F0((loc18 + 0x68), 0x1);
    Fn_7100129120((loc18 + 0x68));
    u64 r7 = Fn_7100128C84((loc18 + 0x68), 0x0);
    u64 v0 = At<u64>(loc18, 0x168);
    self->mUnk68 = (u32)r7;
    u64 v1 = (u64)(s32)At<u32>(loc18, 0x68);
    At<u64>(loc8, 0x0) = v0;
    At<u64>(loc8, 0x8) = v1;
    new ((loc18 + 0x0)) Result(Fn_7100129388((loc8 + 0x0)));
    Floats4f r9 = Fn_7100128C90(self, (loc18 + 0x0));
    u32 v2 = (u32)At<u8>(loc18, 0x60);
    if (!(v2 == 0)) {
        u32 v3 = At<u32>(loc18, 0x0);
        if (!((s32)v3 < (s32)0x1u)) {
            f32 l0 = r9.f0;
            f32 l1 = r9.f1;
            f32 l2 = r9.f2;
            f32 l3 = r9.f3;
            u64 l4 = (u64)(u64)(loc18 + 0x8);
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = (u64)(u64)(loc18 + 0x8);
            for (;;) {
                u64 v4 = At<u64>(loc18, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x0);
                Floats4f r10 = ((Floats4f (*)(u64))v5)((u64)(loc18 + 0x8));
                u64 v6 = (u64)(s32)At<u32>(loc18, 0x0);
                if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v6) {
                    f32 nl0 = r10.f0;
                    f32 nl1 = r10.f1;
                    f32 nl2 = r10.f2;
                    f32 nl3 = r10.f3;
                    u64 nl4 = (u64)(u64)(u8*)l7 + 0x28;
                    u64 nl5 = 0x0;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v7 = At<u64>(loc18, 0x160);
    Fn_Free(v7);
}
