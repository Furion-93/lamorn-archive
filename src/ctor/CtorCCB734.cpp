// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u64 G_7101874DF8 __asm__("g_7101874DF8");
u64 IsDerived0D9714(u64, void*, void*, u64,
                    u64) __asm__("_Z15IsDerived0D9714P18TypeRegistry0D9714PK13GuidKey0D9714S3_");

struct ObjCCB734 {
    u8 mPad00[0x5C];
    u32 mUnk5C;  // 0x5C
};

u32 Fn_7100CCB734(ObjCCB734* self, u8* a1) __asm__("Fn_7100CCB734");

// 0x7100CCB734
u32 Fn_7100CCB734(ObjCCB734* self, u8* a1) {
    u32 v0 = self->mUnk5C;
    u32 m115;
    u64 m116;
    if ((u32)(v0 + 1) == 0) {
        m115 = 0;
        m116 = 0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u8* t2 = (u8*)((u64)((u8*)t1) + 0x570160ull);
        u64 v1 = At<u64>(t2, 0);
        u32 m95;
        u64 m96;
        if (v1 == 0) {
            m95 = 0;
            m96 = t1;
        } else {
            u32 v2 = At<u32>(v1, 0x18);
            u32 m74;
            u64 m75;
            if (v2 != v0) {
                m74 = 0;
                m75 = (u64)v2;
            } else {
                u32 t3 = (u32)(((u32)At<u8>(v1, 0x1C)) & 6);
                u32 m53;
                u64 m54;
                if (t3 != 2) {
                    m53 = 0;
                    m54 = (u64)v2;
                } else {
                    u64 r0 = ((u64 (*)(u64))(At<u64>(At<u8*>(v1, 0), 0x10)))(v1);
                    u32 m32;
                    u64 m33;
                    if ((u32)r0 != 0xF15F355Cu) {
                        m32 = 0;
                        m33 = 0;
                    } else {
                        u8* t4 = (u8*)((u64)(a1) + 0x6F0260ull);
                        u8* v6 = At<u8*>(t4, 0);
                        u8* v8 = At<u8*>(At<u8*>(v1, 0x20), 0x90);
                        u8* v9 = At<u8*>(v6, 0);
                        u8* v10 = At<u8*>(v8, 0x10);
                        u8* v11 = At<u8*>(v9, 0x10);
                        u32 m21;
                        if (v10 == v11) {
                            u64 v12 = At<u64>(v8, 0x18);
                            u64 v13 = At<u64>(v9, 0x18);
                            u32 m10;
                            if (v12 != v13) {
                                u64 v14 = G_7101874DF8;
                                u64 r1 = IsDerived0D9714(v14, v9 + 0x10, v8 + 0x10, JUNK_X(3), JUNK_X(4));
                                u32 t5 = (u32)((u32)r1 ^ 1);
                                m10 = t5;
                            } else {
                                m10 = 0;
                            }
                            m21 = m10;
                        } else {
                            u64 r2 = IsDerived0D9714(G_7101874DF8, v9 + 0x10, v8 + 0x10, JUNK_X(3), JUNK_X(4));
                            u32 t6 = (u32)((u32)r2 ^ 1);
                            m21 = t6;
                        }
                        m32 = 1;
                        m33 = (u64)m21;
                    }
                    m53 = m32;
                    m54 = m33;
                }
                m74 = m53;
                m75 = m54;
            }
            m95 = m74;
            m96 = m75;
        }
        m115 = m95;
        m116 = m96;
    }
    u32 t7 = (u32)(m115 & (u32)m116);
    return t7;
}
