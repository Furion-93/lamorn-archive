// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013C3D04[] __asm__("g_71013C3D04");
u64 Fn_7100189A60(void*, void*, void*) __asm__("Fn_7100189A60");
Floats4f Fn_710082C34C(u64) __asm__("Fn_710082C34C");
void CopyMemory(u64, u64, u64) __asm__("_Z10CopyMemoryPvPKvm");
u64 Get189BF0(void*, void*, void*) __asm__("_Z9Get189BF0P9Obj189BF0PhS1_");
u64 Get189C90(void*, void*, void*) __asm__("_Z9Get189C90P9Obj189C90PhS1_");
u64 Init189D30(void*, void*, void*) __asm__("_Z10Init189D30P9Obj189D30PhS1_");

struct Obj1891D0 {
    u64 mUnk00;  // 0x00
};

struct Arg1_1891D0 {
    u8 mPad00[0x4];
    u16 mUnk04;  // 0x04
    u8 mUnk06;  // 0x06
    u8 mUnk07;  // 0x07
};

struct Arg2_1891D0 {
    u64 mUnk00;  // 0x00
};

u64 Fn_71001891D0(Obj1891D0* self, Arg1_1891D0* a1, Arg2_1891D0* a2) __asm__("Fn_71001891D0");

// 0x71001891D0
u64 Fn_71001891D0(Obj1891D0* self, Arg1_1891D0* a1, Arg2_1891D0* a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)(s8)a1->mUnk06;
    if ((v0 - 3) >= 2) {
        u32 t1 = v0 - 1;
        if (t1 > 0xBu) {
            goto tail1;
        } else {
            switch (t1) {
            case 11:
                {
                    goto tail0;
                }
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                {
                    goto tail1;
                }
            case 0:
                {
                    return Fn_7100189A60(self, a1, a2);
                }
            case 1:
                {
                    return Get189C90(self, a1, a2);
                }
            case 9:
                {
                    return Get189BF0(self, a1, a2);
                }
            case 10:
                {
                    return Init189D30(self, a1, a2);
                }
            }
        }
        tail1:;
        {
            return 0;
        }
    } else {
        goto tail0;
    }
    tail0:;
    {
        u32 v1 = (u32)a1->mUnk04;
        u32 t2 = v1 - 0x54u;
        u8* v2 = (u8*)a2->mUnk00;
        u64 m95;
        u64 m97;
        u64 m103;
        u64 m85;
        if (t2 <= 0x1Du) {
            u64 r4 = ((u64 (*)(void*, u32))At<u64>(v2, 0x20))(a2, (u64)v1);
            u64 m42;
            if (r4 == 0) {
                m42 = r4;
            } else {
                u32 v5 = (u32)a1->mUnk07;
                u64 r5 = ((u64 (*)(u64))VtableEntry(r4, 0x20))(r4);
                u64 m32;
                if (r5 == 0) {
                    m32 = r5;
                } else {
                    u32 v7 = (u32)a1->mUnk04;
                    u64 t3 = (u64)(r5 + ((u64)v5 << 2));
                    u8* v8 = (u8*)self->mUnk00;
                    u64 m23;
                    if ((v7 - 0x54u) <= 0x1Du) {
                        u64 r6 = ((u64 (*)(void*, u64))At<u64>(v8, 0x20))(self, (u64)v7);
                        u64 m14;
                        if (r6 == 0) {
                            m14 = r6;
                        } else {
                            u64 t5 = (u64)((u32)a1->mUnk07) << 2;
                            u32 t6 = (u32)t5 + 0x10u;
                            u64 r7 = ((u64 (*)(u64))VtableEntry(r6, 0x28))(r6);
                            u32 m8;
                            if (t6 > (u32)r7) {
                                m8 = 0;
                            } else {
                                u64 r8 = ((u64 (*)(u64))VtableEntry(r6, 0x18))(r6);
                                CopyMemory(r8 + t5, t3, 0x10);
                                m8 = 1;
                            }
                            m14 = (u64)m8;
                        }
                        m23 = m14;
                    } else {
                        u64 r10 = ((u64 (*)(void*, u64))At<u64>(v8, 0x30))(self, (u64)v7);
                        if (r10 != 0) {
                            m95 = t3;
                            m97 = r10;
                            goto tail4;
                        }
                        m23 = r10;
                    }
                    m32 = m23;
                }
                m42 = m32;
            }
            m85 = m42;
        } else {
            u64 r11 = ((u64 (*)(void*, u64))At<u64>(v2, 0x30))(a2, (u64)v1);
            u64 m76;
            if (r11 == 0) {
                m76 = r11;
            } else {
                u32 v17 = (u32)a1->mUnk04;
                u8* v18 = (u8*)self->mUnk00;
                f32 v19 = At<f32>(r11, 0);
                f32 v20 = At<f32>(r11, 0x4);
                f32 v21 = At<f32>(r11, 0x8);
                f32 v22 = At<f32>(r11, 0xC);
                At<f32>(frame, 0) = v19;
                At<f32>(frame, 0x4) = v20;
                At<f32>(frame, 0x8) = v21;
                At<f32>(frame, 0xC) = v22;
                u64 m67;
                if ((v17 - 0x54u) <= 0x1Du) {
                    u64 v23 = At<u64>(v18, 0x20);
                    u64 r12 = ((u64 (*)(void*, u64, f32, f32, f32, f32))v23)(self, (u64)v17, v19, v20, v21, v22);
                    u64 m58;
                    if (r12 == 0) {
                        m58 = r12;
                    } else {
                        u64 t9 = (u64)((u32)a1->mUnk07) << 2;
                        u32 t10 = (u32)t9 + 0x10u;
                        u64 r13 = ((u64 (*)(u64))VtableEntry(r12, 0x28))(r12);
                        u32 m52;
                        if (t10 > (u32)r13) {
                            m52 = 0;
                        } else {
                            u64 r14 = ((u64 (*)(u64))VtableEntry(r12, 0x18))(r12);
                            CopyMemory(r14 + t9, (u64)frame, 0x10);
                            m52 = 1;
                        }
                        m58 = (u64)m52;
                    }
                    m67 = m58;
                } else {
                    u64 v29 = At<u64>(v18, 0x30);
                    u64 r16 = ((u64 (*)(void*, u64, f32, f32, f32, f32))v29)(self, (u64)v17, v19, v20, v21, v22);
                    if (r16 != 0) {
                        m95 = (u64)frame;
                        m97 = r16;
                        goto tail4;
                    }
                    m67 = r16;
                }
                m76 = m67;
            }
            m85 = m76;
        }
        m103 = m85;
        goto tail5;
        tail4:;
        {
            Floats4f r17 = Fn_710082C34C(m95);
            At<f32>(m97, 0) = r17.f0;
            At<f32>(m97, 0x4) = r17.f1;
            At<f32>(m97, 0x8) = r17.f2;
            At<f32>(m97, 0xC) = r17.f3;
            m103 = 1;
        }
        tail5:;
        return m103;
    }
}
