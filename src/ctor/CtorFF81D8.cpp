// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
u64 Fn_71006B7570(u64) __asm__("Fn_71006B7570");
void Fn_7100F4F864(u64, u32) __asm__("Fn_7100F4F864");
Result Fn_7100FF8730(void*, void*) __asm__("Fn_7100FF8730");
u64 TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjFF81D8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

struct Arg1_FF81D8 {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
    u64 mUnk6F0290;  // 0x6F0290
};

void Fn_7100FF81D8(ObjFF81D8* self, Arg1_FF81D8* a1) __asm__("Fn_7100FF81D8");

// 0x7100FF81D8
void Fn_7100FF81D8(ObjFF81D8* self, Arg1_FF81D8* a1) {
    alignas(1) u8 loc10[0x20];
    alignas(8) u8 loc8[0x8];
    u64 v0 = a1->mUnk6F0288;
    u64 v1 = a1->mUnk6F0290;
    auto rhs = 0x18;
    auto lhs = ((u8*)self->mUnk30);
    new (loc10) Result(FetchKeyRefs(Opaque(v0), v1, rhs + lhs, self));
    new (loc8) Result(Fn_7100FF8730(loc10, loc10 + 0x10));
    u64 v3 = At<u64>(loc8, 0);
    At<u64>(loc8, 0) = 0;
    u64 v4 = self->mUnk40;
    if (v4 != v3) {
        self->mUnk40 = v3;
        if (v4 != 0) {
            Fn_71006B7570(v4);
            u64 v5 = At<u64>(loc8, 0);
            if (v5 != 0) {
                At<u64>(loc8, 0) = 0;
                Fn_71006B7570(v5);
            }
        }
    }
    Fn_7100F4F864(self->mUnk40, 1);
    At<u32>((u64)(self->mUnk40), 0x124) = FloatBits(120.0f);
    u64 v9 = self->mUnk40;
    u64 v8 = self->mUnk30;
    At<f32>(v9, 0x128) = At<f32>(v8, 0x98);
    u64 v12 = self->mUnk40;
    u64 v11 = self->mUnk30;
    f32 v13 = At<f32>(v11, 0x9C);
    At<f32>(v12, 0x12C) = v13;
    At<u32>(self->mUnk40, 0x138) = FloatBits(2.0f);
    u64 v15 = self->mUnk40;
    At<u8>(v15, 0x17B) = 1;
    u64 v16 = self->mUnk30;
    u32 v17 = At<u8>(v16, 0xA0);
    if (v17 != 0) {
        u64 v18 = self->mUnk40;
        At<u8>(v18, 0x17A) = 1;
        u64 v19 = At<u64>(v16, 0x8);
        u32 v20 = At<u32>(v16, 0x10);
        At<u32>(v18, 0x114) = v20;
        At<u64>(v18, 0x10C) = v19;
    }
    TwoRefs5AD400_Release(loc10);
}
