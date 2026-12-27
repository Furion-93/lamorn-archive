// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f BoxCenter048F28(void*) __asm__("_Z15BoxCenter048F28PK9Box048F28");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 IdSlotOwner76E104_Find(void*, s32) __asm__("_ZN17IdSlotOwner76E1044FindEi");
u32 ValuesE9029C_Get(void*, u32) __asm__("_ZNK12ValuesE9029C3GetEj");

struct Obj10C5010;

struct Ret10C5010 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

struct Arg1_10C5010 {
    u8 mPad00[0x1C0];
    u32 mUnk1C0;  // 0x1C0
};

struct Arg2_10C5010 {
    u32 mUnk00;  // 0x00
};

Ret10C5010 Fn_71010C5010(Obj10C5010* self, Arg1_10C5010* a1, Arg2_10C5010* a2, u32 a3) __asm__("Fn_71010C5010");

// 0x71010C5010
Ret10C5010 Fn_71010C5010(Obj10C5010* self, Arg1_10C5010* a1, Arg2_10C5010* a2, u32 a3) {  // hot
    Ret10C5010 ret;
    ret.mUnk0C = 0;
    u64 m34;  // warm 1
    u64 m26;
    switch (a3) {
    case 0:
        {
            At<u32>(&ret, 0x8) = 0;  // count 197
            At<u64>(&ret, 0x0) = 0;  // count 197
            ret.mUnk0C = 1;  // count 197
            m26 = (u64)self;
        }
        break;
    case 1:
        {
            u64 r0 = FindAliveEntity31DF70((u8*)self + 0x38, (u64)a1->mUnk1C0);  // count 194
            if (r0 != 0) {  // count 194
                u8* v1 = At<u8*>(r0, 0x20);
                if (0 != v1) {
                    u8* v2 = At<u8*>(v1, 0x38);
                    u32 v4 = At<u32>(v2, 0x44);
                    At<u64>(&ret, 0x0) = At<u64>(v2, 0x3C);
                    At<u32>(&ret, 0x8) = v4;
                    ret.mUnk0C = 1;
                }
            }
            m26 = r0;
        }
        break;
    case 2:
        {
            u32 r1 = ValuesE9029C_Get(a1, 0);  // count 191
            u8* r2 = (u8*)(FindAliveEntity31DF70((u8*)self + 0x38, (u64)r1));  // count 191  // cold
            if ((u64)r2 != 0) {  // count 191
                u8* v5 = At<u8*>(r2, 0x20);
                if (v5 != 0) {
                    u8* v6 = At<u8*>(v5, 0x38);
                    u32 v8 = At<u32>(v6, 0x44);
                    At<u64>(&ret, 0x0) = At<u64>(v6, 0x3C);
                    At<u32>(&ret, 0x8) = v8;
                    ret.mUnk0C = 1;
                }
            }
            m26 = (u64)r2;
        }
        break;
    case 3:
        {
            u64 r3 = IdSlotOwner76E104_Find(a1, 0x34);  // count 170
            u32 m19;  // count 170
            if (r3 == 0) {  // count 170
                m19 = r3;
            } else {
                u32 v9 = At<u8>(r3, 0x18);  // count 167
                u64 m12;  // count 167
                if (v9 == 0) {  // count 167
                    u64 r4 = FindKind7AA90231(self, (u64)a2->mUnk00);  // count 158
                    s64 m6;  // count 158
                    if (r4 == 0) {  // count 158
                        m6 = r4;  // warm 1
                    } else {
                        u64 v12 = (u64)VtableEntry(r4, 0x88);  // count 155
                        Floats3f r5 = ((Floats3f (*)(u64, void*, void*))v12)(r4, self, a1);  // count 155
                        At<f32>(&ret, 0x0) = r5.f0;  // count 155
                        At<f32>(&ret, 0x4) = r5.f1;
                        At<f32>(&ret, 0x8) = r5.f2;
                        ret.mUnk0C = 1;
                        m6 = 0;
                    }
                    m12 = m6;
                } else {
                    Floats3f r6 = BoxCenter048F28((u8*)r3 + 0x34);  // count 164
                    At<f32>(&ret, 0x0) = r6.f0;  // count 164
                    m12 = 0;
                    At<f32>(&ret, 0x4) = r6.f1;
                    At<f32>(&ret, 0x8) = r6.f2;
                    ret.mUnk0C = 1;
                }
                m19 = m12;
            }
            m26 = m19;
        }
        break;
    default:
        {
            m34 = (u64)self;
            break;
        }
    }
    m34 = m26;
    return ret;
}
