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

void Fn_71000CDA78(void*, u64) __asm__("Fn_71000CDA78");
Result Fn_71000CDCF0(void*, u32) __asm__("Fn_71000CDCF0");

struct ObjCD9E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

struct RetCD9E0 {
    u8 mPad0[0x18];
};

RetCD9E0 Fn_71000CD9E0(ObjCD9E0* self, u8* a1, u64 a2) __asm__("Fn_71000CD9E0");

// 0x71000CD9E0
RetCD9E0 Fn_71000CD9E0(ObjCD9E0* self, u8* a1, u64 a2) {
    RetCD9E0 ret;
    u64 v0 = (u64)(s32)self->mUnk00;
    Fn_71000CDA78(a1, v0);
    u32 v1 = self->mUnk00;
    if (!((s32)v1 < (s32)0x1u)) {
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u64 v2 = self->mUnk08;
            u64 t0 = (u64)(v2 + l1);
            u64 v3 = At<u64>(a1, 0x8);
            u64 t1 = (u64)(v3 + l2);
            u32 v4 = At<u32>((void*)t0, 0x4);
            At<u32>((void*)t1, 0xC) = v4;
            u32 v5 = At<u32>((void*)t0, 0x0);
            At<u32>((void*)t1, 0x0) = v5;
            At<u32>((void*)t1, 0x4) = (u32)l0;
            u64 v6 = (u64)(s32)self->mUnk00;
            if ((s64)(u64)(u64)((u8*)l0 + 0x1) < (s64)v6) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x50;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    new (&ret) Result(Fn_71000CDCF0(self, (u64)(u32)a2));
    return ret;
}
