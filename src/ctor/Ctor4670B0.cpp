// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_7100248D1C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
u64 KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj4670B0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Arg2_4670B0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x93];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

u32 Fn_71004670B0(Obj4670B0* self, u64 a1, Arg2_4670B0* a2) __asm__("Fn_71004670B0");

// 0x71004670B0
u32 Fn_71004670B0(Obj4670B0* self, u64 a1, Arg2_4670B0* a2) {
    alignas(16) u8 frame[0x110];
    u32 v0 = (u32)a2->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    u32 m307;
    if (t0 != 0xD8u) {
        m307 = 0;
    } else {
        u64 v1 = (u64)(s32)a2->mUnkE8;
        u32 v2 = At<u32>(kNoRef, 0);
        u64 v3 = a2->mUnkF0;
        At<u8>(frame, 0x108) = 0;
        u64 m3;
        u64 m9;
        if ((u32)v1 == 0) {
            m3 = v3;
            goto tail0;
        }
        {
            u64 l0 = v3;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v4 = At<u32>(l0, 0);
                if (v4 == 0x949E5BBEu) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t2 = l1 - 4;
                    if (l1 == 4) {
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t2;
                }
            }
            m9 = (u64)kNoParam;
            goto tail1;
        }
        tail0:;
        {
            u64 t3 = (u64)&((f32*)(v3))[v1];
            u64 m6;
            if (m3 == t3) {
                m6 = (u64)kNoParam;  // cold
            } else {
                u64 v5 = a2->mUnkB0;
                u64 t4 = m3 - v3;
                m6 = v5 + t4;
            }
            m9 = m6;
        }
        tail1:;
        u32 v6 = At<u32>(m9, 0);
        u32 m65;
        u32 m73;
        u32 m66;
        if ((u32)(v6 + 1) == 0) {
            goto tail2;  // warm 1
        }
        {
            u8* t7 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v6 & 0x1FFFFull)));
            u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
            u64 v7 = At<u64>(t8, 0);
            if (v7 == 0) {
                goto tail2;  // warm 2
            }
            u32 v8 = At<u32>(v7, 0x18);
            if (v8 != v6) {
                goto tail2;  // warm 3
            }
            if ((At<u8>(v7, 0x1C) & 6) != 2) {
                goto tail2;  // warm 4
            }
            u64 v11 = (u64)VtableEntry(v7, 0x10);
            u64 r0 = ((u64 (*)(u64))v11)(v7);
            if ((u32)r0 != 0x949E5BBEu) {
                goto tail2;  // warm 5
            }
            u8* v12 = At<u8*>(v7, 0);
            u64 r1 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v7);
            u32 m21;
            u32 m24;
            u32 m22;
            if ((u32)r1 != 0x949E5BBEu) {
                m21 = v2;  // warm 6
                m24 = 0;  // warm 6
                m22 = 1;  // warm 6
            } else {
                u8* v14 = At<u8*>(v7, 0x30);
                At<u64>(frame, 0x90) = 0;
                At<u64>(frame, 0x98) = 0;
                At<void*>(frame, 0xA0) = (frame + 0xC);
                u64 v15 = At<u64>(v14, 0xD8);
                u64 v16 = (u64)(s32)At<u32>(v14, 0x38);
                At<u32>(frame, 0) = 0;
                At<u8>(frame, 0x4) = 0;
                u64 t10 = (u64)&((f32*)(v15))[v16];
                At<u32>(frame, 0x8) = 0;
                Fn_7100248D1C(frame, frame + 0xC, v15, t10);
                At<u64>(frame, 0xD8) = 0;
                At<u64>(frame, 0xE0) = 0;
                u64 v17 = At<u64>(v14, 0x120);
                At<void*>(frame, 0xE8) = (frame + 0xB4);
                u64 v18 = (u64)(s32)At<u32>(v14, 0xE0);
                u64 t11 = v17 + v18;
                At<u32>(frame, 0xA8) = 0;
                At<u8>(frame, 0xAC) = 0;
                At<u32>(frame, 0xB0) = 0;
                Fn_71002490A4(frame + 0xA8, frame + 0xB4, v17, t11);
                u64 v19 = At<u64>(v14, 0x130);
                u64 v20 = At<u64>(v14, 0x138);
                At<u8>(frame, 0x108) = 1;
                At<u64>(frame, 0xF8) = v19;
                At<u64>(frame, 0x100) = v20;
                m21 = At<u32>(At<u8*>(v7, 0x30), 0x140);
                m24 = 1;
                m22 = 0;
            }
            m65 = m21;
            m73 = m24;
            m66 = m22;
            goto tail5;
        }
        tail2:;
        {
            m65 = v2;
            m73 = 0;
            m66 = 1;
        }
        tail5:;
        u8* v23 = (u8*)self->mUnk30;
        u32 v24 = At<u32>(v23, 0x218);
        u32 m284;
        if (m65 == 0x1344B4AAu && v24 == 0x1344B4AAu) {
            goto tail6;  // warm 7
        }
        {
            if (v24 == m65) {
                goto tail6;  // warm 8
            } else {
                goto tail7;
            }
            tail7:;
            {
                if (m73 != 0) {
                    u8* v25 = At<u8*>(frame, 0xE0);
                    if (v25 != 0) {
                        HeapFree(v25);  // warm 9
                    }
                    u8* v32 = At<u8*>(frame, 0x98);
                    if (v32 != 0) {
                        HeapFree(v32);  // warm 10
                    }
                }
            }
            m284 = 0;
            goto tail9;
        }
        tail6:;
        {
            u32 m261;
            if (((m66 >> 0) & 1) != 0) {
                m261 = 1;
            } else {
                u64 r6 = KeyFlagSet1CD6D4_Overlaps(v23 + 0x8, frame);
                u32 v39 = At<u8>(frame, 0x108);
                if (v39 != 0) {
                    u8* v40 = At<u8*>(frame, 0xE0);
                    if (v40 != 0) {
                        HeapFreeSel(v40);  // inline HeapFreeSel
                    }
                    u8* v47 = At<u8*>(frame, 0x98);
                    if (v47 != 0) {
                        HeapFree(v47);  // warm 12
                    }
                }
                m261 = (u32)r6;
            }
            m284 = m261;
        }
        tail9:;
        m307 = m284;
    }
    u32 t32 = m307 & 1;
    return t32;
}
