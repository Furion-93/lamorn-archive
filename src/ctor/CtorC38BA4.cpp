// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100C38D0C[] __asm__("g_7100C38D0C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7638[] __asm__("g_71017B7638");
void Fn_71001C2404(void*, void*) __asm__("Fn_71001C2404");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC38BA4 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 mUnkAC;  // 0xAC
};

u64 InitC38BA4(ObjC38BA4* self, u8* a1);

// 0x7100C38BA4
u64 InitC38BA4(ObjC38BA4* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u8* early0 = (u8*)self + 0x40;
    Fn_71001C2404((u8*)v1 + 0x1C0, early0);
    u32 v2 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v2 & 0xF8u);
    u32 m12;
    void* m13;
    if (t0 != 0xD8u) {
        m12 = 0x0;
        m13 = a1;
    } else {
        u32 v3 = self->mUnk98;
        u32 m9;
        void* m10;
        if ((u32)(v3 + 0x1u) == 0) {
            u32 v4 = (u32)self->mUnkAC;  // cold
            u32 m0;  // cold
            void* m1;  // cold
            if (v4 == 0) {  // cold
                m0 = 0x1;  // cold
                m1 = a1;  // cold
            } else {
                u32 v5 = self->mUnkA8;  // cold
                u64 v6 = At<u64>((u8*)a1 + (u64)0x6F0260ull, 0x0);  // cold
                u32 v7 = At<u32>((void*)v6, 0x1064);  // cold
                u32 t2 = (u32)((v7 != v5) ? 1 : 0);  // cold
                m0 = t2;  // cold
                m1 = a1;  // cold
            }
            m9 = m0;  // cold
            m10 = m1;  // cold
        } else {
            u32 v8 = self->mUnkA4;
            u32 m6;
            void* m7;
            if ((u32)(v8 + 0x1u) == 0) {
                u32 v9 = (u32)self->mUnkAC;  // cold
                u32 m3;  // cold
                void* m4;  // cold
                if (v9 == 0) {  // cold
                    m3 = 0x1;  // cold
                    m4 = a1;  // cold
                } else {
                    u32 v10 = self->mUnkA8;  // cold
                    u64 v11 = At<u64>((u8*)a1 + (u64)0x6F0260ull, 0x0);  // cold
                    u32 v12 = At<u32>((void*)v11, 0x1064);  // cold
                    u32 t4 = (u32)((v12 != v10) ? 1 : 0);  // cold
                    m3 = t4;  // cold
                    m4 = a1;  // cold
                }
                m6 = m3;  // cold
                m7 = m4;  // cold
            } else {
                m6 = 0x0;
                m7 = a1;
            }
            m9 = m6;
            m10 = m7;
        }
        m12 = m9;
        m13 = m10;
    }
    u64 v13 = self->mUnk48;
    if (!(v13 == 0)) {
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x10);
        ((void (*)(u64, void*, u32))v15)(v13, early0, (u64)m12);
    }
    u64 v16 = At<u64>((u8*)m13 + (u64)0x6F0260ull, 0x0);
    u64 t6 = (u64)(v16 + 0x1080ull);
    u64 r2 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r2, 0x0) = G_71017B7638;
    At<u64>((void*)r2, 0x8) = 0x0;
    At<u64>((void*)r2, 0x10) = 0x0;
    At<void*>((void*)r2, 0x18) = self;
    At<void*>((void*)r2, 0x20) = G_7100C38D0C;
    At<u64>((void*)r2, 0x28) = 0x0;
    At<u64>((void*)r2, 0x30) = 0x0;
    At<u64>((void*)r2, 0x38) = t6;
    u64 v17 = At<u64>((void*)v16, 0x1088);
    At<u64>((void*)r2, 0x8) = v17;
    At<u64>((void*)r2, 0x10) = 0x0;
    if (!(v17 == 0)) {
        At<u64>((void*)v17, 0x10) = r2;
    }
    u64 v18 = At<u64>((void*)v16, 0x1090);
    At<void*>((void*)v16, 0x1090) = (u8*)v18 + 0x1;
    u64 v19 = At<u64>((void*)v16, 0x1080);
    if (v19 == 0) {
        At<u64>((void*)t6, 0x0) = r2;  // cold
    }
    u64 v20 = At<u64>((void*)v16, 0x1088);
    if (!(v20 != v17)) {
        At<u64>((void*)v16, 0x1088) = r2;
    }
    u64 v21 = self->mUnk80;
    if (v21 != r2) {
        self->mUnk80 = r2;  // cold
        if (v21 == 0) {  // cold
            return r2;  // cold
        } else {
            u64 v22 = At<u64>((void*)v21, 0x0);  // cold
            u64 v23 = At<u64>((void*)v22, 0x8);  // cold
            return ((u64 (*)(u64, u64))v23)(v21, v23);  // cold
        }
    } else {
        return r2;
    }
}
