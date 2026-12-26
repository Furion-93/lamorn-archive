// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017A0478[] __asm__("g_71017A0478");
extern u8 Vtable_71017A13D8[] __asm__("g_71017A13D8");
void Fn_71002D3660(void*, u64) __asm__("Fn_71002D3660");
u64 InitCountedBuffer(u64, u32, u32, u32) __asm__("_Z17InitCountedBufferP19CountedBufferHeaderjjj");
Floats4f Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2D3498 {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x100];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0xD0];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
};

u64 Init2D3498(Obj2D3498* self);

// 0x71002D3498
u64 Init2D3498(Obj2D3498* self) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk90;
    u64 v1 = self->mUnk98;
    At<u64>(frame, 0x10) = v0;
    At<u64>(frame, 0x18) = v1;
    u8* v2 = (u8*)self->mUnk1A0;
    u64 v3 = At<u64>(v2, 0x318);
    u64 m22;
    u64 m20;
    if (v3 == 0) {
        u64 r0 = AllocTagged(0x28, kAllocTag, 0);  // cold
        u64 r1 = InitCountedBuffer(r0, 5, 0xED, 0);  // cold
        At<void*>(r0, 0) = Vtable_71017A13D8;  // cold
        u64 v4 = At<u64>(frame, 0x10);  // cold
        u64 v5 = At<u64>(frame, 0x18);  // cold
        At<u64>(r0, 0x18) = v4;  // cold
        At<u64>(r0, 0x20) = v5;  // cold
        self->mUnk280 = r0;  // cold
        m22 = r0;  // cold
        m20 = r1;  // cold
    } else {
        u32 v6 = At<u8>(v2, 0x304);
        u64 m14;
        u64 m12;
        if (((v6 >> 6) & 1) != 0) {
            u64 r2 = ((u64 (*)(u64, void*))VtableEntry(v3, 0x90))(v3, frame);  // cold
            u64 m6;  // cold
            u64 m4;  // cold
            if ((((u32)r2 >> 0) & 1) == 0) {  // cold
                u64 r3 = AllocTagged(0x28, kAllocTag, 0);  // cold
                InitCountedBuffer(r3, 5, 0xED, 0);  // cold
                At<void*>(r3, 0) = Vtable_71017A13D8;  // cold
                u64 v9 = At<u64>(frame, 0x10);  // cold
                u64 v10 = At<u64>(frame, 0x18);  // cold
                At<u64>(r3, 0x18) = v9;  // cold
                At<u64>(r3, 0x20) = v10;  // cold
                self->mUnk280 = r3;  // cold
                u64 v12 = At<u64>((u8*)self->mUnk1A0, 0x318);  // cold
                Fn_71002D3660(frame + 0x58, r3);  // cold
                u64 r6 = AllocTagged(0x30, kAllocTag, 0);  // cold
                u64 v13 = At<u64>(frame, 0x58);  // cold
                u64 r7 = InitCountedBuffer(r6, 5, 0xF8, 0);  // cold
                At<void*>(r6, 0) = Vtable_71017A0478;  // cold
                u32 v14 = At<u8>(r6, 0x28);  // cold
                At<u64>(r6, 0x18) = v12;  // cold
                At<u64>(r6, 0x20) = v13;  // cold
                At<u8>(r6, 0x28) = (u8)((v14 & 0xFCu) | 2);  // cold
                m6 = r6;  // cold
                m4 = r7;  // cold
            } else {
                u64 r8 = AllocTagged(0x28, kAllocTag, 0);  // cold
                Floats4f r9 = Vec4Mul06C7B8(frame, frame + 0x10);  // cold
                u64 r10 = InitCountedBuffer(r8, 5, 0xED, 0);  // cold
                At<f32>(r8, 0x18) = r9.f0;  // cold
                At<f32>(r8, 0x1C) = r9.f1;  // cold
                At<void*>(r8, 0) = Vtable_71017A13D8;  // cold
                At<f32>(r8, 0x20) = r9.f2;  // cold
                At<f32>(r8, 0x24) = r9.f3;  // cold
                self->mUnk280 = r8;  // cold
                m6 = r8;  // cold
                m4 = r10;  // cold
            }
            m14 = m6;  // cold
            m12 = m4;  // cold
        } else {
            u64 r11 = AllocTagged(0x28, kAllocTag, 0);
            InitCountedBuffer(r11, 5, 0xED, 0);
            At<void*>(r11, 0) = Vtable_71017A13D8;
            u64 v15 = At<u64>(frame, 0x10);
            u64 v16 = At<u64>(frame, 0x18);
            At<u64>(r11, 0x18) = v15;
            At<u64>(r11, 0x20) = v16;
            self->mUnk280 = r11;
            u64 v18 = At<u64>((u8*)self->mUnk1A0, 0x318);
            Fn_71002D3660(frame + 0x58, r11);
            u64 r14 = AllocTagged(0x30, kAllocTag, 0);
            u64 v19 = At<u64>(frame, 0x58);
            u64 r15 = InitCountedBuffer(r14, 5, 0xF8, 0);
            At<void*>(r14, 0) = Vtable_71017A0478;
            u32 v20 = At<u8>(r14, 0x28);
            At<u64>(r14, 0x18) = v18;
            At<u64>(r14, 0x20) = v19;
            At<u8>(r14, 0x28) = (u8)((v20 & 0xFCu) | 2);
            m14 = r14;
            m12 = r15;
        }
        m22 = m14;
        m20 = m12;
    }
    self->mUnk278 = m22;
    return m20;
}
