// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern ENGINE_API u8 Got_7101823BD8[];  // GOT entry 0x7101823BD8
void ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void ConstructTripleVectors(void*, void*) __asm__("_ZN13TripleVectorsC1ERKS_");

struct Obj470F80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
};

void Init470F80(Obj470F80* self, u8* a1);

// 0x7100470F80
void Init470F80(Obj470F80* self, u8* a1) {
    self->mUnk00 = ((u8*)((u64)Got_7101823BD8)) + 0x10;
    At<Copy8<24>>(self, 0x8) = At<Copy8<24>>(a1, 0x8);
    ConstructAssetRef((u8*)self + 0x20, (u8*)a1 + 0x20);
    At<Copy8<24>>(self, 0x30) = At<Copy8<24>>(a1, 0x30);
    ConstructTripleVectors((u8*)self + 0x48, (u8*)a1 + 0x48);
    u64 v7 = At<u64>(a1, 0x78);
    u64 v8 = At<u64>(a1, 0x80);
    At<u32>(self, 0x87) = At<u32>(a1, 0x87);
    self->mUnk78 = v7;
    self->mUnk80 = v8;
}
