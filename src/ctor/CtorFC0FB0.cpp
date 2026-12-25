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


struct ObjFC0FB0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x270];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u8 mUnk290;  // 0x290
};

struct RetFC0FB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

RetFC0FB0 InitFC0FB0(ObjFC0FB0* self, u64 a1);

// 0x7100FC0FB0
RetFC0FB0 InitFC0FB0(ObjFC0FB0* self, u64 a1) {
    alignas(4) u8 frame[0x20];
    RetFC0FB0 ret;
    ret.mUnk18 = 0x0;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 m20;
    u64 m16;
    u64 m26;
    u64 m7;
    if (r0 != 0) {
        u64 v2 = At<u64>((void*)r0, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0xB0);  // cold
        new ((frame + 0x4)) Result(((Result (*)(u64, u64))v3)(r0, a1));  // cold
        if (!((u64)(u64)((frame + 0x4)) == (u64)(u64)(&ret))) {  // cold
            u32 v4 = (u32)At<u8>(frame, 0x1C);  // cold
            if (!(v4 == 0)) {  // cold
                u64 v5 = At<u64>(frame, 0x4);  // cold
                u64 v6 = At<u64>(frame, 0xC);  // cold
                ret.mUnk00 = v5;  // cold
                ret.mUnk08 = v6;  // cold
                u64 v7 = At<u64>(frame, 0x14);  // cold
                m20 = v7;  // cold
                m16 = 0x0;  // cold
                goto tail0;  // cold
            }
        }
        m7 = 0x0;  // cold
    } else {
        if (!((u64)((u64)self + 0x278) == (u64)(u64)(&ret))) {
            u32 v8 = (u32)self->mUnk290;
            if (v8 != 0) {
                u64 v9 = self->mUnk278;  // cold
                u64 v10 = self->mUnk280;  // cold
                u64 v11 = self->mUnk288;  // cold
                ret.mUnk00 = v9;  // cold
                ret.mUnk08 = v10;  // cold
                m20 = v11;  // cold
                m16 = r0;  // cold
                goto tail0;  // cold
            }
            ret.mUnk18 = 0x0;
        }
        m7 = r0;
    }
    m26 = m7;
    goto tail1;
    tail0:;
    {
        ret.mUnk10 = m20;
        ret.mUnk18 = 0x1;
        m26 = m16;
    }
    tail1:;
    return ret;
}
