// Asks every item a source lists for a hit on the context's key (filling a stack pointer array whose
// capacity is the last one any such array grew to) and lets the first hit's target handle it.
// Names are guesses.
#include "types.h"

struct PtrArray {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07, low 7 bits: owned heap buffer
    void** mItems;  // 0x08
};

void FreePtrArray(PtrArray* a) __asm__("Fn_71000F0194");

extern s32 gPtrArrayLastCapacity __asm__("g_7101826E4C");

struct Ctx;
struct Hit;

struct Target {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void UnkC0();
    virtual void UnkC8();
    virtual void UnkD0();
    virtual void UnkD8();
    virtual void UnkE0();
    virtual bool Handle(void* arg, Hit* hit, Ctx* ctx);  // 0xE8
};

struct Hit {
    u8 unk00[8];
    Target** mTarget;  // 0x08
};

struct Item {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual Hit* Find(s32 key, PtrArray* out);  // 0x88
};

struct Source {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual s32 Count();                        // 0xA0
    virtual bool List(s32 n, Item** out);  // 0xA8
};

struct Key {
    u8 unk00[0x14];
    s16 mKey;  // 0x14
};

struct Ctx {
    u8 unk00[0x28];
    Key* mKey;        // 0x28
    Source* mSource;  // 0x30
};

bool FindFirst(void* self, void* arg, Ctx* ctx) __asm__("Fn_71005A4BA8");

// 0x71005A4BA8
bool FindFirst(void* self, void* arg, Ctx* ctx) {
    Source* source = ctx->mSource;
    s32 n = source->Count();
    if (n < 1)
        return false;
    Item** items = (Item**)__builtin_alloca((u64)(u32)n * 8);
    if (!source->List(n, items))
        return false;
    s32 key = ctx->mKey->mKey;
    s32 cap = gPtrArrayLastCapacity;
    PtrArray arr;
    void** buffer = (void**)__builtin_alloca((s64)cap * 8);
    arr.mCount = 0;
    arr.mUnk02 = -1;
    arr.mCapacity = (s16)cap;
    arr.mUnk06 = 0;
    arr.mFlags = 0;
    arr.mItems = buffer;
    Hit* hit = nullptr;
    for (u64 left = (u32)n; left != 0; items++, left--) {
        hit = (*items)->Find(key, &arr);
        if (hit)
            break;
    }
    bool result = hit && (*hit->mTarget)->Handle(arg, hit, ctx);
    if (arr.mFlags & 0x7f)
        FreePtrArray(&arr);  // cold
    return result;
}
