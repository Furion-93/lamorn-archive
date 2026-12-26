// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 Vtable_7101810748[] __asm__("g_7101810748");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void ConstructStringPairAADDA0(void*) __asm__("_ZN16StringPairAADDA0C2Ev");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjB265C8 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x164];
    u64 mUnk1A8;  // 0x1A8
    u64 mUnk1B0;  // 0x1B0
    u8 mPad1B8[0x60];
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
    u64 mUnk228;  // 0x228
    u64 mUnk230;  // 0x230
    u64 mUnk238;  // 0x238
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
    f32 mUnk264;  // 0x264
    f32 mUnk268;  // 0x268
    f32 mUnk26C;  // 0x26C
    f32 mUnk270;  // 0x270
    u8 mUnk274;  // 0x274
};

void Fn_7100B265C8(ObjB265C8* self) __asm__("Fn_7100B265C8");

// 0x7100B265C8
void Fn_7100B265C8(ObjB265C8* self) {
    self->mVtable = Vtable_7101810748;
    u32 v0 = At<u32>(kNoRef, 0x10);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    self->mUnk08 = v1;
    self->mUnk10 = v2;
    self->mUnk18 = v0;
    At<u64>(self, 0x1C) = v1;
    u64 v3 = At<u64>(kNoRef, 0x8);
    u32 v4 = At<u32>(kNoRef, 0x10);
    At<u64>(self, 0x24) = v3;
    self->mUnk2C = v4;
    self->mUnk30 = v1;
    self->mUnk38 = v3;
    self->mUnk40 = v4;
    u8* early1 = (u8*)self + 0xC8;
    RawMemset((u8*)self + 0x48, 0, 0x80);
    new (early1) Result(MakeString(kEmptyText));
    new ((u8*)self + 0xE0) Result(MakeString(kEmptyText));
    InitIdRefs50D52C((u8*)self + 0xF8);
    ResetValueRange((u8*)self + 0x178);
    self->mUnk1A8 = 0;
    self->mUnk1B0 = 0;
    ConstructStringPairAADDA0((u8*)self + 0x1B8);
    ConstructStringPairAADDA0((u8*)self + 0x1E8);
    self->mUnk218 = 0;
    self->mUnk220 = 0;
    self->mUnk228 = 0;
    self->mUnk230 = 0;
    self->mUnk238 = 0;
    self->mUnk240 = 0;
    self->mUnk248 = 0;
    self->mUnk250 = 0;
    self->mUnk258 = 1;
    self->mUnk25C = 5.0f;
    self->mUnk260 = 16.0f;
    self->mUnk264 = 1.0f;
    self->mUnk268 = 4.0f;
    self->mUnk26C = 0.0f;
    self->mUnk270 = 20.0f;
    self->mUnk274 = 0;
}
