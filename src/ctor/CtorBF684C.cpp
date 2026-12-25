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

extern u8 G_7100BF69C4[] __asm__("g_7100BF69C4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Result Fn_71002ECDC0(void*, u64, void*) __asm__("Fn_71002ECDC0");
u64 Fn_SharedEntry30Vector_Erase(void*, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjBF684C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void InitBF684C(ObjBF684C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BF684C
void InitBF684C(ObjBF684C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m14;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        u64 m7;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = a1;  // cold
        u64 l10 = 0x30;  // cold
        u64 l11 = v2;  // cold
        u64 l12 = a2;  // cold
        u64 l13 = a3;  // cold
        u64 l14 = a4;  // cold
        u64 l15 = a5;  // cold
        u64 l16 = a6;  // cold
        u64 l17 = a7;  // cold
        u64 l18 = v2;  // cold
        u64 l19 = (u64)v1;  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l18, 0x28);
            u64 m5;
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m0;
            u64 m1;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x68) = l9;
                u64 r0 = Fn_SharedEntry30Vector_Erase((u8*)v0 + 0x40, l18, (u8*)l18 + 0x30);
                u64 v4 = At<u64>(frame, 0x68);
                u64 v5 = At<u64>((void*)v0, 0x58);
                u32 v6 = At<u32>((void*)v0, 0x50);
                m5 = (u64)v6;
                m2 = 0x30;
                m3 = v5;
                m4 = r0;
                m0 = r0;
                m1 = v4;
            } else {
                m5 = l19;
                m2 = l10;
                m3 = l11;
                m4 = (u64)(u64)(u8*)l18 + 0x30;
                m0 = l8;
                m1 = l9;
            }
            u64 t0 = (u64)(m3 + (u64)(s64)(s32)(u32)m5 * (u64)(s64)(s32)(u32)m2);
            if ((u8*)m4 == (u8*)t0) {
                m7 = m1;
                break;
            } else {
                u64 nl8 = m0;
                u64 nl9 = m1;
                u64 nl10 = m2;
                u64 nl11 = m3;
                u64 nl18 = m4;
                u64 nl19 = m5;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        m14 = m7;  // cold
    } else {
        m14 = a1;
    }
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0xF0);
    u64 v9 = (u64)(s32)At<u32>((void*)v7, 0xE8);
    u64 m27;
    if ((u32)v9 == 0) {
        u64 t1 = (u64)(v8 + (v9 << 2));
        u64 m16;
        if ((u8*)v8 == (u8*)t1) {
            m16 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v10 = At<u64>((void*)v7, 0xB0);
            u64 t2 = (u64)(v8 - v8);
            u64 t3 = (u64)(v10 + t2);
            m16 = t3;
        }
        m27 = m16;
    } else {
        u64 t4 = (u64)(v9 << 2);
        u64 m20;
        u64 l20 = v8;
        u64 l21 = t4;
        for (;;) {
            u32 v11 = At<u32>((void*)l20, 0x0);
            if (v11 == 0xBCA078F7u) {
                u64 t5 = (u64)(v8 + (v9 << 2));
                if ((u8*)l20 == (u8*)t5) {
                    m20 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);
                    u64 t6 = (u64)(l20 - v8);
                    u64 t7 = (u64)(v12 + t6);
                    m20 = t7;
                    break;
                }
            } else {
                u64 t8 = (u64)(l21 - 0x4ull);
                if (l21 != 0x4ull) {
                    u64 nl20 = (u64)(u64)(u8*)l20 + 0x4;
                    u64 nl21 = t8;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                } else {
                    m20 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m27 = m20;
    }
    u32 v13 = At<u32>((void*)m27, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)m14, v13, 0xBCA078F7u);
    if (ent0) {
        u64 v14 = (u64)ent0;
        At<void*>(frame, 0x30) = self;
        At<void*>(frame, 0x38) = G_7100BF69C4;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x0;
        new ((frame + 0x0)) Result(Fn_71002ECDC0((u8*)v14 + 0x348, 0x4E6F, (frame + 0x30)));
    }
}
