// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D625C[] __asm__("g_71013D625C");
void Fn_7100192660(u64, u64) __asm__("Fn_7100192660");
Result Fn_7100193D20(u64) __asm__("Fn_7100193D20");
Floats3f Fn_Init1D28D0(u64, void*, void*, void*, u64, u64, u64, f32) __asm__("_Z10Init1D28D0P9Obj1D28D0fmmPhmmm");

struct Obj12439A0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x140];
    u8 mUnk228;  // 0x228
    u8 mPad229[0x3];
    f32 mUnk22C;  // 0x22C
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
};

void Fn_71012439A0(Obj12439A0* self, u64 a1) __asm__("Fn_71012439A0");

// 0x71012439A0
void Fn_71012439A0(Obj12439A0* self, u64 a1) {
    alignas(8) u8 loc8[0x30];
    alignas(8) u8 loc38[0x8];
    u32 v0 = (u32)self->mUnk228;
    if (v0 == 0) {
        u64 v1 = self->mUnk20;
        At<u64>(loc38, 0x0) = 0x0;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));  // warm 300
            u64 m0;  // warm 300
            if (v2 == t0) {  // warm 300
                m0 = (u64)(u64)G_71013CE3C0;
            } else {  // warm 300
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;  // warm 300
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x23766EB1u) {
                    u64 t4 = (u64)&((f32*)(v2))[v3];  // cold
                    if ((u8*)l0 == (u8*)t4) {  // cold
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {  // cold
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x23766EB1u);
        if (ent0) {
            u64 v8 = (u64)ent0;
            Fn_7100192660(v8, a1);
            u64 v13 = At<u64>((void*)v8, 0x388);
            At<u64>((void*)v8, 0x380) = v13;
            u64 v14 = At<u64>((void*)v8, 0x30);
            f32 v15 = At<f32>((void*)v14, 0x1B4);
            f32 v16 = At<f32>((void*)v14, 0x1B8);
            At<f32>(loc38, 0x0) = v15;
            At<f32>(loc38, 0x4) = v16;
        }
        new ((loc8 + 0x0)) Result(Fn_7100193D20(a1));
        u64 v17 = self->mUnkD0;
        u64 v18 = self->mUnkE0;
        Floats3f r3 = Fn_Init1D28D0(a1, G_71013D625C, (loc38 + 0x0), (loc8 + 0x0), 0xFFFFFFFF, v17, v18, 200.0f);
        self->mUnk22C = r3.f0;
        self->mUnk230 = r3.f1;
        self->mUnk234 = r3.f2;
        return;
    } else {
        return;
    }
}
