// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gSources[] __asm__("g_7101823D28") __attribute__((aligned(8)));

struct Obj29060C {
    u8 mPad00[0x4];
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u64 mUnk08;  // 0x08
};

struct Arg1_29060C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg2_29060C {
    u8 mPad00[0x5];
    u8 mUnk05;  // 0x05
    u8 mPad06[0x4];
    u8 mUnk0A;  // 0x0A
    u8 mPad0B[0x1];
    f32 mUnk0C;  // 0x0C
    u8 mPad10[0x10];
    u16 mUnk20;  // 0x20
    u8 mPad22[0x6];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    void* mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
};

u64 Fn_710029060C(Obj29060C* self, Arg1_29060C* a1, Arg2_29060C* a2) __asm__("Fn_710029060C");

// 0x710029060C
u64 Fn_710029060C(Obj29060C* self, Arg1_29060C* a1, Arg2_29060C* a2) {
    if (((u32)a2->mUnk05) != 0) {
        u64 v1 = a2->mUnk28;  // cold
        u64 r0 = ((u64 (*)(u64, void*, void*))VtableEntry(v1, 0x10))(v1, a1, a2);  // cold
        a2->mUnk50 = r0;  // cold
        return r0;  // cold
    }
    u64 v4 = a2->mUnk30;
    a2->mUnk48 = self;
    void* m33;
    u64 m32;
    if (v4 == 0) {
        u64 v5 = a2->mUnk40;  // warm 1
        m33 = self;  // warm 1
        m32 = v5;  // warm 1
    } else {
        u64 t0 = (u64)At<u32>(v4, 0x18) & 0xFull;
        u32 v7 = self->mUnk06;
        u64 v8 = At<u64>(gSources, 0);
        u8* t1 = (u8*)((u64)&((u64*)(v8))[t0]);
        u64 v9 = At<u64>(t1, 0);
        u8* v10 = At<u8*>(v9, 0);
        u64 m4;
        if (((v7 >> 0) & 1) != 0) {
            u64 r1 = ((u64 (*)(u64, u64, u32))At<u64>(v10, 0x20))(v9, v4, 0);  // warm 1
            m4 = r1;  // warm 1
        } else {
            u64 r2 = ((u64 (*)(u64, u64, u64))At<u64>(v10, 0x8))(v9, v4, 1);
            m4 = r2;
        }
        u64 m26;
        if (m4 == 0) {
            m26 = m4;
        } else {
            u32 t2 = At<u32>(m4, 0xC) >> 28;
            u64 m20;
            if (t2 == 1) {
                u32 v14 = self->mUnk04;  // warm 1
                u64 t3 = (u64)v14 - 1;  // warm 1
                u64 m8;  // warm 1
                if ((u64)v14 < 2) {  // warm 1
                    m8 = t3;  // warm 1
                } else {
                    u8* v15 = At<u8*>(m4, 0x20);  // warm 1
                    u64 v16 = self->mUnk08;  // warm 1
                    u32 v17 = At<u16>(v15, 0x14);  // warm 1
                    u64 m7;  // warm 1
                    u64 l0 = v16;  // warm 1
                    u64 l1 = 0;  // warm 1
                    for (;;) {  // warm 1
                        u32 v18 = At<u16>(l0, 0);  // warm 1
                        if (v17 == v18) {  // warm 1
                            m7 = l1;  // warm 1
                            break;
                        }
                        if ((u64)(u32)t3 != (u64)((u64)l1 + 0x1)) {  // warm 1
                            l0 = (u64)l0 + 0x8;  // warm 1
                            l1 = (u64)l1 + 0x1;  // warm 1
                            continue;
                        }
                        m7 = t3;  // warm 1
                        break;
                    }
                    m8 = m7;  // warm 1
                }
                u64 m14;  // warm 1
                if (m8 != t3) {  // warm 1
                    m14 = m4;  // warm 1
                } else {
                    u8* t5 = (u8*)((u64)((u8*)v8) + (((u64)At<u32>(m4, 0x18) & 0xFull) << 3));  // warm 1
                    u64 v20 = At<u64>(t5, 0);  // warm 1
                    u64 r3 = ((u64 (*)(u64, u64, u64))VtableEntry(v20, 0x8))(v20, m4, 0);  // warm 1
                    m14 = r3;  // warm 1
                }
                m20 = m14;  // warm 1
            } else {
                m20 = m4;
            }
            m26 = m20;
        }
        a2->mUnk40 = m26;
        m33 = self;
        m32 = m26;
    }
    u32 v23 = At<u16>(m33, 0x4);
    u32 t6 = v23 - 1;
    u64 m38;
    u64 m37;
    if ((m32 == 0) || (v23 < 2)) {
        u64 t7 = (u64)(At<u64>(m33, 0x8) + ((u64)(s32)t6 << 3));
        m38 = t7;
    } else {
        u32 v27 = At<u16>(At<u8*>(m32, 0x20), 0x14);
        u64 v28 = At<u64>(m33, 0x8);
        u64 m36;
        u64 l2 = (u64)t6;
        u64 l3 = v28;
        for (;;) {
            u32 v29 = At<u16>(l3, 0);
            if (v27 == v29) {
                m36 = l3;
                break;
            }
            u64 t9 = l2 - 1;
            if (l2 == 1) {
                u64 t10 = (u64)(At<u64>(m33, 0x8) + ((u64)(s32)t6 << 3));
                m36 = t10;
                break;
            }
            l2 = t9;
            l3 = (u64)l3 + 0x8;
        }
        m37 = m36;
        m38 = m37;
    }
    a2->mUnk20 = (u16)At<u16>(m38, 0x4);
    u8* v32 = (u8*)a1->mUnk08;
    u64 v33 = (u64)(s16)At<u16>(m38, 0x2);
    u64 v34 = At<u64>(v32, 0xB8);
    u8* t12 = (u8*)((u64)&((u64*)(v34 + (u64)At<u16>(v34, 0x8)))[v33]);
    u64 v36 = At<u64>(t12, 0);
    u32 v37 = At<u16>(m38, 0x6);
    u64 t13 = (u64)v37 & 0x7FFFull;
    if ((u32)t13 != 0x7FFFu) {
        if (((u32)a2->mUnk0A) == 0) {
            if (!(((v37 >> 14) & 1) != 0)) {  // warm 1
                if (m32 != 0) {  // warm 1
                    f32 v39 = a2->mUnk0C;  // warm 1
                    if (!(!(v39 == 0.0f))) {  // warm 1
                        u8* t15 = (u8*)((u64)&((f32*)(v34 + (u64)At<u16>(v34, 0x16)))[t13]);  // warm 1
                        f32 v41 = At<f32>(t15, 0);  // warm 1
                        u64 v43 = (u64)VtableEntry(m32, 0xD0);  // warm 1
                        f32 r4 = ((f32 (*)(u64, void*, u32, f32))v43)(m32, a1, 0, v39);  // warm 1
                        if (!(r4 == 0.0f)) {  // warm 1
                            if (!(r4 == 1.0f)) {  // warm 1
                                a2->mUnk58 = r4;  // warm 1
                                a2->mUnk5C = v41;  // warm 1
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v45 = (u64)VtableEntry(v36, 0x10);
    return ((u64 (*)(u64, void*, void*, u64))v45)(v36, a1, a2, v45);
}
