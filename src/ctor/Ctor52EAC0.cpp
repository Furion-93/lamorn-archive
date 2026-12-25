// Adds an object built from a named definition: the definition whose FNV-1a name hash matches (owner's table at
// m08->m08->+0x98) fills a list of counted parts (Init52EEF4); none, or an empty list, gives 0xFE. Otherwise a
// 0x15C0-byte object is constructed (Init5300C0) with the next id (+0x20, returned), the label's index
// (LookupName632F00, -1 without a label) and the arguments, and inserted into the array at +0x10 sorted by its
// key byte (+0x1598); the parts are released. Called from Init52BDDC. Names are guesses.
// equiv: REAL-EQUAL 91 % with tools/synth/Add52EAC0.py (--real --no-step-in --native
// 0x710052EE94,0x7100533258,0x7100532B60,0x7100532BA0); a wrong hash or insert position is caught. equiv does
// not compare the constructor's stack arguments (9th and later): checked by hand against the original's stores.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/String.h"

void Free(void* ptr);  // 0x7100002A38

struct CountedOwner52EE94;
void ReleaseCountedOwner(CountedOwner52EE94* c);  // 0x710052EE94

// a name passed by value: the characters, the block that owns them (counted), the length
struct Name52EAC0 {
    const u8* mData;
    StringBuffer* mBuffer;
    s32 mLength;
};

struct Parts52EAC0 {
    s32 mCount;
    s32 mCapacity;
    CountedOwner52EE94** mData;
};

struct Def52EAC0 {
    u8 _00[0x18];
    u32 mHash;  // 0x18
};
void FillParts52EEF4(Def52EAC0* def, Parts52EAC0* out) __asm__("_Z10Init52EEF4P9Obj52EEF4Ph");  // 0x710052EEF4

struct DefTable52EAC0 {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    Def52EAC0** mData;       // 0x18
};

struct Owner632F00;
s32 LookupName632F00(Owner632F00* o, const String* name, s32 kind);  // 0x7100632F00

struct Inner52EAC0 {
    u8 _00[0x98];
    DefTable52EAC0* mDefs;  // 0x98
};

struct Ctx52EAC0 {
    u8 _00[8];
    Inner52EAC0* mInner;  // 0x08
};

struct Item52EAC0 {
    u8 _00[0x1598];
    u8 mKey;  // 0x1598
};

struct Items52EAC0 {
    s32 mCount;
    s32 mCapacity;
    Item52EAC0** mData;
};

struct Self52EAC0 {
    void* m00;                // 0x00
    Ctx52EAC0* mCtx;          // 0x08
    Items52EAC0 mItems;       // 0x10
    u8 mNextId;               // 0x20
};

void Construct5300C0(Item52EAC0* item, void* a1, void* m00, Ctx52EAC0* ctx, Parts52EAC0* parts, u32 a3, u32 a4,
                     void* a5, u8* id, const Name52EAC0* name, u8 flag, u32 index, u32 a6, void* a7, f32 f) __asm__(
    "_Z10Init5300C0P9Obj5300C0PhmmmmmmS1_S1_hjjS1_f");  // 0x71005300C0
void ReserveItems52EAC0(Items52EAC0* v, s64 capacity) __asm__("Fn_7100533258");  // 0x7100533258
void GrowItems52EAC0(Items52EAC0* v) __asm__("Fn_7100532B60");                   // 0x7100532B60
void DestroyItem52EAC0(Item52EAC0** p) __asm__("Fn_7100532BA0");                 // 0x7100532BA0

u32 Add52EAC0(Self52EAC0* self, void* a1, const Name52EAC0* name, u32 a3, u32 a4, void* a5, u32 a6, void* a7,
              bool flag, const String* label, f32 f) __asm__("_Z9Get52EAC0P9Obj52EAC0mPhmmmmmhS1_ffffffff");

// 0x710052EAC0
u32 Add52EAC0(Self52EAC0* self, void* a1, const Name52EAC0* name, u32 a3, u32 a4, void* a5, u32 a6, void* a7,
              bool flag, const String* label, f32 f) {
    DefTable52EAC0* defs = self->mCtx->mInner->mDefs;
    if (!defs)
        return 0xFE;
    Parts52EAC0 parts = {0, 0, nullptr};
    {
        // the name by value: its block is counted while the copy lives
        StringBuffer* buffer = name->mBuffer;
        if (buffer)
            __atomic_add_fetch(&buffer->refCount, 1, __ATOMIC_SEQ_CST);  // cold
        u32 hash = 0x811C9DC5;
        const u8* p = name->mData;
        for (s32 n = name->mLength; n >= 1; n--)
            hash = (hash ^ *p++) * 0x01000193;
        for (s32 i = 0; i < defs->mCount; i++) {
            if (defs->mData[i]->mHash == hash) {
                FillParts52EEF4(defs->mData[i], &parts);
                break;
            }
        }
        if (buffer) {
            if (__atomic_sub_fetch(&buffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
                HeapFree(buffer);  // cold
        }
    }
    if (parts.mCount == 0) {
        Free(parts.mData);
        return 0xFE;
    }

    Ctx52EAC0* ctx = self->mCtx;
    u32 index = 0xFFFFFFFF;
    if (label->mLength != 0) {
        index = LookupName632F00((Owner632F00*)ctx, label, 3);  // cold
        ctx = self->mCtx;  // cold
    }
    void* m00 = self->m00;
    u8 id = self->mNextId;
    Item52EAC0* item = (Item52EAC0*)operator new(0x15C0, "NA(0)", nullptr);
    Construct5300C0(item, a1, m00, ctx, &parts, a3, a4, a5, &id, name, flag, index, a6, a7, f);
    self->mNextId++;

    Items52EAC0* v = &self->mItems;
    s64 n = v->mCount;
    if (n + 1 > (s64)v->mCapacity) {
        s64 c = (u32)(v->mCapacity * 2) > 1 ? (s64)(s32)(v->mCapacity * 2) : 1;  // cold
        while (c < n + 1)  // cold
            c <<= 1;  // cold
        ReserveItems52EAC0(v, c);  // cold
        n = v->mCount;  // cold
    }
    // the first item whose key is not below the new one
    Item52EAC0** first = v->mData;
    Item52EAC0** it = first;
    for (s64 len = n; len > 0;) {
        s64 half = (u64)len >> 1;
        if (it[half]->mKey < item->mKey) {
            it += half + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    s64 pos = it - first;
    if ((u32)(v->mCount + 1) > (u32)v->mCapacity)
        GrowItems52EAC0(v);  // cold
#pragma nounroll
    for (s64 i = n; i > pos; i--) {
        Item52EAC0* moved = v->mData[i - 1];
        v->mData[i - 1] = nullptr;
        v->mData[i] = moved;
        DestroyItem52EAC0(&v->mData[i - 1]);
    }
    v->mData[pos] = item;
    v->mCount++;

    for (s32 i = 0; i < parts.mCount; i++) {
        if (parts.mData[i]) {
            ReleaseCountedOwner(parts.mData[i]);
            parts.mData[i] = nullptr;
        }
    }
    HeapFree(parts.mData);
    return id;
}
