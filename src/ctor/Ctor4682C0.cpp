// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100128C84(void*, u32) __asm__("Fn_7100128C84");
Floats4f Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u32) __asm__("Fn_7100128E5C");
void Fn_71001290F0(void*, u32) __asm__("Fn_71001290F0");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
Result Fn_7100129388(void*) __asm__("Fn_7100129388");
void Free(u64) __asm__("_Z4FreePv");
void Get4683D0(void*, u32, u32) __asm__("_Z9Get4683D0P9Obj4683D0jj");

struct Obj4682C0 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
};

void Init4682C0(Obj4682C0* self);

// 0x71004682C0
void Init4682C0(Obj4682C0* self) {
    alignas(8) u8 loc18[0x178];
    alignas(8) u8 loc8[0x10];
    Fn_7100128E5C((loc18 + 0x68), 4);
    Get4683D0((loc18 + 0x68), 0x10, 0x28);
    Get4683D0((loc18 + 0x68), 0x11, 0x28);
    Get4683D0((loc18 + 0x68), 0x12, 0x28);
    Get4683D0((loc18 + 0x68), 0xF, 0x28);
    Fn_71001290F0((loc18 + 0x68), 1);
    Fn_7100129120((loc18 + 0x68));
    u64 r7 = Fn_7100128C84((loc18 + 0x68), 0);
    u64 v0 = At<u64>(loc18, 0x168);
    self->mUnk68 = (u32)r7;
    u64 v1 = (u64)(s32)At<u32>(loc18, 0x68);
    At<u64>(loc8, 0) = v0;
    At<u64>(loc8, 0x8) = v1;
    new ((loc18 + 0)) Result(Fn_7100129388((loc8 + 0)));
    Floats4f r9 = Fn_7100128C90(self, (loc18 + 0));
    if (((u32)At<u8>(loc18, 0x60)) != 0) {
        if (!((s32)At<u32>(loc18, 0) < (s32)1)) {
            f32 l0 = r9.f0;
            f32 l1 = r9.f1;
            f32 l2 = r9.f2;
            f32 l3 = r9.f3;
            u64 l4 = (u64)(loc18 + 0x8);
            u64 l5 = 0;
            u64 l6 = 0;
            u64 l7 = (u64)(loc18 + 0x8);
            for (;;) {
                Floats4f r10 = ((Floats4f (*)(u64))At<u64>(At<u8*>(loc18, 0x8), 0))((u64)(loc18 + 0x8));
                u64 v6 = (u64)(s32)At<u32>(loc18, 0);
                if ((s64)(u64)((u8*)l6 + 0x1) < (s64)v6) {
                    l0 = r10.f0;
                    l1 = r10.f1;
                    l2 = r10.f2;
                    l3 = r10.f3;
                    l4 = l7 + 0x28;
                    l5 = 0;
                    l6 = l6 + 0x1;
                    l7 = l7 + 0x28;
                    continue;
                }
                break;
            }
        }
    }
    Free(At<u64>(loc18, 0x160));
}
