// Asks every item a source lists for a hit on the context's key (filling a stack pointer array whose
// capacity is the last one any such array grew to) and lets the first hit's target handle it.
// Names are guesses.
#include "types.h"

struct PtrArray5A4BA8 {
    s16 mCount;     // 0x00
    s16 mUnk02;     // 0x02
    s16 mCapacity;  // 0x04
    u8 mUnk06;
    u8 mFlags;      // 0x07, low 7 bits: owned heap buffer
    void** mItems;  // 0x08
};

void FreePtrArray5A4BA8(PtrArray5A4BA8* a) __asm__("Fn_71000F0194");

extern s32 gPtrArrayLastCapacity5A4BA8 __asm__("g_7101826E4C");

struct Ctx5A4BA8;
struct Hit5A4BA8;

struct Target5A4BA8 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual void vB0();
    virtual void vB8();
    virtual void vC0();
    virtual void vC8();
    virtual void vD0();
    virtual void vD8();
    virtual void vE0();
    virtual bool Handle(void* arg, Hit5A4BA8* hit, Ctx5A4BA8* ctx);  // 0xE8
};

struct Hit5A4BA8 {
    u8 unk00[8];
    Target5A4BA8** mTarget;  // 0x08
};

struct Item5A4BA8 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual Hit5A4BA8* Find(s32 key, PtrArray5A4BA8* out);  // 0x88
};

struct Source5A4BA8 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual s32 Count();                        // 0xA0
    virtual bool List(s32 n, Item5A4BA8** out);  // 0xA8
};

struct Key5A4BA8 {
    u8 unk00[0x14];
    s16 mKey;  // 0x14
};

struct Ctx5A4BA8 {
    u8 unk00[0x28];
    Key5A4BA8* mKey;        // 0x28
    Source5A4BA8* mSource;  // 0x30
};

bool FindFirst5A4BA8(void* self, void* arg, Ctx5A4BA8* ctx) __asm__("Fn_71005A4BA8");

// 0x71005A4BA8
bool FindFirst5A4BA8(void* self, void* arg, Ctx5A4BA8* ctx) {
    Source5A4BA8* source = ctx->mSource;
    s32 n = source->Count();
    if (n < 1)
        return false;
    Item5A4BA8** items = (Item5A4BA8**)__builtin_alloca((u64)(u32)n * 8);
    if (!source->List(n, items))
        return false;
    s32 key = ctx->mKey->mKey;
    s32 cap = gPtrArrayLastCapacity5A4BA8;
    PtrArray5A4BA8 arr;
    void** buffer = (void**)__builtin_alloca((s64)cap * 8);
    arr.mCount = 0;
    arr.mUnk02 = -1;
    arr.mCapacity = (s16)cap;
    arr.mUnk06 = 0;
    arr.mFlags = 0;
    arr.mItems = buffer;
    bool result;
    Hit5A4BA8* hit;
    for (u64 left = (u32)n; left != 0; items++, left--) {
        hit = (*items)->Find(key, &arr);
        if (hit)
            goto found;
    }
    result = false;
    goto done;
found:
    result = (*hit->mTarget)->Handle(arg, hit, ctx);
done:
    if (arr.mFlags & 0x7f)
        FreePtrArray5A4BA8(&arr);  // cold
    return result;
}
