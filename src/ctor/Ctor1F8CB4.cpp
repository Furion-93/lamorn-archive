// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Pair2 Fn_71001F8E70(u64, void*, void*, u64, void*) __asm__("Fn_71001F8E70");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1F8CB4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

void Fn_71001F8CB4(Obj1F8CB4* self, u8* a1, u64 a2) __asm__("Fn_71001F8CB4");

// 0x71001F8CB4
void Fn_71001F8CB4(Obj1F8CB4* self, u8* a1, u64 a2) {
    alignas(4) u8 loc4[0x4C];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(loc4, 0x38) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk20;
        At<u32>(loc4, 0x0) = (u32)a2;
        u64 v2 = At<u64>((void*)v1, 0x38);
        At<u8>(loc4, 0x34) = 0x1;
        Floats4f r0 = Fn_memcpy((loc4 + 0x4), v2, 0x30);
        At<u64>(loc4, 0x3C) = 0x0;
        At<void*>(loc4, 0x44) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v3 = self->mUnk10;
        u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x30);
        u64 m17;
        if ((u32)v4 == 0) {
            m17 = 0x0;
        } else {
            u64 v5 = At<u64>((void*)v3, 0x38);
            u64 t5 = (u64)(v4 << 6);
            u64 m11;
            f32 l0 = r0.f0;
            f32 l1 = r0.f1;
            f32 l2 = r0.f2;
            f32 l3 = r0.f3;
            u64 l4 = 0x0;
            u64 l5 = v5;
            u64 l6 = t5;
            for (;;) {
                u32 v6 = At<u32>((void*)l5, 0x0);
                u64 m6;
                if (v6 == 0x83446C43u) {
                    Pair2 p1 = Fn_FireConnection(self, a1, l5, (loc4 + 0x3C), (loc4 + 0x0));  // cold
                    u64 r1 = p1.x;  // cold
                    u64 y1 = p1.y;  // cold
                    m6 = y1;  // cold
                } else {
                    m6 = l4;
                }
                u64 t6 = (u64)(l6 - 0x40ull);
                if (l6 != 0x40ull) {
                    u64 nl4 = m6;
                    u64 nl5 = (u64)((u64)l5 + 0x40);
                    u64 nl6 = t6;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m11 = m6;
                    break;
                }
            }
            m17 = m11;
        }
        u64 v7 = At<u64>(loc4, 0x44);
        u32 m19;
        u32 t8 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m19 = t8;
        u64 m24;
        if ((s32)m19 <= (s32)0x0u) {
            u64 v8 = At<u64>(loc4, 0x44);  // cold
            u64 v9 = At<u64>((void*)v8, 0x0);  // cold
            u64 v10 = At<u64>((void*)v9, 0x8);  // cold
            Pair2 p2 = ((Pair2 (*)(u64))v10)(v8);  // cold
            u64 r2 = p2.x;  // cold
            u64 y2 = p2.y;  // cold
            m24 = y2;  // cold
        } else {
            m24 = m17;
        }
        u64 v11 = (u64)(s32)self->mUnk38;
        if (!((u32)v11 == 0)) {
            u64 v12 = self->mUnk40;
            u64 t11 = (u64)(v11 << 2);
            u64 l7 = m24;
            u64 l8 = v12;
            u64 l9 = t11;
            for (;;) {
                u32 v13 = At<u32>((void*)l8, 0x0);
                u64 m34;
                u64 m33;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v13);
                if (!ent0) {
                    m33 = l7;
                } else {
                    u64 m32;
                    u64 m31;
                    u64 v14 = (u64)ent0;
                    u64 v17 = At<u64>((void*)v14, 0x0);
                    u64 v18 = At<u64>((void*)v17, 0x10);
                    Pair2 p3 = ((Pair2 (*)(u64))v18)(v14);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m30;
                    if ((u32)r3 != 0xF0240D23u) {
                        m30 = y3;
                    } else {
                        Pair2 p4 = Fn_71001F8E70(v14, a1, (u8*)self + 0x18, v2, (loc4 + 0x38));
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m30 = y4;
                    }
                    m31 = m30;
                    m32 = m31;
                    m33 = m32;
                }
                m34 = m33;
                u64 t16 = (u64)(l9 - 0x4ull);
                if (l9 != 0x4ull) {
                    u64 nl7 = m34;
                    u64 nl8 = (u64)((u64)l8 + 0x4);
                    u64 nl9 = t16;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
