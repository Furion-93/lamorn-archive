// Collects the ids (+0x0C) of the registered objects that the owner's two key lists name (keys of 16 bytes;
// list A at +0x3E80, list B at +0x3E90 with the key at +4 of 0x18-byte entries, skipped when list A has it):
// every key is looked up in the world's registry (+0x6F0260, two node lists, Fn_71005210C0 inline) and a
// found object's id is appended to the output array (grown by doubling, at least 4). Names are guesses.
// Status M: equiv REAL-EQUAL (77 % / 78 %, MP4_EQUIV_VOIDRET=1) with tools/synth/FnB12320.py; the uncovered blocks are
// the regrow in the appends and the copy in the first reserve, both unreachable (the array was reserved for
// every key and emptied). 15 of 24 mutants caught, the other 9 are in those blocks.
#include "util/Heap.h"
#include "util/SharedPtr.h"

void* operator new[](size_t size, const char* tag, void* heap);

struct KeyB12320 {
    u64 a, b;
};

struct EntryB12320 {
    u8 _00[4];
    KeyB12320 mKey;  // 0x04, unaligned
    u8 _14[4];
} __attribute__((packed, aligned(4)));
static_assert(sizeof(EntryB12320) == 0x18);

struct ValueB12320 {
    u8 _00[0xC];
    u32 mId;         // 0x0C
    KeyB12320 mKey;  // 0x10
};

struct NodeB12320 {
    u8 _00[8];
    NodeB12320* mNext;                // 0x08
    TSharedPtr<ValueB12320> mValue;   // 0x10
};

struct RegistryB12320 {
    u8 _000[0x30];
    NodeB12320* mFirst;       // 0x030
    NodeB12320* mFirstEnd;    // 0x038
    u8 _040[0x568 - 0x40];
    NodeB12320* mSecond;      // 0x568
    NodeB12320* mSecondEnd;   // 0x570
};

struct WorldB12320 {
    u8 _000[0x6F0260];
    RegistryB12320* mRegistry;  // 0x6F0260
};

struct IdsB12320 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    [[gnu::always_inline]] void Reserve(u32 cap) {
        if ((u32)mCapacity >= cap)
            return;
        u32* data = (u32*)operator new[]((s64)(s32)cap * 4, "NA(0)", nullptr);
        u32* src = mData;
        if (mCount != 0) {
            u32* dst = data;
#pragma clang loop unroll(disable) vectorize(disable)
            for (s64 left = (s64)mCount * 4; left != 0; left -= 4)
                *dst++ = *src++;
            src = mData;
        }
        HeapFree(src);
        mData = data;
        mCapacity = cap;
    }
    [[gnu::always_inline]] void Push(u32 id) {
        if (mCount >= mCapacity)
            Reserve(mCapacity != 0 ? mCapacity * 2 : 4);
        s32 n = mCount;
        mCount = n + 1;
        mData[n] = id;
    }
};

struct OwnerB12320 {
    u8 _0000[0x3E80];
    s32 mCountA;          // 0x3E80
    u8 _3E84[4];
    KeyB12320* mKeysA;    // 0x3E88
    s32 mCountB;          // 0x3E90
    u8 _3E94[4];
    EntryB12320* mKeysB;  // 0x3E98
};

void CollectB12320(OwnerB12320* self, WorldB12320* world, IdsB12320* out) __asm__("Fn_7100B12320");

static inline NodeB12320* FindNodeB12320(NodeB12320* n, NodeB12320* end, const KeyB12320& k) {
    for (; n != end; n = n->mNext) {
        ValueB12320* v = n->mValue.mPtr;
        if (v->mKey.a == k.a && v->mKey.b == k.b)
            return n;
    }
    return nullptr;
}

static inline TSharedPtr<ValueB12320> FindB12320(RegistryB12320* reg, const KeyB12320& k) {
    if (NodeB12320* n = FindNodeB12320(reg->mFirst, reg->mFirstEnd, k)) {
        TSharedPtr<ValueB12320> tmp(n->mValue);
        return TSharedPtr<ValueB12320>(static_cast<TSharedPtr<ValueB12320>&&>(tmp));
    }
    TSharedPtr<ValueB12320> none;
    if (NodeB12320* n = FindNodeB12320(reg->mSecond, reg->mSecondEnd, k))
        return TSharedPtr<ValueB12320>(n->mValue);
    return TSharedPtr<ValueB12320>(none);
}

// 0x7100B12320
void CollectB12320(OwnerB12320* self, WorldB12320* world, IdsB12320* out) {
    RegistryB12320* reg = world->mRegistry;
    out->mCount = 0;
    out->Reserve(self->mCountB + self->mCountA);
    if (self->mCountA != 0) {
        for (KeyB12320 *k = self->mKeysA, *e = k + self->mCountA; k != e; ++k) {
            TSharedPtr<ValueB12320> v = FindB12320(reg, *k);
            if (v.mPtr)
                out->Push(v.mPtr->mId);
        }
    }
    if (self->mCountB != 0) {
        for (EntryB12320 *k = self->mKeysB, *e = k + self->mCountB; k != e; ++k) {
            KeyB12320 key = k->mKey;
            KeyB12320 *a = self->mKeysA, *ae = a + self->mCountA;
            for (; a != ae; ++a)
                if (a->a == key.a && a->b == key.b)
                    break;
            if (a != ae)
                continue;
            TSharedPtr<ValueB12320> v = FindB12320(reg, key);
            if (v.mPtr)
                out->Push(v.mPtr->mId);
        }
    }
}
