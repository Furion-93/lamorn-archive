// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_710058FD68(void*, u64) __asm__("Fn_710058FD68");
Floats3f Init58FC10(void*, u64, void*) __asm__("_Z10Init58FC10P9Obj58FC10PhS1_mmmmm");
Result MakeMsg5718A0(u64, u64, u64, void*, u64) __asm__("_Z13MakeMsg5718A0jjjRK10TSharedPtrIvEj");
void ReleaseRef5718E0(void*) __asm__("_Z16ReleaseRef5718E0P15RefHolder5718E0");
Result Shape6F0A48_Bounds(void*, u64, f32, f32, f32) __asm__("_ZNK11Shape6F0A486BoundsERK14Cylinder6F0A48");

struct ObjFC0B30 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x2A8];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
    u64 mUnk2F0;  // 0x2F0
    u8 mUnk2F8;  // 0x2F8
};

u32 InitFC0B30(ObjFC0B30* self, u64 a1, u8* a2);

// 0x7100FC0B30
u32 InitFC0B30(ObjFC0B30* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x80];
    u32 v1 = At<u32>(a2, 0x18);
    u32 v2 = At<u8>((u8*)self->mUnk30, 0x64);
    u64 v3 = At<u64>(gNullOwner, 0);
    u32 v4 = self->mUnk18;
    At<u64>(frame, 0x8) = 0;
    At<u64>(frame, 0x10) = v3;
    ADD_REF_COUNT(v3);
    u64 t4 = (v2 == 0) ? 0x49434D50ull : 0x41434D50ull;
    new (frame + 0x28) Result(MakeMsg5718A0(t4, (u64)v1, (u64)v4, frame + 0x8, 0));
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x10)) <= 0) {
        u64 v6 = At<u64>(frame, 0x10);  // cold
        ((void (*)(u64))(At<u64>(At<u8*>(v6, 0), 0x8)))(v6);  // cold
    }
    Floats3f r2 = Init58FC10(self, a1, frame + 0x28);
    u8* v9 = (u8*)self->mUnk30;
    if (((u32)At<u8>(v9, 0x65)) != 0) {
        u64 v11 = At<u64>(v9, 0x48);
        if (v11 != 0) {
            new (frame + 0x8) Result(Shape6F0A48_Bounds(self, v11, r2.f0, r2.f1, r2.f2));
            if (!((u64)((u64)self + 0x2E0) == (u64)(frame + 0x8))) {
                if (((u32)At<u8>(frame, 0x20)) != 0) {
                    u64 v13 = At<u64>(frame, 0x8);  // cold
                    u64 v14 = At<u64>(frame, 0x10);  // cold
                    u32 v15 = self->mUnk2F8;  // cold
                    self->mUnk2E0 = v13;  // cold
                    self->mUnk2E8 = v14;  // cold
                    self->mUnk2F0 = At<u64>(frame, 0x18);  // cold
                    if (v15 == 0) {  // cold
                        self->mUnk2F8 = 1;  // cold
                    }
                } else {
                    self->mUnk2F8 = 0;
                }
            }
        }
    }
    Fn_710058FD68(self, a1);
    ReleaseRef5718E0(frame + 0x28);
    return 0;
}
