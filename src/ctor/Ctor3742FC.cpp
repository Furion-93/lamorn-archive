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

void Fn_710017316C(u64) __asm__("Fn_710017316C");

struct Obj3742FC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x130];
    f32 mUnk168;  // 0x168
    u8 mPad16C[0x74];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x4];
    u8 mUnk1E8;  // 0x1E8
    u8 mPad1E9[0x7];
    u64 mUnk1F0;  // 0x1F0
};

u64 Fn_71003742FC(Obj3742FC* self, u8* a1) __asm__("Fn_71003742FC");

// 0x71003742FC
u64 Fn_71003742FC(Obj3742FC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk1E0;
    u64 m88;
    if ((u32)(v0 + 0x1u) != 0) {
        At<void*>(frame, 0x8) = a1;
        u64 v1 = At<u64>(a1, 0x6F02B8);
        u32 m16;
        u64 m17;
        if (!(v1 == 0)) {
            m16 = v0;
            m17 = v1;
            goto tail0;
        }
        {
            u64 v2 = At<u64>(frame, 0x8);
            Fn_710017316C(v2);
            u32 v3 = self->mUnk1E0;
            if (!((u32)(v3 + 0x1u) == 0)) {
                u64 v4 = At<u64>(a1, 0x6F02B8);
                m16 = v3;
                m17 = v4;
                goto tail0;
            }
            goto tail1;
        }
        tail0:;
        {
            u32 t0 = (u32)(m16 & 0x7FFu);
            u64 t1 = (u64)&((u64*)(m17))[(u64)(u32)t0];
            u64 v5 = At<u64>((void*)t1, 0x10);
            if (!(v5 == 0)) {
                u32 v6 = At<u32>((void*)v5, 0x0);
                if (!(v6 != m16)) {
                    u32 v7 = At<u32>((void*)v5, 0x10);
                    if (!(v7 == 0x2u)) {
                        At<u32>((void*)v5, 0x10) = 0x2;
                        u64 v8 = At<u64>((void*)v5, 0x18);
                        u64 t2 = (u64)(v8 | 0x4000000ull);
                        At<u64>((void*)v5, 0x18) = t2;
                    }
                }
            }
        }
        tail1:;
        self->mUnk1E0 = 0xFFFFFFFF;
        u32 v9 = (u32)self->mUnk1E8;
        if (v9 != 0) {
            u64 v10 = self->mUnk1F0;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
            }
        }
        u64 v13 = At<u64>(frame, 0x8);
        self->mUnk1E8 = 0x0;
        self->mUnk1F0 = 0x0;
        m88 = v13;
    } else {
        m88 = (u64)(u64)a1;
    }
    u64 v14 = self->mUnk30;
    u64 v15 = At<u64>((void*)v14, 0x18);
    u64 m108;
    if (v15 != 0) {
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x28);
        new ((frame + 0x10)) Result(((Result (*)(u64, void*))v17)(v15, (u8*)v14 + 0x18));
        m108 = m88;
    } else {
        At<u8>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        m108 = m88;
    }
    u64 m208;
    if ((u64)(u64)((frame + 0x10)) == (u64)((u64)self + 0x1E8)) {
        u32 v18 = (u32)At<u8>(frame, 0x10);
        u64 m148;
        if (v18 == 0) {
            m148 = m108;
        } else {
            u64 v19 = At<u64>(frame, 0x18);
            u64 m128;
            if (v19 == 0) {
                m128 = m108;
            } else {
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                ((void (*)(u64, u64))v21)(v19, m108);
                m128 = m108;
            }
            m148 = m128;
        }
        m208 = m148;
    } else {
        u32 v22 = (u32)self->mUnk1E8;
        u64 m188;
        if (v22 != 0) {
            u64 v23 = self->mUnk1F0;
            u64 m168;
            if (v23 == 0) {
                m168 = m108;
            } else {
                u64 v24 = At<u64>((void*)v23, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x8);
                ((void (*)(u64, u64))v25)(v23, m108);
                m168 = m108;
            }
            m188 = m168;
        } else {
            m188 = m108;
        }
        u32 v26 = (u32)At<u8>(frame, 0x10);
        self->mUnk1E8 = (u8)v26;
        u64 v27 = At<u64>(frame, 0x18);
        self->mUnk1F0 = v27;
        m208 = m188;
    }
    u64 v28 = self->mUnk1F0;
    u64 m246;
    if (v28 == 0) {
        m246 = v28;
    } else {
        f32 v29 = self->mUnk168;
        u64 m227;
        if (!(v29 > 0.0f)) {
            m227 = v28;
        } else {
            u64 v30 = At<u64>((void*)v28, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x18);
            u64 r5 = ((u64 (*)(u64, u64, void*, void*, f32))v31)(v28, m208, self, (u8*)self + 0xC0, v29);
            self->mUnk1E0 = (u32)r5;
            m227 = r5;
        }
        m246 = m227;
    }
    return m246;
}
