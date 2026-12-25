// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_710058FD68(void*, u64) __asm__("Fn_710058FD68");
Floats3f Fn_Init58FC10(void*, u64, void*) __asm__("_Z10Init58FC10P9Obj58FC10PhS1_mmmmm");
Result Fn_MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void Fn_ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
Result Fn_Shape6F0A48_Bounds(void*, u64, f32, f32, f32) __asm__("_ZNK11Shape6F0A486BoundsERK14Cylinder6F0A48");

struct ObjFC0B30 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2A8];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mUnk2F8;  // 0x2F8
};

u32 InitFC0B30(ObjFC0B30* self, u64 a1, u8* a2);

// 0x7100FC0B30
u32 InitFC0B30(ObjFC0B30* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(a2, 0x18);
    u32 v2 = (u32)At<u8>((void*)v0, 0x64);
    u64 v3 = At<u64>(G_7101822E08, 0);
    u32 v4 = self->mUnk18;
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 t4 = (u64)((v2 == 0x0u) ? 0x49434D50ull : 0x41434D50ull);
    new ((frame + 0x28)) Result(Fn_MakeMsg5718A0(t4, (u64)v1, (u64)v4, (frame + 0x8), 0x0));
    u64 v5 = At<u64>(frame, 0x10);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x10);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    Floats3f r2 = Fn_Init58FC10(self, a1, (frame + 0x28));
    u64 v9 = self->mUnk30;
    u32 v10 = (u32)At<u8>((void*)v9, 0x65);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>((void*)v9, 0x48);
        if (!(v11 == 0)) {
            new ((frame + 0x8)) Result(Fn_Shape6F0A48_Bounds(self, v11, r2.f0, r2.f1, r2.f2));
            if (!((u64)((u64)self + 0x2E0) == (u64)(u64)((frame + 0x8)))) {
                u32 v12 = (u32)At<u8>(frame, 0x20);
                if (v12 != 0) {
                    u64 v13 = At<u64>(frame, 0x8);  // cold
                    u64 v14 = At<u64>(frame, 0x10);  // cold
                    u32 v15 = (u32)self->mUnk2F8;  // cold
                    self->mUnk2E0 = v13;  // cold
                    self->mUnk2E8 = v14;  // cold
                    u64 v16 = At<u64>(frame, 0x18);  // cold
                    self->mUnk2F0 = v16;  // cold
                    if (!(v15 != 0)) {  // cold
                        self->mUnk2F8 = 0x1;  // cold
                    }
                } else {
                    self->mUnk2F8 = 0x0;
                }
            }
        }
    }
    Fn_710058FD68(self, a1);
    Fn_ReleaseRef5718E0((frame + 0x28));
    return 0x0;
}
