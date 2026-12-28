// Collects the entries of a 0x40-byte entry table (self->mOwner->mTable) that match a key into a
// small-buffer list of optionally owned pointers: key 0 matches every entry whose node has type
// 0xB7D817F1, any other key the entries with that key. It counts the matches first and reserves (the
// list keeps 15 elements inline and moves them to its heap vector at +0x100 from the 16th on), then
// adds what each match's source (+0x110) makes. Caller: Fn_71002EAE10. Names are guesses.
// Status M: equiv 83 %/83 %, 0 different; only weak notes (x1 left over at the GetTypeId call). The
// uncovered part is the move to the heap vector, which needs 16 or more matches.
#include "types.h"

struct OwnedObject {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct MaybeOwned {
    u8 mOwns;                  // 0x00
    OwnedObject* mPtr;  // 0x08
    ~MaybeOwned() {
        if (mOwns && mPtr)
            mPtr->Delete();
    }
};

struct Source;
struct Maker {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual MaybeOwned Make(Source* src);  // 0x28
};
struct Source {
    Maker* mMaker;
};

struct Node {
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 GetTypeId();  // 0x10
    u8 pad08[0x108];
    Source mSource;  // 0x110
};

struct Entry {
    u32 mKey;            // 0x00
    u8 pad04[0x1C];
    Node* mNode;  // 0x20
    u8 pad28[0x18];
};

struct Table {
    u8 pad00[0x30];
    s32 mCount;    // 0x30
    Entry* mData;  // 0x38
};

struct Owner {
    u8 pad00[0x10];
    Table* mTable;  // 0x10
};

struct Self {
    Owner* mOwner;
};

struct HeapVec {
    s32 mCount;
    s32 mCapacity;
    MaybeOwned* mData;
};

struct List {
    s32 mTotal;              // 0x00
    u8 mSpilled;             // 0x04
    s32 mInlineCount;        // 0x08
    MaybeOwned mInline[15];  // 0x10
    HeapVec mHeap;           // 0x100
    MaybeOwned* mElems;      // 0x110
};

void ReserveHeap(HeapVec* vec, u64 cap) __asm__(
    "_Z23ReserveMaybeOwned2EB5D8P12PolicyVectorI19MaybeOwnedPtr2EB5D819HeapUncheckedPolicyEm");
void PushHeap(HeapVec* vec, MaybeOwned* v) __asm__("Fn_71002EB568");
void Add(List* list, MaybeOwned* v) __asm__("Fn_71002EB464");

static inline Entry* Next(Table* t, Entry* it, u32 key) {
    Entry* end = t->mData + t->mCount;
    if (key != 0) {
        while (it != end && it->mKey != key)
            ++it;
    } else {
        while (it != end) {
            Node* node = it->mNode;
            if (node && node->GetTypeId() == 0xB7D817F1)
                break;
            ++it;
        }
    }
    return it;
}

static inline void Reserve(List* list, u32 n) {
    if (n >= 16 && !list->mSpilled) {
        list->mSpilled = 1;
        ReserveHeap(&list->mHeap, n);
        for (s32 i = 0; i < list->mInlineCount; i++)
            PushHeap(&list->mHeap, &list->mInline[i]);
        list->mElems = list->mHeap.mData;
    }
    if (list->mSpilled) {
        ReserveHeap(&list->mHeap, n);
        list->mElems = list->mHeap.mData;
    }
}

void CollectEntries(Self* self, const u32* key, List* out)
    __asm__("_Z20CollectEntries2EB0C8P10Self2EB0C8PKjP10List2EB0C8");

// 0x71002EB0C8
void CollectEntries(Self* self, const u32* key, List* out) {
    if (!key)
        return;
    Table* t = self->mOwner->mTable;
    u32 k = *key;

    u32 n = 0;
    {
        Entry* it = Next(t, t->mData, k);
        Entry* end = t->mData + t->mCount;
        for (; it != end; it = Next(t, it + 1, k))
            n++;
    }
    Reserve(out, n);

    Entry* it = Next(t, t->mData, k);
    Entry* end = t->mData + t->mCount;
    for (; it != end; it = Next(t, it + 1, k)) {
        Source* src = &it->mNode->mSource;
        MaybeOwned v = src->mMaker ? src->mMaker->Make(src) : MaybeOwned{0, nullptr};
        Add(out, &v);
    }
}
