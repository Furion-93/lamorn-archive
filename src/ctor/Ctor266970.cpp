// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710046BF6C[] __asm__("g_710046BF6C");
extern u8 G_7100C2866C[] __asm__("g_7100C2866C");
extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
u64 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_7100264B80(void*, void*, void*, void*, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100264B80");
u64 ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj266970 {
    u8 mPad00[0x18];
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
    u8 mPad9D9[0x5DF];
    u64 mUnkFB8;  // 0xFB8
    u64 mUnkFC0;  // 0xFC0
    u64 mUnkFC8;  // 0xFC8
    u64 mUnkFD0;  // 0xFD0
    u64 mUnkFD8;  // 0xFD8
    u64 mUnkFE0;  // 0xFE0
    u64 mUnkFE8;  // 0xFE8
    u64 mUnkFF0;  // 0xFF0
};

struct Arg5_266970 {
    u8 mPad00[0x30];
    u8 mUnk30;  // 0x30
};

struct Arg6_266970 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct Arg7_266970 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7100266970(Obj266970* self, u8* a1, u64 a2, u64 a3, u8* a4, Arg5_266970* a5, Arg6_266970* a6,
                   Arg7_266970* a7) __asm__("Fn_7100266970");

// 0x7100266970
void Fn_7100266970(Obj266970* self, u8* a1, u64 a2, u64 a3, u8* a4, Arg5_266970* a5, Arg6_266970* a6, Arg7_266970* a7) {
    alignas(16) u8 frame[0x170];
    u32 v0 = self->mUnk1C;
    At<u32>(frame, 0x12C) = (u32)a2;
    if ((v0 & 0xF8u) == 0xD8u) {
        if (!((u64)((u8*)self + 0xFB8) == (u64)a6)) {
            self->mUnkFB8 = a6->mUnk00;
            u64 v2 = a6->mUnk08;
            u64 v3 = a6->mUnk10;
            self->mUnkFC0 = v2;
            self->mUnkFC8 = v3;
            u64 v4 = a6->mUnk18;
            self->mUnkFD0 = v4;
            if (v4 != 0) {
                At<void*>(self, 0xFB8) = (u8*)self + 0xFB8;
            }
        }
        if (!((u64)((u8*)self + 0xFD8) == (u64)a7)) {
            self->mUnkFD8 = a7->mUnk00;
            u64 v6 = a7->mUnk08;
            u64 v7 = a7->mUnk10;
            self->mUnkFE0 = v6;
            self->mUnkFE8 = v7;
            u64 v8 = a7->mUnk18;
            self->mUnkFF0 = v8;
            if (v8 != 0) {
                At<void*>(self, 0xFD8) = (u8*)self + 0xFD8;
            }
        }
        At<void*>(frame, 0x88) = G_7101809EB8;
        u64 r0 = FindLinkedEntity(self, (u8*)a1 + 0x38, 0x29A2873D, frame + 0x88);
        u32 v9 = self->mUnk18;
        At<u32>(frame, 0x88) = 0;
        At<u8>(frame, 0x8C) = 0;
        u32 t1 = (u32)(((u32)((u32)r0 + 1) == 0) ? v9 : (u32)r0);
        At<u32>(frame, 0x90) = 0;
        At<u64>(frame, 0xF8) = 0;
        At<u64>(frame, 0x100) = 0;
        At<u32>(frame, 0x128) = t1;
        u32 v10 = (u32)a5->mUnk30;
        At<void*>(frame, 0x108) = (frame + 0x94);
        if (v10 != 0) {
            RawMemcpy(frame + 0x58, a5, 0x30);
        }
        At<void*>(frame, 0x38) = self;
        At<void*>(frame, 0x40) = G_7100C2866C;
        At<u64>(frame, 0x48) = 0;
        At<u64>(frame, 0x50) = 0;
        At<void*>(frame, 0x18) = self;
        At<void*>(frame, 0x20) = G_710046BF6C;
        At<u64>(frame, 0x28) = 0;
        At<u64>(frame, 0x30) = 0;
        u32 m41;
        if (v10 != 0) {
            u32 v11 = self->mUnkCC;
            RawMemcpy((u8*)self + 0x9C, frame + 0x58, 0x30);
            u32 m31;
            if (v11 != 0) {
                u32 v12 = self->mUnk9D8;
                u32 m15;
                if (v12 == 0) {
                    m15 = 1;
                } else {
                    u32 v13 = self->mUnk574;
                    RawMemcpy((u8*)self + 0x544, frame + 0x58, 0x30);
                    if (v13 == 0) {
                        self->mUnk574 = 1;
                    }
                    m15 = 0;
                }
                m31 = m15;
            } else {
                u32 v14 = self->mUnk9D8;
                self->mUnkCC = 1;
                u32 m23;
                if (v14 == 0) {
                    m23 = 1;
                } else {
                    u32 v15 = self->mUnk574;
                    RawMemcpy((u8*)self + 0x544, frame + 0x58, 0x30);
                    if (v15 == 0) {
                        self->mUnk574 = 1;
                    }
                    m23 = 0;
                }
                m31 = m23;
            }
            m41 = m31;
        } else {
            u32 v16 = self->mUnk9D8;
            self->mUnkCC = 0;
            u32 m32;
            if (v16 != 0) {
                self->mUnk574 = 0;
                m32 = 0;
            } else {
                m32 = 1;
            }
            m41 = m32;
        }
        void* m54;
        if ((u64)((u8*)self + 0x488) == (u64)a4) {
            m54 = a4;
        } else {
            u32 v17 = At<u8>(a4, 0x30);
            if (v17 != 0) {
                u32 v18 = self->mUnk4B8;
                RawMemcpy((u8*)self + 0x488, a4, 0x30);
                if (v18 == 0) {
                    self->mUnk4B8 = 1;
                }
            } else {
                self->mUnk4B8 = (u8)v17;
            }
            m54 = a4;
        }
        void* m76;
        if (((m41 >> 0) & 1) == 0) {
            if (!((u64)((u8*)self + 0x930) == (u64)m54)) {
                u32 v19 = At<u8>(m54, 0x30);
                if (v19 != 0) {
                    u32 v20 = self->mUnk960;
                    RawMemcpy((u8*)self + 0x930, m54, 0x30);
                    if (v20 == 0) {
                        self->mUnk960 = 1;
                    }
                } else {
                    self->mUnk960 = (u8)v19;
                }
            }
            m76 = (u8*)self + 0x530;
        } else {
            m76 = (u8*)self + 0x88;
        }
        Fn_7100264B80((u8*)self + 0x88, a1, frame + 0x128, frame + 0x12C, frame + 0x88, a3, frame + 0x38, frame + 0x18, (u8*)self + 0x88, m76);
        u8* v21 = At<u8*>(frame, 0x100);
        if (v21 != 0) {
            HeapFree(v21);
        }
        if (At<u8>((u8*)self->mUnk30, 0xDD2) != 0) {
            ReportLoaded((u8*)a1 + 0x38, (u64)self->mUnk18, 0, 0);
        }
    }
}
