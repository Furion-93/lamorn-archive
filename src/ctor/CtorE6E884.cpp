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

extern u8 G_71013B6B51[] __asm__("g_71013B6B51");  // "video frame"
u64 Fn_FreeList92AEEC_Pop(void*, u64, void*) __asm__("_ZN14FreeList92AEEC3PopEb");
void Fn_MovieChunkEntryE6E160_C1EPv(u64, u64) __asm__("_ZN21MovieChunkEntryE6E160C1EPv");

struct ObjE6E884 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u32 mUnk58;  // 0x58
};

u64 Fn_7100E6E884(ObjE6E884* self, u64 a1, f32 f0) __asm__("Fn_7100E6E884");

// 0x7100E6E884
u64 Fn_7100E6E884(ObjE6E884* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x40];
    u64 m47;
    if ((u32)a1 == 0) {
        m47 = (u64)(u64)self;
    } else {
        u64 m33;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u32)a1;
        bool again;
#pragma nounroll
        do {  // warm 1
            u64 r0 = Fn_FreeList92AEEC_Pop((u8*)self + 0x10, 0x1, G_71013B6B51);  // warm 1
            u64 m24;  // warm 1
            if (r0 == 0) {  // warm 1
                m24 = r0;  // warm 1
            } else {
                u64 v0 = self->mUnk18;  // warm 1
                u64 t0 = (u64)(r0 + v0);  // warm 1
                u64 t1 = (u64)(t0 - 0xB8ull);  // warm 1
                u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);  // warm 1
                Fn_MovieChunkEntryE6E160_C1EPv(t2, r0);  // warm 1
                u64 v1 = self->mUnk38;  // warm 1
                u64 v2 = At<u64>((void*)v1, 0x0);  // warm 1
                u64 v3 = At<u64>((void*)v2, 0x10);  // warm 1
                new ((frame + 0x18)) Result(((Result (*)(u64))v3)(v1));  // warm 1
                u64 v4 = At<u64>(frame, 0x18);  // warm 1
                At<u64>(frame, 0x18) = 0x0;  // warm 1
                u64 v5 = At<u64>((void*)t2, 0x98);  // warm 1
                if (!(v5 == v4)) {  // warm 1
                    At<u64>((void*)t2, 0x98) = v4;  // warm 1
                    if (!(v5 == 0)) {  // warm 1
                        u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
                        u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
                        ((void (*)(u64))v7)(v5);  // warm 1
                        u64 v8 = At<u64>(frame, 0x18);  // warm 1
                        if (!(v8 == 0)) {  // warm 1
                            At<u64>(frame, 0x18) = 0x0;  // warm 1
                            u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
                            u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
                            ((void (*)(u64))v10)(v8);  // warm 1
                        }
                    }
                }
                u64 v11 = At<u64>((void*)t2, 0x98);  // warm 1
                u64 v12 = At<u64>((void*)v11, 0x0);  // warm 1
                u64 v13 = At<u64>((void*)v12, 0x10);  // warm 1
                u64 r5 = ((u64 (*)(u64, u64))v13)(v11, t2);  // warm 1
                u64 v14 = self->mUnk48;  // warm 1
                At<u64>((void*)t2, 0x0) = v14;  // warm 1
                if (!(v14 == 0)) {  // warm 1
                    At<u64>((void*)v14, 0x8) = t2;  // warm 1
                }
                At<u64>((void*)t2, 0x8) = 0x0;  // warm 1
                u64 v15 = At<u64>(self, 0x50);  // warm 1
                At<void*>(self, 0x50) = (u8*)v15 + 0x1;  // warm 1
                u64 v16 = self->mUnk40;  // warm 1
                if (!(v16 != 0)) {  // warm 1
                    self->mUnk40 = t2;  // warm 1
                }
                u64 v17 = self->mUnk48;  // warm 1
                if (!(v17 != v14)) {  // warm 1
                    self->mUnk48 = t2;  // warm 1
                }
                u32 v18 = self->mUnk58;  // warm 1
                u32 t3 = (u32)(v18 + 0x1u);  // warm 1
                self->mUnk58 = t3;  // warm 1
                m24 = r5;  // warm 1
            }
            u32 t4 = (u32)((u32)l2 - 0x1u);  // warm 1
            again = (u32)l2 != 0x1u;  // warm 1
            m33 = m24;  // warm 1
            u64 nl1 = m24;  // warm 1
            u64 nl2 = (u64)t4;  // warm 1
            l1 = nl1;  // warm 1
            l2 = nl2;  // warm 1
        } while (again);  // warm 1
        m47 = m33;
    }
    return m47;
}
