// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE6BF[] __asm__("g_71013CE6BF");
extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 gVtbl4[] __asm__("g_7101790990");
extern u8 gVtbl2[] __asm__("g_710179AB80");
extern u8 gVtbl1[] __asm__("g_710179CDD8");
extern u8 gVtbl5[] __asm__("g_71017A19F8");
extern u8 gVtbl3[] __asm__("g_71017AA0F8");
extern u8 gCount1[] __asm__("g_71018518EC") __attribute__((aligned(4)));
extern u8 gCount2[] __asm__("g_71018518F4") __attribute__((aligned(4)));
extern u8 gCount3[] __asm__("g_71018518FC") __attribute__((aligned(4)));
extern u8 gCount5[] __asm__("g_7101851904") __attribute__((aligned(4)));
extern u8 gCount4[] __asm__("g_710185190C") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
u64 LazyObjectOwner_Get(u64, u32, u32) __asm__("_ZN15LazyObjectOwner3GetEim");
u64 AllocTagged(u32, void*, u32) __asm__("_ZnwmPKcPv");

struct Obj365AC4 {
    u8 mPad00[0x8];
    u16 mUnk08;  // 0x08
};

u64 Fn_7100365AC4(Obj365AC4* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_7100365AC4");

// 0x7100365AC4
u64 Fn_7100365AC4(Obj365AC4* self, u64 a1, u32 a2, u32 a3) {
    u32 t0 = self->mUnk08 & 0x1Fu;
    u64 m19;
    if (t0 != 2) {
        u32 t1 = t0 - 1;
        u64 m13;
        if (t1 > 4) {
            m13 = 0;
        } else {
            u64 m8;
            switch (t1) {
            case 1:
                {
                    m8 = 0;
                }
                break;
            case 2:
                {
                    u64 r0 = LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v1 = At<u32>(r0, 0x44);
                    At<u32>(r0, 0x44) = v1 + 1;
                    u64 v3 = (u64)VtableEntry(r0, 0x10);
                    u32 r1 = ((u32 (*)(u64, u32, u32, u32, void*))v3)(r0, (u64)(u32)a2, 3, (u64)v1, self);
                    u64 r2 = AllocTagged(0x20, kAllocTag, 0);
                    At<u64>(r2, 0x10) = 0;
                    At<void*>(r2, 0) = gCountedRecordVtbl0;
                    At<u32>(r2, 0x8) = 0x870023;
                    At<u32>(gCount3, 0) = At<u32>(gCount3, 0) + 1;
                    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
                    At<u32>(r2, 0x18) = r1;
                    At<u16>(r2, 0x1C) = (u16)(u32)a3;
                    At<void*>(r2, 0) = gVtbl3;
                    m8 = r2;
                }
                break;
            case 0:
                {
                    u64 r3 = LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v5 = At<u32>(r3, 0x50);
                    At<u32>(r3, 0x50) = v5 + 1;
                    u64 v7 = (u64)VtableEntry(r3, 0x10);
                    u32 r4 = ((u32 (*)(u64, u32, u32, u32, void*))v7)(r3, (u64)(u32)a2, 1, (u64)v5, self);
                    u64 r5 = AllocTagged(0x20, kAllocTag, 0);
                    At<u64>(r5, 0x10) = 0;
                    At<void*>(r5, 0) = gCountedRecordVtbl0;
                    At<u32>(r5, 0x8) = 0x850021;
                    At<u32>(gCount1, 0) = At<u32>(gCount1, 0) + 1;
                    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
                    At<u32>(r5, 0x18) = r4;
                    At<u16>(r5, 0x1C) = (u16)(u32)a3;
                    At<void*>(r5, 0) = gVtbl1;
                    m8 = r5;
                }
                break;
            case 3:
                {
                    u64 r6 = LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v9 = At<u32>(r6, 0x48);
                    At<u32>(r6, 0x48) = v9 + 1;
                    u64 v11 = (u64)VtableEntry(r6, 0x10);
                    u32 r7 = ((u32 (*)(u64, u32, u32, u32, void*))v11)(r6, (u64)(u32)a2, 4, (u64)v9, self);
                    u64 r8 = AllocTagged(0x20, kAllocTag, 0);
                    At<u64>(r8, 0x10) = 0;
                    At<void*>(r8, 0) = gCountedRecordVtbl0;
                    At<u32>(r8, 0x8) = 0x890024;
                    At<u32>(gCount4, 0) = At<u32>(gCount4, 0) + 1;
                    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
                    At<u32>(r8, 0x18) = r7;
                    At<u16>(r8, 0x1C) = (u16)(u32)a3;
                    At<void*>(r8, 0) = gVtbl4;
                    m8 = r8;
                }
                break;
            case 4:
                {
                    u64 r9 = LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
                    u32 v13 = At<u32>(r9, 0x54);
                    At<u32>(r9, 0x54) = v13 + 1;
                    u64 v15 = (u64)VtableEntry(r9, 0x10);
                    u32 r10 = ((u32 (*)(u64, u32, u32, u32, void*))v15)(r9, (u64)(u32)a2, 5, (u64)v13, self);
                    u64 r11 = AllocTagged(0x20, kAllocTag, 0);
                    At<u64>(r11, 0x10) = 0;
                    At<void*>(r11, 0) = gCountedRecordVtbl0;
                    At<u32>(r11, 0x8) = 0x880025;
                    At<u32>(gCount5, 0) = At<u32>(gCount5, 0) + 1;
                    __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
                    At<u32>(r11, 0x18) = r10;
                    At<u16>(r11, 0x1C) = (u16)(u32)a3;
                    At<void*>(r11, 0) = gVtbl5;
                    m8 = r11;
                }
                break;
            }
            m13 = m8;
        }
        m19 = m13;
    } else {
        u64 r12 = LazyObjectOwner_Get(a1, (u64)(u32)a2, (u64)(u32)a3);
        u32 v17 = At<u32>(r12, 0x4C);
        At<u32>(r12, 0x4C) = v17 + 1;
        u64 v19 = (u64)VtableEntry(r12, 0x10);
        u32 r13 = ((u32 (*)(u64, u32, u32, u32, void*))v19)(r12, (u64)(u32)a2, 2, (u64)v17, self);
        u64 r14 = AllocTagged(0x20, kAllocTag, 0);
        At<u64>(r14, 0x10) = 0;
        At<void*>(r14, 0) = gCountedRecordVtbl0;
        At<u32>(r14, 0x8) = 0x860022;
        At<u32>(gCount2, 0) = At<u32>(gCount2, 0) + 1;
        __atomic_add_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
        At<u32>(r14, 0x18) = r13;
        At<u16>(r14, 0x1C) = (u16)(u32)a3;
        At<void*>(r14, 0) = gVtbl2;
        m19 = r14;
    }
    return m19;
}
