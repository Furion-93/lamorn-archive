// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_IdSlotOwner76E104_Find(void*, s32) __asm__("_ZN17IdSlotOwner76E1044FindEi");
u32 Fn_ValuesE9029C_Get(void*, u32) __asm__("_ZNK12ValuesE9029C3GetEj");

struct Obj10C5010 {
    u8 mData[1];
};

struct Ret10C5010 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret10C5010 Fn_71010C5010(Obj10C5010* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71010C5010");

// 0x71010C5010
Ret10C5010 Fn_71010C5010(Obj10C5010* self, u8* a1, u8* a2, u64 a3) {
    Ret10C5010 ret;
    ret.mUnk0C = 0x0;
    u64 m34;
    if ((u32)a3 > 0x3u) {
        m34 = (u64)(u64)self;
    } else {
        u64 m26;
        switch ((u32)a3) {
        case 0:
            {
                At<u32>(&ret, 0x8) = 0x0;
                At<u64>(&ret, 0x0) = 0x0;
                ret.mUnk0C = 0x1;
                m26 = (u64)(u64)self;
            }
            break;
        case 1:
            {
                u32 v0 = At<u32>(a1, 0x1C0);
                u64 r0 = Fn_FindAliveEntity31DF70((u8*)self + 0x38, (u64)v0);
                if (!(r0 == 0)) {
                    u64 v1 = At<u64>((void*)r0, 0x20);
                    if (!(v1 == 0)) {
                        u64 v2 = At<u64>((void*)v1, 0x38);
                        u64 v3 = At<u64>((void*)v2, 0x3C);
                        u32 v4 = At<u32>((void*)v2, 0x44);
                        At<u64>(&ret, 0x0) = v3;
                        At<u32>(&ret, 0x8) = v4;
                        ret.mUnk0C = 0x1;
                    }
                }
                m26 = r0;
            }
            break;
        case 2:
            {
                u32 r1 = Fn_ValuesE9029C_Get(a1, 0x0);
                u64 r2 = Fn_FindAliveEntity31DF70((u8*)self + 0x38, (u64)r1);
                if (!(r2 == 0)) {
                    u64 v5 = At<u64>((void*)r2, 0x20);
                    if (!(v5 == 0)) {
                        u64 v6 = At<u64>((void*)v5, 0x38);
                        u64 v7 = At<u64>((void*)v6, 0x3C);
                        u32 v8 = At<u32>((void*)v6, 0x44);
                        At<u64>(&ret, 0x0) = v7;
                        At<u32>(&ret, 0x8) = v8;
                        ret.mUnk0C = 0x1;
                    }
                }
                m26 = r2;
            }
            break;
        case 3:
            {
                u64 r3 = Fn_IdSlotOwner76E104_Find(a1, 0x34);
                u64 m19;
                if (r3 == 0) {
                    m19 = r3;
                } else {
                    u32 v9 = (u32)At<u8>((void*)r3, 0x18);
                    u64 m12;
                    if (v9 == 0) {
                        u32 v10 = At<u32>(a2, 0x0);
                        u64 r4 = Fn_FindKind7AA90231(self, (u64)v10);
                        u64 m6;
                        if (r4 == 0) {
                            m6 = r4;
                        } else {
                            u64 v11 = At<u64>((void*)r4, 0x0);
                            u64 v12 = At<u64>((void*)v11, 0x88);
                            Floats3f r5 = ((Floats3f (*)(u64, void*, void*))v12)(r4, self, a1);
                            At<f32>(&ret, 0x0) = r5.f0;
                            At<f32>(&ret, 0x4) = r5.f1;
                            At<f32>(&ret, 0x8) = r5.f2;
                            ret.mUnk0C = 0x1;
                            m6 = 0x0;
                        }
                        m12 = m6;
                    } else {
                        Floats3f r6 = Fn_BoxCenter048F28((u8*)r3 + 0x34);
                        At<f32>(&ret, 0x0) = r6.f0;
                        At<f32>(&ret, 0x4) = r6.f1;
                        At<f32>(&ret, 0x8) = r6.f2;
                        ret.mUnk0C = 0x1;
                        m12 = 0x0;
                    }
                    m19 = m12;
                }
                m26 = m19;
            }
            break;
        }
        m34 = m26;
    }
    return ret;
}
