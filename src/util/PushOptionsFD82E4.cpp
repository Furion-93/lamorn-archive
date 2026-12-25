// Appends an entry of three optionals (a word, a 16-byte value and a string) to an inline array,
// moving them out of the source. Names are guesses.
#include "types.h"

extern const char kEmptyString[];  // 0x71013BF994

struct StringFD82E4 {
    const char* mData;  // 0x00
    u64 mLength;        // 0x08
    u64 mCapacity;      // 0x10
};

struct Value16FD82E4 {
    u32 mWords[4];
};

struct EntryFD82E4 {
    u64 mId;                 // 0x00
    bool mHasId;             // 0x08
    Value16FD82E4 mValue;    // 0x0C
    bool mHasValue;          // 0x1C
    StringFD82E4 mName;      // 0x20
    bool mHasName;           // 0x38
    u8 _39[0x40 - 0x39];

    EntryFD82E4(EntryFD82E4&& o) {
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

struct EntriesFD82E4 {
    s32 mCount;               // 0x00
    EntryFD82E4 mItems[1];    // 0x08, the real length is not known

    void Push(EntryFD82E4&& e);  // 0x7100FD82E4
};

void* operator new(size_t, void* p) noexcept;

// 0x7100FD82E4
void EntriesFD82E4::Push(EntryFD82E4&& src) {
    EntryFD82E4* items = mItems;
    asm("" : "+r"(items));
    EntryFD82E4* slot = &items[mCount];
    asm("" : "+r"(slot));
    new (slot) EntryFD82E4(static_cast<EntryFD82E4&&>(src));  // inline EntryFD82E4
    ++mCount;
}
