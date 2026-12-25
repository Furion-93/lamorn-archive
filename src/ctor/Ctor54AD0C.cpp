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

extern u8 G_7100238F34[] __asm__("g_7100238F34");
Result Fn_710054AE34(void*, void*) __asm__("Fn_710054AE34");

struct Obj54AD0C {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
};

u64 Fn_710054AD0C(Obj54AD0C* self, u64 a1, u64 a2) __asm__("Fn_710054AD0C");

// 0x710054AD0C
u64 Fn_710054AD0C(Obj54AD0C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc38[0x18];
    alignas(16) u8 loc0[0x38];
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u32 t0 = (u32)((u32)a2 & 0x1u);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64, void*, u64))v2)(v0, (u8*)self + 0x40, (u64)t0);
    }
    u64 v3 = self->mUnk80;
    if ((((u32)a2 >> 0) & 1) != 0) {
        u64 m8;
        if (v3 != 0) {
            m8 = v3;
        } else {
            u32 v4 = self->mUnk8C;
            u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v5 = At<u64>((void*)t3, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            ((void (*)(u64))v7)(v5);
            u64 v8 = At<u64>((void*)v5, 0x2E8);
            u64 v9 = At<u64>((void*)v8, 0x0);
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7100238F34;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_710054AE34((u8*)v9 + 0x6F8, (loc0 + 0x0)));
            u64 v10 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v11 = self->mUnk80;
            u64 m6;
            if ((u8*)v11 != (u8*)v10) {
                self->mUnk80 = v10;  // warm 10
                u64 m4;  // warm 10
                if (v11 == 0) {  // warm 10
                    m4 = v11;
                } else {  // warm 10
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x8);
                    ((void (*)(u64))v13)(v11);
                    u64 v14 = At<u64>(loc38, 0x0);
                    u64 m2;
                    if (v14 == 0) {
                        m2 = v14;
                    } else {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v15 = At<u64>((void*)v14, 0x0);
                        u64 v16 = At<u64>((void*)v15, 0x8);
                        u64 r4 = ((u64 (*)(u64))v16)(v14);
                        m2 = r4;
                    }
                    m4 = m2;
                }
                m6 = m4;  // warm 10
            } else {
                m6 = v11;
            }
            m8 = m6;
        }
        return m8;
    } else {
        if (v3 == 0) {
            return v3;
        } else {
            u64 v17 = At<u64>((void*)v3, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64))v18)(v3);
            u64 v19 = self->mUnk80;
            if (v19 == 0) {
                return v19;
            } else {
                self->mUnk80 = 0x0;
                u64 v20 = At<u64>((void*)v19, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x8);
                return ((u64 (*)(u64, u64))v21)(v19, v21);
            }
        }
    }
}
