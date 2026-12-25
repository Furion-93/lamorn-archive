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

extern u8 G_7101253A24[] __asm__("g_7101253A24");
u64 Fn_71001A1084(void*, void*) __asm__("Fn_71001A1084");
u64 Fn_71006F712C(u64, void*) __asm__("Fn_71006F712C");
Result Fn_71007BC250(u64, void*) __asm__("Fn_71007BC250") NOCAPTURE;

struct Obj79F148 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

u64 Fn_710079F148(Obj79F148* self, u8* a1, u64 a2) __asm__("Fn_710079F148");

// 0x710079F148
u64 Fn_710079F148(Obj79F148* self, u8* a1, u64 a2) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x18];
    u64 v0 = self->mUnk48;
    if (!(v0 == 0)) {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u32 t0 = (u32)((u32)a2 & 0x1u);
        u64 v2 = At<u64>((void*)v1, 0x10);
        ((void (*)(u64, void*, u64))v2)(v0, (u8*)self + 0x40, (u64)t0);
    }
    u64 v3 = self->mUnk80;
    if ((((u32)a2 >> 0) & 1) == 0) {
        if (v3 != 0) {
            self->mUnk80 = 0x0;
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
        u64 r2 = Fn_71001A1084(self, a1);
        if ((((u32)r2 >> 0) & 1) != 0) {
            u32 v6 = self->mUnk88;
            u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v7 = At<u64>((void*)t3, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            ((void (*)(u64))v9)(v7);
            return Fn_71006F712C(v7, a1);
        } else {
            return r2;
        }
    } else {
        u64 m20;
        if (v3 != 0) {
            m20 = v3;
        } else {
            u64 t4 = (u64)(a1) + 0x6F0260ull;
            u64 v10 = At<u64>((void*)t4, 0x0);
            At<void*>(loc0, 0x0) = self;
            At<void*>(loc0, 0x8) = G_7101253A24;
            At<u64>(loc0, 0x10) = 0x0;
            At<u64>(loc0, 0x18) = 0x0;
            new ((loc38 + 0x0)) Result(Fn_71007BC250(v10, (loc0 + 0x0)));
            u64 v11 = At<u64>(loc38, 0x0);
            At<u64>(loc38, 0x0) = 0x0;
            u64 v12 = self->mUnk80;
            u64 m19;
            if ((u8*)v12 == (u8*)v11) {
                m19 = v12;
            } else {
                self->mUnk80 = v11;
                u64 m18;
                if (v12 == 0) {
                    m18 = v12;
                } else {
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x8);
                    ((void (*)(u64))v14)(v12);
                    u64 v15 = At<u64>(loc38, 0x0);
                    u64 m16;
                    if (v15 == 0) {
                        m16 = v15;
                    } else {
                        At<u64>(loc38, 0x0) = 0x0;
                        u64 v16 = At<u64>((void*)v15, 0x0);
                        u64 v17 = At<u64>((void*)v16, 0x8);
                        u64 r7 = ((u64 (*)(u64))v17)(v15);
                        m16 = r7;
                    }
                    m18 = m16;
                }
                m19 = m18;
            }
            m20 = m19;
        }
        return m20;
    }
}
