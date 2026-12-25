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

extern u8 G_71013B6B51[] __asm__("g_71013B6B51");  // "video frame"
u64 Fn_FreeList92AEEC_Pop(void*, u64, void*) __asm__("_ZN14FreeList92AEEC3PopEb");
void Fn_MovieChunkEntryE6E160_C1EPv(u64, u64) __asm__("_ZN21MovieChunkEntryE6E160C1EPv");

struct ObjE6E68C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
};

u64 InitE6E68C(ObjE6E68C* self, u64 a1);

// 0x7100E6E68C
u64 InitE6E68C(ObjE6E68C* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 r0 = Fn_FreeList92AEEC_Pop((u8*)self + 0x8, a1, G_71013B6B51);
    u64 m26;
    if (r0 == 0) {
        m26 = 0x0;
    } else {
        u64 v0 = self->mUnk10;
        u64 t0 = (u64)(r0 + v0);
        u64 t1 = (u64)(t0 - 0xB8ull);
        u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
        Fn_MovieChunkEntryE6E160_C1EPv(t2, r0);
        u64 v1 = self->mUnk30;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x10);
        new ((frame + 0x8)) Result(((Result (*)(u64))v3)(v1));
        u64 v4 = At<u64>(frame, 0x8);
        At<u64>(frame, 0x8) = 0x0;
        u64 v5 = At<u64>((void*)t2, 0x98);
        if (!(v5 == v4)) {
            At<u64>((void*)t2, 0x98) = v4;
            if (!(v5 == 0)) {
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((void (*)(u64))v7)(v5);
                u64 v8 = At<u64>(frame, 0x8);
                if (!(v8 == 0)) {
                    At<u64>(frame, 0x8) = 0x0;
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x8);
                    ((void (*)(u64))v10)(v8);
                }
            }
        }
        u64 v11 = At<u64>((void*)t2, 0x98);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x10);
        ((void (*)(u64, u64))v13)(v11, t2);
        m26 = t2;
    }
    return m26;
}
