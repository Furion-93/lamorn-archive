// Destructors of string containers: a heap array of strings with an inline heap free, and a text with
// an arena array of strings. Names are guesses.
#include "unk/ArenaVector.h"

extern const char kEmptyString[];  // 0x71013BF994

namespace {

struct StringRefBuffer {
    void* unk00;
    s32 mRefCount;  // 0x08
};

}  // namespace

// a string whose buffer goes back through the inline heap free
struct HeapString {
    const char* mData;
    StringRefBuffer* mBuffer;
    u64 mLength;
    ~HeapString() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
            HeapFree(mBuffer);
    }
};

struct HeapStringArray {
    s32 mCount;
    s32 mCapacity;
    HeapString* mData;

    ~HeapStringArray();  // 0x710025D0A4
};

// 0x710025D0A4
HeapStringArray::~HeapStringArray() {
    HeapString* data = mData;
    if (mCount != 0) {
        for (HeapString *it = data, *end = data + mCount; it != end; ++it)
            it->~HeapString();
        data = mData;
    }
    HeapFree(data);
}

// a text (mostly the key of one) with some more strings; the messages for the player have one, see ui/HudMessage.h
struct TextWithStrings {
    const void* mVtable;
    HeapString mText;              // 0x08
    ArenaVector<String> mStrings;  // 0x20

    [[gnu::always_inline]] ~TextWithStrings() {}
};

// keeps the placeholder symbol: generated thunks (src/auto, src/shapes) call it as Fn_71000C4DC4
void DestroyTextWithStrings(TextWithStrings* text) __asm__("Fn_71000C4DC4");

// 0x71000C4DC4
void DestroyTextWithStrings(TextWithStrings* text) {
    text->~TextWithStrings();
}

namespace {

struct HeapPtr {
    void* mPtr;
    ~HeapPtr() { HeapFree(mPtr); }
};

template <typename T>
struct HeapArray {
    s32 mCount;
    s32 mCapacity;
    T* mData;
    ~HeapArray() {
        T* data = mData;
        if (mCount != 0) {
            for (T *it = data, *end = data + mCount; it != end; ++it)
                it->~T();
            data = mData;
        }
        HeapFree(data);
    }
};

}  // namespace

#include "util/SharedPtr.h"

struct SetupBuffers {
    u8 unk000[0xC8];
    HeapPtr mBufferC8;                          // 0xC8
    u8 unk0D0[0x110 - 0xD0];
    HeapPtr mBuffer110;                         // 0x110
    u8 unk118[0x178 - 0x118];
    ArenaVector<u32> mIndices;                  // 0x178
    u8 unk198[0x1E0 - 0x198];
    HeapArray<TSharedPtr<void>> mResources;     // 0x1E0
    u8 unk1F0[8];

    [[gnu::always_inline]] ~SetupBuffers() {}
};

struct OptionalSetupBuffers {
    union {
        SetupBuffers mValue;
    };
    u8 mHas;  // 0x1F8

    ~OptionalSetupBuffers();  // 0x7100270630
};
static_assert(__builtin_offsetof(OptionalSetupBuffers, mHas) == 0x1F8);

// 0x7100270630
OptionalSetupBuffers::~OptionalSetupBuffers() {
    if (mHas)
        mValue.~SetupBuffers();
}

namespace {

template <typename T, int N>
struct FixedArray {
    s32 mCount;
    u8 unk04[4];
    union {
        T mItems[N];
    };
    ~FixedArray() {
        for (s64 i = 0; i < mCount; i++)
            mItems[i].~T();
    }
};

}  // namespace

struct SharedRefLists {
    u8 unk00[0x68];
    FixedArray<TSharedPtr<void>, 1> mInlineA;  // 0x68
    HeapArray<TSharedPtr<void>> mHeapA;        // 0x80
    u8 unk90[0x10];
    FixedArray<TSharedPtr<void>, 1> mInlineB;  // 0xA0
    HeapArray<TSharedPtr<void>> mHeapB;        // 0xB8

    [[gnu::always_inline]] ~SharedRefLists() {}
};
static_assert(__builtin_offsetof(SharedRefLists, mHeapB) == 0xB8);

// keeps the placeholder symbol: generated thunks (src/auto, src/shapes) call it as Fn_7100127C28
void DestroySharedRefLists(SharedRefLists* lists) __asm__("Fn_7100127C28");

// 0x7100127C28
void DestroySharedRefLists(SharedRefLists* lists) {
    lists->~SharedRefLists();
}
