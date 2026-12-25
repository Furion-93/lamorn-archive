// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002CF49C(u64, void*) __asm__("Fn_71002CF49C");
u64 Fn_71003D9C68(u64, void*, u64) __asm__("Fn_71003D9C68");
u64 Fn_71009F06F0(u64, void*) __asm__("Fn_71009F06F0");
u64 Fn_71010302E4(u64, void*) __asm__("Fn_71010302E4");
u64 Fn_710133AFE4(u64, void*) __asm__("Fn_710133AFE4");
u64 Fn_CastEntity673A64(u64) __asm__("_Z16CastEntity673A64P10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj133A864 {
    u8 mPad0[0xC4];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x1C8];
    u32 mUnk290;  // 0x290
    u32 mUnk294;  // 0x294
};

u64 Init133A864(Obj133A864* self, u8* a1, u8* a2, u8* a3);

// 0x710133A864
u64 Init133A864(Obj133A864* self, u8* a1, u8* a2, u8* a3) {
    At<u32>(a2, 0x0) = 0xFFFFFFFF;
    At<u8>(a3, 0x0) = 0x0;
    u32 v0 = self->mUnk290;
    u64 m19;
    if ((u32)(v0 + 0x1u) == 0) {
        m19 = (u64)(u64)self;
    } else {
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 m17;
        if (r0 == 0) {
            m17 = r0;
        } else {
            u64 v1 = At<u64>((void*)r0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x10);
            u64 r1 = ((u64 (*)(u64))v2)(r0);
            u64 m13;
            if ((u32)r1 != 0xD898656Du) {
                m13 = r1;
            } else {
                u32 v3 = self->mUnk294;  // cold
                u64 m0;  // cold
                if (v3 == 0) {  // cold
                    u64 r2 = Fn_71010302E4(r0, (u8*)a1 + 0x38);  // cold
                    m0 = r2;  // cold
                } else {  // cold
                    u64 r3 = Fn_71009F06F0(r0, (u8*)a1 + 0x38);  // cold
                    m0 = r3;  // cold
                }
                At<u32>(a2, 0x0) = (u32)m0;  // cold
                u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)(u32)m0);  // cold
                u64 m10;  // cold
                if (r4 == 0) {  // cold
                    m10 = r4;  // cold
                } else {  // cold
                    u64 v4 = At<u64>((void*)r4, 0x20);  // cold
                    u64 m7;  // cold
                    if (v4 == 0) {  // cold
                        m7 = v4;  // cold
                    } else {  // cold
                        u64 r5 = Fn_710133AFE4(v4, a1);  // cold
                        u64 m4;  // cold
                        if (r5 == 0) {  // cold
                            m4 = r5;  // cold
                        } else {  // cold
                            u64 v5 = At<u64>((void*)r5, 0x30);  // cold
                            u32 v6 = (u32)At<u8>((void*)v5, 0x30);  // cold
                            At<u8>(a3, 0x0) = (u8)v6;  // cold
                            u32 v7 = self->mUnkC4;  // cold
                            u64 r6 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v7);  // cold
                            u64 r7 = Fn_CastEntity673A64(r6);  // cold
                            u64 m2;  // cold
                            if (v6 == 0) {  // cold
                                u64 r8 = Fn_71003D9C68(r7, a1, r5);  // cold
                                m2 = r8;  // cold
                            } else {  // cold
                                u64 r9 = Fn_71002CF49C(r7, a1);  // cold
                                m2 = r9;  // cold
                            }
                            m4 = m2;  // cold
                        }
                        m7 = m4;  // cold
                    }
                    m10 = m7;  // cold
                }
                u32 v8 = At<u32>(a2, 0x0);  // cold
                self->mUnk290 = v8;  // cold
                m13 = m10;  // cold
            }
            m17 = m13;
        }
        m19 = m17;
    }
    return m19;
}
