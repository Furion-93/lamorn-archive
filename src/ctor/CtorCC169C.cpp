// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct ObjCC169C {
    u8 mPad0[0x260C];
    u32 mUnk260C;  // 0x260C
};

void Fn_7100CC169C(ObjCC169C* self, u64 a1) __asm__("Fn_7100CC169C");

// 0x7100CC169C
void Fn_7100CC169C(ObjCC169C* self, u64 a1) {
    alignas(16) u8 frame[0x30];
    u64 t0 = (u64)((u64)(u64)self + 0x2600ull);
    u32 v0 = (u32)At<u8>((void*)t0, 0x0);
    void* m2;
    if (v0 != 0) {
        u64 t1 = (u64)((u64)(u64)self + 0x25F4ull);
        u64 v1 = At<u64>((void*)t1, 0x0);
        u32 v2 = At<u32>((void*)t1, 0x8);
        self->mUnk260C = v2;
        u64 t2 = (u64)(self) + 0x2604ull;
        At<u64>((void*)t2, 0x0) = v1;
        u32 v3 = (u32)At<u8>((void*)t0, 0x10);
        if (!(v3 != 0)) {
            At<u8>((void*)t0, 0x10) = 0x1;
        }
        m2 = self;
    } else {
        At<u8>((void*)t0, 0x10) = (u8)v0;
        m2 = self;
    }
    u64 v4 = At<u64>((void*)m2, 0x20);
    u64 v5 = At<u64>((void*)v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m15;
    if ((u32)v6 == 0) {
        u64 t3 = (u64)(v5 + (v6 << 2));
        u64 m4;
        if (v5 == t3) {
            m4 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v7 = At<u64>((void*)v4, 0xB0);
            u64 t4 = (u64)(v5 - v5);
            u64 t5 = (u64)(v7 + t4);
            m4 = t5;
        }
        m15 = m4;
    } else {
        u64 t6 = (u64)(v6 << 2);
        u64 m8;
        u64 l0 = v5;
        u64 l1 = t6;
        for (;;) {
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v8 = At<u32>((void*)l0, 0x0);
            if (v8 == 0xE7D5ED8Bu) {
                u64 t7 = (u64)&((f32*)(v5))[v6];
                if (l0 == t7) {
                    m8 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v9 = At<u64>((void*)v4, 0xB0);
                    u64 t8 = (u64)(l0 - v5);
                    u64 t9 = (u64)(v9 + t8);
                    m8 = t9;
                    break;
                }
            } else {
                u64 t10 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl1 = t10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m8 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m15 = m8;
    }
    u32 v10 = At<u32>((void*)m15, 0x0);
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v10, 0xE7D5ED8Bu);
    if (ent0) {
        u64 v11 = (u64)ent0;
        u64 v18 = At<u64>((void*)v11, 0x208);
        u32 v19 = At<u32>((void*)m2, 0x25F0);
        u64 v20 = At<u64>((void*)v18, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v21, (u64)v19));
        f32 v22 = At<f32>(frame, 0xC);
        At<f32>((void*)m2, 0x25F4) = v22;
        f32 v23 = At<f32>(frame, 0x1C);
        f32 v24 = At<f32>(frame, 0x2C);
        u32 v25 = (u32)At<u8>((void*)t0, 0x0);
        At<f32>((void*)m2, 0x25F8) = v23;
        At<f32>((void*)m2, 0x25FC) = v24;
        if (!(v25 != 0)) {
            At<u8>((void*)t0, 0x0) = 0x1;
        }
    }
}
