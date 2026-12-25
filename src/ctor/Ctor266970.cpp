// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100264B80(void*, void*, void*, void*, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100264B80");
u64 Fn_71006878C0(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj266970 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x94];
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3EB];
    u8 mUnk4B8;  // 0x4B8
    u8 mPad4B9[0xBB];
    u8 mUnk574;  // 0x574
    u8 mPad575[0x3EB];
    u8 mUnk960;  // 0x960
    u8 mPad961[0x77];
    u8 mUnk9D8;  // 0x9D8
    u8 mPad9D9[0x5E7];
    u64 mUnkFC0;  // 0xFC0
    u64 mUnkFC8;  // 0xFC8
    u64 mUnkFD0;  // 0xFD0
    u8 mPadFD8[0x8];
    u64 mUnkFE0;  // 0xFE0
    u64 mUnkFE8;  // 0xFE8
    u64 mUnkFF0;  // 0xFF0
};

void Fn_7100266970(Obj266970* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) __asm__("Fn_7100266970");

// 0x7100266970
void Fn_7100266970(Obj266970* self, u8* a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6, u8* a7) {
    alignas(16) u8 frame[0x170];
    u32 v0 = (u32)self->mUnk1C;
    At<u32>(frame, 0x12C) = (u32)a2;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        if (!((u64)(u64)((u8*)self + 0xFB8) == (u64)a6)) {
            u64 v1 = At<u64>(a6, 0x0);
            At<u64>(self, 0xFB8) = v1;
            u64 v2 = At<u64>(a6, 0x8);
            u64 v3 = At<u64>(a6, 0x10);
            self->mUnkFC0 = v2;
            self->mUnkFC8 = v3;
            u64 v4 = At<u64>(a6, 0x18);
            self->mUnkFD0 = v4;
            if (v4 != 0) {
                At<void*>(self, 0xFB8) = (u8*)self + 0xFB8;
            }
        }
        if (!((u64)(u64)((u8*)self + 0xFD8) == (u64)a7)) {
            u64 v5 = At<u64>(a7, 0x0);
            At<u64>(self, 0xFD8) = v5;
            u64 v6 = At<u64>(a7, 0x8);
            u64 v7 = At<u64>(a7, 0x10);
            self->mUnkFE0 = v6;
            self->mUnkFE8 = v7;
            u64 v8 = At<u64>(a7, 0x18);
            self->mUnkFF0 = v8;
            if (v8 != 0) {
                At<void*>(self, 0xFD8) = (u8*)self + 0xFD8;
            }
        }
        At<void*>(frame, 0x88) = G_7101809EB8;
        u64 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x29A2873D, (frame + 0x88));
        u32 v9 = self->mUnk18;
        At<u32>(frame, 0x88) = 0x0;
        At<u8>(frame, 0x8C) = 0x0;
        u32 t1 = (u32)(((u32)((u32)r0 + 0x1u) == 0) ? v9 : (u32)r0);
        At<u32>(frame, 0x90) = 0x0;
        At<u64>(frame, 0xF8) = 0x0;
        At<u64>(frame, 0x100) = 0x0;
        At<u32>(frame, 0x128) = t1;
        u32 v10 = (u32)At<u8>(a5, 0x30);
        At<void*>(frame, 0x108) = (frame + 0x94);
        if (!(v10 == 0)) {
            Fn_memcpy((frame + 0x58), a5, 0x30);
        }
        At<void*>(frame, 0x38) = self;
        At<void*>(frame, 0x40) = G_7100C2866C;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = G_710046BF6C;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x30) = 0x0;
        u32 m41;
        if (v10 != 0) {
            u32 v11 = (u32)self->mUnkCC;
            Fn_memcpy((u8*)self + 0x9C, (frame + 0x58), 0x30);
            u32 m31;
            if (v11 != 0) {
                u32 v12 = (u32)self->mUnk9D8;
                u32 m15;
                if (v12 == 0) {
                    m15 = 0x1;
                } else {
                    u32 v13 = (u32)self->mUnk574;
                    Fn_memcpy((u8*)self + 0x544, (frame + 0x58), 0x30);
                    if (!(v13 != 0)) {
                        self->mUnk574 = 0x1;
                    }
                    m15 = 0x0;
                }
                m31 = m15;
            } else {
                u32 v14 = (u32)self->mUnk9D8;
                self->mUnkCC = 0x1;
                u32 m23;
                if (v14 == 0) {
                    m23 = 0x1;
                } else {
                    u32 v15 = (u32)self->mUnk574;
                    Fn_memcpy((u8*)self + 0x544, (frame + 0x58), 0x30);
                    if (!(v15 != 0)) {
                        self->mUnk574 = 0x1;
                    }
                    m23 = 0x0;
                }
                m31 = m23;
            }
            m41 = m31;
        } else {
            u32 v16 = (u32)self->mUnk9D8;
            self->mUnkCC = 0x0;
            u32 m32;
            if (v16 != 0) {
                self->mUnk574 = 0x0;
                m32 = 0x0;
            } else {
                m32 = 0x1;
            }
            m41 = m32;
        }
        void* m54;
        if ((u64)(u64)((u8*)self + 0x488) == (u64)a4) {
            m54 = a4;
        } else {
            u32 v17 = (u32)At<u8>(a4, 0x30);
            if (v17 != 0) {
                u32 v18 = (u32)self->mUnk4B8;
                Fn_memcpy((u8*)self + 0x488, a4, 0x30);
                if (!(v18 != 0)) {
                    self->mUnk4B8 = 0x1;
                }
            } else {
                self->mUnk4B8 = (u8)v17;
            }
            m54 = a4;
        }
        void* m76;
        if (((m41 >> 0) & 1) == 0) {
            if (!((u64)(u64)((u8*)self + 0x930) == (u64)(u64)m54)) {
                u32 v19 = (u32)At<u8>((void*)m54, 0x30);
                if (v19 != 0) {
                    u32 v20 = (u32)self->mUnk960;
                    Fn_memcpy((u8*)self + 0x930, m54, 0x30);
                    if (!(v20 != 0)) {
                        self->mUnk960 = 0x1;
                    }
                } else {
                    self->mUnk960 = (u8)v19;
                }
            }
            m76 = (u8*)self + 0x530;
        } else {
            m76 = (u8*)self + 0x88;
        }
        Fn_7100264B80((u8*)self + 0x88, a1, (frame + 0x128), (frame + 0x12C), (frame + 0x88), a3, (frame + 0x38), (frame + 0x18), (u8*)self + 0x88, m76);
        u64 v21 = At<u64>(frame, 0x100);
        if (v21 != 0) {
            HeapFree((void*)v21);
        }
        u64 v28 = self->mUnk30;
        u32 v29 = (u32)At<u8>((void*)v28, 0xDD2);
        if (v29 != 0) {
            u32 v30 = self->mUnk18;
            Fn_71006878C0((u8*)a1 + 0x38, (u64)v30, 0x0, 0x0);
        }
    }
}
