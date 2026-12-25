// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71010D2D44[] __asm__("g_71010D2D44");
void Fn_71002C1EE0(void*, u64) __asm__("Fn_71002C1EE0");
void Fn_71002C1F9C(void*, u64) __asm__("Fn_71002C1F9C");
u64 Fn_FunctorSmallVecPush4F0778(void*, void*) __asm__("_Z25FunctorSmallVecPush4F0778P15FunctorSmallVecPK12ShapeFunctor");

struct ObjC6A830 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
};

u64 InitC6A830(ObjC6A830* self, u8* a1);

// 0x7100C6A830
u64 InitC6A830(ObjC6A830* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnk18;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0xE4);
    u64 m16;
    if ((u32)(v4 + 0x1u) == 0) {
        m16 = r0;
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u64 m13;
        if (v5 == 0) {
            m13 = r0;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u64 m10;
            if (v6 != v4) {
                m10 = r0;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u64 m7;
                if (t6 != 0x2u) {
                    m7 = r0;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u64 r1 = ((u64 (*)(u64))v9)(v5);
                    u64 m4;
                    if ((u32)r1 != 0x8BB84EB1u) {
                        m4 = r1;
                    } else {
                        At<void*>(frame, 0x0) = self;
                        At<void*>(frame, 0x8) = G_71010D2D44;
                        u32 v10 = (u32)At<u8>((void*)v5, 0x27C);
                        At<u64>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x18) = 0x0;
                        if (v10 != 0) {
                            Fn_71002C1EE0((u8*)v5 + 0x3C8, 0x1);
                            u64 v11 = At<u64>((void*)v5, 0x3D0);
                            At<u64>((void*)v5, 0x3D8) = v11;
                        } else {
                            u32 v12 = At<u32>((void*)v5, 0x278);
                            if (v12 == 0xAu) {
                                Fn_71002C1F9C((u8*)v5 + 0x278, 0x14);
                            }
                        }
                        u64 r4 = Fn_FunctorSmallVecPush4F0778((u8*)v5 + 0x278, (frame + 0x0));
                        m4 = r4;
                    }
                    m7 = m4;
                }
                m10 = m7;
            }
            m13 = m10;
        }
        m16 = m13;
    }
    return m16;
}
