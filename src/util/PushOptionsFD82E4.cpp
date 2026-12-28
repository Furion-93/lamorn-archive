// Appends an entry of three optionals (a word, a 16-byte value and a string) to an inline array,
// moving them out of the source. Names are guesses.
#include "types.h"
#include "util/EmptyText.h"

struct String {
    const char* mData;  // 0x00
    u64 mLength;        // 0x08
    u64 mCapacity;      // 0x10
};

struct Value16 {
    u32 mWords[4];
};

struct Entry {
    u64 mId;         // 0x00
    bool mHasId;     // 0x08
    Value16 mValue;  // 0x0C
    bool mHasValue;  // 0x1C
    String mName;    // 0x20
    bool mHasName;   // 0x38
    u8 _39[0x40 - 0x39];

    Entry(Entry&& o) {
        mHasId = o.mHasId;
        if (o.mHasId)
            mId = o.mId;
        mHasValue = o.mHasValue;
        if (o.mHasValue)
            mValue = o.mValue;  // cold
        mHasName = o.mHasName;
        if (o.mHasName) {
            mName.mData = o.mName.mData;  // cold
            mName.mLength = o.mName.mLength;  // cold
            mName.mCapacity = o.mName.mCapacity;  // cold
            o.mName.mData = kEmptyString;  // cold
            o.mName.mLength = 0;  // cold
            o.mName.mCapacity = 0;  // cold
        }
    }
};

struct Entries {
    s32 mCount;       // 0x00
    Entry mItems[1];  // 0x08, the real length is not known

    void Push(Entry&& e) __asm__("_ZN13EntriesFD82E44PushEO11EntryFD82E4");  // 0x7100FD82E4
};

void* operator new(size_t, void* p) noexcept;

// 0x7100FD82E4
void Entries::Push(Entry&& src) {
    Entry* items = mItems;
    asm("" : "+r"(items));
    Entry* slot = &items[mCount];
    asm("" : "+r"(slot));
    new (slot) Entry(static_cast<Entry&&>(src));  // inline Entry
    ++mCount;
}
