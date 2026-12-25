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

Result Fn_71003B8780(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void Fn_7100F4F864(u64, u64) __asm__("Fn_7100F4F864");
Result Fn_7100FF8730(void*, void*) __asm__("Fn_7100FF8730");
void Fn_TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjFF81D8 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void Fn_7100FF81D8(ObjFF81D8* self, u8* a1) __asm__("Fn_7100FF81D8");

// 0x7100FF81D8
void Fn_7100FF81D8(ObjFF81D8* self, u8* a1) {
    alignas(16) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u64 v0 = At<u64>(a1, 0x6F0288);
    u64 v1 = At<u64>(a1, 0x6F0290);
    u64 v2 = self->mUnk30;
    new ((loc10 + 0x0)) Result(Fn_71003B8780(v0, v1, (u8*)v2 + 0x18, self));
    new ((loc8 + 0x0)) Result(Fn_7100FF8730((loc10 + 0x0), (loc10 + 0x10)));
    u64 v3 = At<u64>(loc8, 0x0);
    At<u64>(loc8, 0x0) = 0x0;
    u64 v4 = self->mUnk40;
    if (!(v4 == v3)) {
        self->mUnk40 = v3;
        if (!(v4 == 0)) {
            Fn_71006B7570(v4);
            u64 v5 = At<u64>(loc8, 0x0);
            if (!(v5 == 0)) {
                At<u64>(loc8, 0x0) = 0x0;
                Fn_71006B7570(v5);
            }
        }
    }
    u64 v6 = self->mUnk40;
    Fn_7100F4F864(v6, 0x1);
    u64 v7 = self->mUnk40;
    At<u32>((void*)v7, 0x124) = 0x42F00000;
    u64 v8 = self->mUnk30;
    u64 v9 = self->mUnk40;
    f32 v10 = At<f32>((void*)v8, 0x98);
    At<f32>((void*)v9, 0x128) = v10;
    u64 v11 = self->mUnk30;
    u64 v12 = self->mUnk40;
    f32 v13 = At<f32>((void*)v11, 0x9C);
    At<f32>((void*)v12, 0x12C) = v13;
    u64 v14 = self->mUnk40;
    At<u32>((void*)v14, 0x138) = 0x40000000;
    u64 v15 = self->mUnk40;
    At<u8>((void*)v15, 0x17B) = 0x1;
    u64 v16 = self->mUnk30;
    u32 v17 = (u32)At<u8>((void*)v16, 0xA0);
    if (!(v17 == 0)) {
        u64 v18 = self->mUnk40;
        At<u8>((void*)v18, 0x17A) = 0x1;
        u64 v19 = At<u64>((void*)v16, 0x8);
        u32 v20 = At<u32>((void*)v16, 0x10);
        At<u32>((void*)v18, 0x114) = v20;
        At<u64>((void*)v18, 0x10C) = v19;
    }
    Fn_TwoRefs5AD400_Release((loc10 + 0x0));
}
