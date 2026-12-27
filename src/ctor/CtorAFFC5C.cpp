// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gLoader[] __asm__("g_7101874E00") __attribute__((aligned(8)));
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
u32 GetMask() __asm__("Fn_7100611010");
u64 Fn_71006DCB30(void*, void*, u64, u32, u64, u64, f32) __asm__("Fn_71006DCB30");
u64 Fn_7100AFFD80(void*, void*) __asm__("Fn_7100AFFD80");
void InitEntry534318(void*, u64, void*, u64, u64) __asm__("_Z15InitEntry534318P11Entry534318jPK7Value16S3_Pv");
Result LoadAsset6DCDA8(u64, void*) __asm__("_Z15LoadAsset6DCDA8P17AssetLoader6DCDA8PK16AssetEntry6DCDA8");

struct ObjAFFC5C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

struct Arg1_AFFC5C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_AFFC5C {
    u8 mPad00[0x18];
    u8 mUnk18;  // 0x18
};

struct Arg3_AFFC5C {
    u64 mUnk00;  // 0x00
};

void Fn_7100AFFC5C(ObjAFFC5C* self, Arg1_AFFC5C* a1, Arg2_AFFC5C* a2, Arg3_AFFC5C* a3) __asm__("Fn_7100AFFC5C");

// 0x7100AFFC5C
void Fn_7100AFFC5C(ObjAFFC5C* self, Arg1_AFFC5C* a1, Arg2_AFFC5C* a2, Arg3_AFFC5C* a3) {
    alignas(16) u8 loc30[0x20];
    alignas(16) u8 loc0[0x30];
    if (a2->mUnk18 != 0) {
        Fn_7100019F00(a2);  // cold
    }
    a2->mUnk18 = 0;
    if (a1->mUnk00 != 0) {
        u64 v11 = At<u64>(gLoader, 0);
        u64 r9 = ContextOf((u64)(self->mUnk20));
        InitEntry534318(loc0, 0x47454E50, a1, r9, 0);
        new (loc30) Result(LoadAsset6DCDA8(v11, loc0));
        Fn_7100AFFD80(a2, loc30);
        if (At<u8>(loc30, 0x18) != 0) {
            Fn_7100019F00(loc30);
        }
        if (a2->mUnk18 != 0) {
            At<u64>(loc0, 0x0) = 0x200000001;
            u32 r14 = GetMask();
            u64 r15 = Fn_71006DCB30(a2, loc0, 0, 0, 0, (u64)r14, 0.0f);
            u64 v14 = a3->mUnk00;
            if (v14 != r15) {
                a3->mUnk00 = r15;  // count 1
                if (v14 != 0) {  // count 1
                    ((u64 (*)(u64))VtableEntry(v14, 0x8))(v14);  // count 1
                }
            }
        }
    } else if (a1->mUnk08 != 0) {
        u64 v4 = At<u64>(gLoader, 0);  // cold
        u64 r1 = ContextOf((u64)(self->mUnk20));  // cold
        InitEntry534318(loc0, 0x47454E50, a1, r1, 0);  // cold
        new (loc30) Result(LoadAsset6DCDA8(v4, loc0));  // cold
        Fn_7100AFFD80(a2, loc30);  // cold
        if (At<u8>(loc30, 0x18) != 0) {  // cold
            Fn_7100019F00(loc30);  // cold
        }
        if (a2->mUnk18 != 0) {  // cold
            At<u64>(loc0, 0x0) = 0x200000001;  // cold
            u32 r6 = GetMask();  // cold
            u64 r7 = Fn_71006DCB30(a2, loc0, 0, 0, 0, (u64)r6, 0.0f);  // cold
            u64 v7 = a3->mUnk00;  // cold
            if (v7 != r7) {  // cold
                a3->mUnk00 = r7;  // cold
                if (v7 != 0) {  // cold
                    ((u64 (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                }
            }
        }
    }
}
