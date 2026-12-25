// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Stack arguments: the original passes 6 to Fn_71000F06D4; gen_ctor counted 5 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000F06D4(void*, void*, u64, u32, void*, void*, void*, void*, void*, void*, void*, void*, void*, u64) __asm__("Fn_71000F06D4");
Floats2f Fn_7101243994(u64) __asm__("Fn_7101243994");

struct ObjD30390 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitD30390(ObjD30390* self, u8* a1, u64 a2, u8* a3);

// 0x7100D30390
u64 InitD30390(ObjD30390* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc38[0x48];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m64;
    if (v1 == 0) {
        m64 = (u64)(u64)self;
    } else {
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t1 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if (v2 == t1) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t2 = (u64)(v2 - v2);
                u64 t3 = (u64)(v4 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {
            u64 t4 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t4;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0x4B348F82u) {
                    u64 t5 = (u64)&((f32*)(v2))[v3];
                    if ((u8*)l0 == (u8*)t5) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t6 = (u64)(l0 - v2);
                        u64 t7 = (u64)(v6 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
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
        u64 m55;
        if ((u32)(v7 + 0x1u) == 0) {
            m55 = (u64)(u64)self;
        } else {
            u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v8 = At<u64>((void*)t11, 0x0);
            u64 m46;
            if (v8 == 0) {
                m46 = (u64)(u64)self;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x18);
                u64 m37;
                if (v9 != v7) {
                    m37 = (u64)(u64)self;
                } else {
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    u64 m28;
                    if (t12 != 0x2u) {
                        m28 = (u64)(u64)self;
                    } else {
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r0 = ((u64 (*)(u64))v12)(v8);
                        u64 m19;
                        if ((u32)r0 != 0x4B348F82u) {
                            m19 = r0;
                        } else {
                            u32 v13 = At<u32>(a3, 0x1E0);
                            Floats2f r1 = Fn_7101243994(v8);
                            u64 v14 = self->mUnk10;
                            At<f32>(loc38, 0x0) = r1.f0;
                            At<f32>(loc38, 0x4) = r1.f1;
                            At<void*>(loc28, 0x0) = (u8*)v14 + 0x80;
                            u64 r2 = Fn_71000F06D4((u8*)self + 0x430, a1, a2, (u64)v13, (loc38 + 0x0), (u8*)v8 + 0x220, (u8*)v14 + 0x58, (u8*)v14 + 0x8, (u8*)v14 + 0x1C, (u8*)v14 + 0x30, (u8*)v14 + 0x44, (u8*)v14 + 0x94, (u8*)v14 + 0xA8, (u64)At<void*>(loc28, 0x0));
                            m19 = r2;
                        }
                        m28 = m19;
                    }
                    m37 = m28;
                }
                m46 = m37;
            }
            m55 = m46;
        }
        m64 = m55;
    }
    return m64;
}
