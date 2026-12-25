// Collects the entries of a 0x40-byte entry table (self->mOwner->mTable) that match a key into a
// small-buffer list of optionally owned pointers: key 0 matches every entry whose node has type
// 0xB7D817F1, any other key the entries with that key. It counts the matches first and reserves (the
// list keeps 15 elements inline and moves them to its heap vector at +0x100 from the 16th on), then
// adds what each match's source (+0x110) makes. Caller: Fn_71002EAE10. Names are guesses.
// Status M: equiv 83 %/83 %, 0 different; only weak notes (x1 left over at the GetTypeId call). The
// uncovered part is the move to the heap vector, which needs 16 or more matches.
#include "types.h"

struct OwnedObject2EB0C8 {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct MaybeOwned2EB0C8 {
    u8 mOwns;                  // 0x00
    OwnedObject2EB0C8* mPtr;  // 0x08
    ~MaybeOwned2EB0C8() {
        if (mOwns && mPtr)
            mPtr->Delete();
    }
};

struct Source2EB0C8;
struct Maker2EB0C8 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwned2EB0C8 Make(Source2EB0C8* src);  // 0x28
};
struct Source2EB0C8 {
    Maker2EB0C8* mMaker;
};

struct Node2EB0C8 {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10
    u8 pad08[0x108];
    Source2EB0C8 mSource;  // 0x110
};

struct Entry2EB0C8 {
    u32 mKey;            // 0x00
    u8 pad04[0x1C];
    Node2EB0C8* mNode;  // 0x20
    u8 pad28[0x18];
};

struct Table2EB0C8 {
    u8 pad00[0x30];
    s32 mCount;            // 0x30
    Entry2EB0C8* mData;    // 0x38
};

struct Owner2EB0C8 {
    u8 pad00[0x10];
    Table2EB0C8* mTable;  // 0x10
};

struct Self2EB0C8 {
    Owner2EB0C8* mOwner;
};

struct HeapVec2EB0C8 {
    s32 mCount;
    s32 mCapacity;
    MaybeOwned2EB0C8* mData;
};

struct List2EB0C8 {
    s32 mTotal;                     // 0x00
    u8 mSpilled;                    // 0x04
    s32 mInlineCount;               // 0x08
    MaybeOwned2EB0C8 mInline[15];   // 0x10
    HeapVec2EB0C8 mHeap;            // 0x100
    MaybeOwned2EB0C8* mElems;       // 0x110
};

void ReserveHeap2EB0C8(HeapVec2EB0C8* vec, u64 cap) __asm__(
    "_Z23ReserveMaybeOwned2EB5D8P12PolicyVectorI19MaybeOwnedPtr2EB5D819HeapUncheckedPolicyEm");
void PushHeap2EB0C8(HeapVec2EB0C8* vec, MaybeOwned2EB0C8* v) __asm__("Fn_71002EB568");
void Add2EB0C8(List2EB0C8* list, MaybeOwned2EB0C8* v) __asm__("Fn_71002EB464");

static inline Entry2EB0C8* Next2EB0C8(Table2EB0C8* t, Entry2EB0C8* it, u32 key) {
    Entry2EB0C8* end = t->mData + t->mCount;
    if (key != 0) {
        while (it != end && it->mKey != key)
            ++it;
    } else {
        while (it != end) {
            Node2EB0C8* node = it->mNode;
            if (node && node->GetTypeId() == 0xB7D817F1)
                break;
            ++it;
        }
    }
    return it;
}

static inline void Reserve2EB0C8(List2EB0C8* list, u32 n) {
    if (n >= 16 && !list->mSpilled) {
        list->mSpilled = 1;
        ReserveHeap2EB0C8(&list->mHeap, n);
        for (s32 i = 0; i < list->mInlineCount; i++)
            PushHeap2EB0C8(&list->mHeap, &list->mInline[i]);
        list->mElems = list->mHeap.mData;
    }
    if (list->mSpilled) {
        ReserveHeap2EB0C8(&list->mHeap, n);
        list->mElems = list->mHeap.mData;
    }
}

// 0x71002EB0C8
void CollectEntries2EB0C8(Self2EB0C8* self, const u32* key, List2EB0C8* out) {
    if (!key)
        return;
    Table2EB0C8* t = self->mOwner->mTable;
    u32 k = *key;

    u32 n = 0;
    {
        Entry2EB0C8* it = Next2EB0C8(t, t->mData, k);
        Entry2EB0C8* end = t->mData + t->mCount;
        for (; it != end; it = Next2EB0C8(t, it + 1, k))
            n++;
    }
    Reserve2EB0C8(out, n);

    Entry2EB0C8* it = Next2EB0C8(t, t->mData, k);
    Entry2EB0C8* end = t->mData + t->mCount;
    for (; it != end; it = Next2EB0C8(t, it + 1, k)) {
        Source2EB0C8* src = &it->mNode->mSource;
        MaybeOwned2EB0C8 v = src->mMaker ? src->mMaker->Make(src) : MaybeOwned2EB0C8{0, nullptr};
        Add2EB0C8(out, &v);
    }
}
