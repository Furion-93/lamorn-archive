// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct ObjACE854 {
    u8 mData[1];
};

u64 InitACE854(ObjACE854* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100ACE854
u64 InitACE854(ObjACE854* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    u64 m34;
    if ((u32)v0 == 0) {
        m34 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)(v0 << 2);
        u64 m28;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)a2;
        u64 l11 = (u64)(u64)(u8*)a2 + 0x4;
        u64 l12 = t0;
        u64 l13 = (u64)(u64)a3;
        u64 l14 = (u64)(u64)a4;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        for (;;) {
            u32 v1 = At<u32>((void*)l11, 0x0);  // warm 10
            u64 m23;  // warm 10
            u64 m24;  // warm 10
            u64 m18;  // warm 10
            u64 m19;  // warm 10
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)self, v1);  // warm 10
            if (!ent0) {  // warm 10
                m18 = l8;  // warm 10
                m19 = l9;  // warm 10
            } else {  // warm 10
                u64 m13;  // warm 10
                u64 m14;  // warm 10
                u64 m8;  // warm 10
                u64 m9;  // warm 10
                u64 v2 = (u64)ent0;  // warm 10
                u64 v5 = At<u64>((void*)v2, 0x0);  // warm 10
                u64 v6 = At<u64>((void*)v5, 0x10);  // warm 10
                Pair2 p0 = ((Pair2 (*)(u64))v6)(v2);  // warm 10
                u64 r0 = p0.x;  // warm 10
                u64 y0 = p0.y;  // warm 10
                u64 m3;  // warm 10
                u64 m4;  // warm 10
                if ((u32)r0 != 0x3B81DCA3u) {  // warm 10
                    m3 = r0;  // warm 10
                    m4 = y0;  // warm 10
                } else {  // warm 10
                    u64 v7 = At<u64>((void*)v2, 0x20);  // warm 10
                    u64 v8 = At<u64>((void*)v7, 0x38);  // warm 10
                    f32 v9 = At<f32>((void*)v8, 0x4);  // warm 10
                    f32 v10 = At<f32>((void*)v8, 0x14);  // warm 10
                    At<f32>(loc8, 0x0) = v9;  // warm 10
                    At<f32>(loc8, 0x4) = v10;  // warm 10
                    f32 v11 = At<f32>((void*)v8, 0x24);  // warm 10
                    At<f32>(loc8, 0x8) = v11;  // warm 10
                    Pair2 p1 = Fn_NormalizedSafe((loc14 + 0x0), (loc8 + 0x0));  // warm 10
                    u64 r1 = p1.x;  // warm 10
                    u64 y1 = p1.y;  // warm 10
                    f32 v12 = At<f32>(loc14, 0x0);  // warm 10
                    f32 v13 = At<f32>(loc14, 0x4);  // warm 10
                    u32 v14 = At<u32>(a4, 0x0);  // warm 10
                    f32 v15 = At<f32>(a1, 0x0);  // warm 10
                    f32 v16 = At<f32>(a1, 0x4);  // warm 10
                    [[gnu::nodebug]] f32 t5 = v13 * v16;  // warm 10
                    f32 v17 = At<f32>(loc14, 0x8);  // warm 10
                    f32 t6 = __builtin_elementwise_fma(v12, v15, t5);  // warm 10
                    f32 v18 = At<f32>(a1, 0x8);  // warm 10
                    f32 t7 = __builtin_elementwise_fma(v17, v18, t6);  // warm 10
                    if ((u32)(v14 + 0x1u) == 0) {  // warm 10
                        u32 v19 = At<u32>((void*)l11, 0x0);  // warm 10
                        At<u32>(a4, 0x0) = v19;  // warm 10
                        At<f32>(a3, 0x0) = t7;  // warm 10
                    } else {  // warm 10
                        f32 v20 = At<f32>(a3, 0x0);  // warm 10
                        if (t7 > v20) {  // warm 10
                            u32 v21 = At<u32>((void*)l11, 0x0);  // warm 10
                            At<u32>(a4, 0x0) = v21;  // warm 10
                            At<f32>(a3, 0x0) = t7;  // warm 10
                        }
                    }
                    m3 = r1;  // warm 10
                    m4 = y1;  // warm 10
                }
                m8 = m3;  // warm 10
                m9 = m4;  // warm 10
                m13 = m8;  // warm 10
                m14 = m9;  // warm 10
                m18 = m13;  // warm 10
                m19 = m14;  // warm 10
            }
            m23 = m18;  // warm 10
            m24 = m19;  // warm 10
            u64 t8 = (u64)(l12 - 0x4ull);  // warm 10
            if (l12 != 0x4ull) {  // warm 10
                u64 nl8 = m23;  // warm 10
                u64 nl9 = m24;  // warm 10
                u64 nl11 = (u64)(u64)(u8*)l11 + 0x4;  // warm 10
                u64 nl12 = t8;  // warm 10
                l8 = nl8;  // warm 10
                l9 = nl9;  // warm 10
                l11 = nl11;  // warm 10
                l12 = nl12;  // warm 10
                continue;  // warm 10
            } else {  // warm 10
                m28 = m23;  // warm 10
                break;  // warm 10
            }
        }
        m34 = m28;
    }
    return m34;
}
