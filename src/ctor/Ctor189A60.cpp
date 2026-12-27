// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CopyMemory(u64, void*, u64) __asm__("_Z10CopyMemoryPvPKvm");

struct Obj189A60 {
    u64 mUnk00;  // 0x00
};

struct Arg1_189A60 {
    u8 mPad00[0x4];
    u16 mUnk04;  // 0x04
    u8 mPad06[0x1];
    u8 mUnk07;  // 0x07
};

struct Arg2_189A60 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100189A60(Obj189A60* self, Arg1_189A60* a1, Arg2_189A60* a2) __asm__("Fn_7100189A60");

// 0x7100189A60
u32 Fn_7100189A60(Obj189A60* self, Arg1_189A60* a1, Arg2_189A60* a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    u32 v0 = (u32)a1->mUnk04;
    u8* v1 = (u8*)a2->mUnk00;
    u64 m77;
    if ((v0 - 0x54u) <= 0x1Du) {
        u64 r6 = ((u64 (*)(void*, u64))At<u64>(v1, 0x20))(a2, (u64)v0);
        u64 m69;
        if (r6 == 0) {
            m69 = r6;
        } else {
            u32 v17 = (u32)a1->mUnk07;
            u64 r7 = ((u64 (*)(u64))VtableEntry(r6, 0x20))(r6);
            u64 m60;
            if (r7 == 0) {
                m60 = r7;
            } else {
                u32 v19 = (u32)a1->mUnk04;
                u32 t7 = v19 - 0x54u;
                u8* t8 = (u8*)((u64)((u8*)r7) + ((u64)v17 << 2));
                f32 v20 = At<f32>(t8, 0);
                u8* v21 = (u8*)self->mUnk00;
                At<f32>(loc8, 0) = v20;
                u64 m51;
                if (t7 <= 0x1Du) {
                    u64 r9 = ((u64 (*)(void*, u64))At<u64>(v21, 0x20))(self, (u64)v19);
                    u64 m42;
                    if (r9 == 0) {
                        m42 = r9;
                    } else {
                        u64 t10 = (u64)((u32)a1->mUnk07) << 2;
                        u32 t11 = (u32)t10 + 4;
                        u64 r10 = ((u64 (*)(u64))VtableEntry(r9, 0x28))(r9);
                        u32 m36;
                        if (t11 > (u32)r10) {
                            m36 = 0;  // warm 14
                        } else {
                            u64 r11 = ((u64 (*)(u64))VtableEntry(r9, 0x18))(r9);
                            CopyMemory(r11 + t10, loc8, 4);
                            m36 = 1;
                        }
                        m42 = (u64)m36;
                    }
                    m51 = m42;
                } else {
                    u64 r8 = ((u64 (*)(void*, u64))At<u64>(v21, 0x30))(self, (u64)v19);  // warm 11
                    u64 m31;  // warm 11
                    if (r8 == 0) {  // warm 11
                        m31 = r8;  // warm 11
                    } else {
                        u8* t9 = (u8*)((u64)((u8*)r8) + ((u64)((u32)a1->mUnk07) << 2));  // warm 12
                        At<f32>(t9, 0) = v20;  // warm 12
                        m31 = 1;  // warm 12
                    }
                    m51 = m31;  // warm 13
                }
                m60 = m51;
            }
            m69 = m60;
        }
        m77 = m69;
    } else {
        u64 r0 = ((u64 (*)(void*, u64))At<u64>(v1, 0x30))(a2, (u64)v0);  // cold
        u64 m27;  // cold
        if (r0 == 0) {  // cold
            m27 = r0;  // cold
        } else {
            u32 v3 = (u32)a1->mUnk07;  // warm 1
            u32 v4 = (u32)a1->mUnk04;  // warm 1
            u32 t1 = v4 - 0x54u;  // warm 1
            u8* t2 = (u8*)((u64)((u8*)r0) + ((u64)v3 << 2));  // warm 1
            f32 v5 = At<f32>(t2, 0);  // warm 1
            u8* v6 = (u8*)self->mUnk00;  // warm 1
            At<f32>(locC, 0) = v5;  // warm 1
            u64 m19;  // warm 1
            if (t1 <= 0x1Du) {  // warm 1
                u64 r2 = ((u64 (*)(void*, u64))At<u64>(v6, 0x20))(self, (u64)v4);  // warm 4
                u64 m11;  // warm 4
                if (r2 == 0) {  // warm 4
                    m11 = r2;  // warm 4
                } else {
                    u64 t4 = (u64)((u32)a1->mUnk07) << 2;  // warm 5
                    u8* v11 = At<u8*>(r2, 0);  // warm 5
                    u32 t5 = (u32)t4 + 4;  // warm 5
                    u64 r3 = ((u64 (*)(u64))At<u64>(v11, 0x28))(r2);  // warm 5
                    u32 m5;  // warm 5
                    if (t5 > (u32)r3) {  // warm 5
                        m5 = 0;  // warm 5
                    } else {
                        u64 r4 = ((u64 (*)(u64))VtableEntry(r2, 0x18))(r2);  // warm 6
                        CopyMemory(r4 + t4, locC, 4);  // warm 6
                        m5 = 1;  // warm 6
                    }
                    m11 = (u64)m5;  // warm 7
                }
                m19 = m11;  // warm 8
            } else {
                u64 r1 = ((u64 (*)(void*, u64))At<u64>(v6, 0x30))(self, (u64)v4);  // warm 1
                u64 m0;  // warm 1
                if (r1 == 0) {  // warm 1
                    m0 = r1;  // warm 1
                } else {
                    u8* t3 = (u8*)((u64)((u8*)r1) + ((u64)((u32)a1->mUnk07) << 2));  // warm 2
                    At<f32>(t3, 0) = v5;  // warm 2
                    m0 = 1;  // warm 2
                }
                m19 = m0;  // warm 3
            }
            m27 = m19;  // warm 9
        }
        m77 = m27;  // warm 10
    }
    return m77;
}
