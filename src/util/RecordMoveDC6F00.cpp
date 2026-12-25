// Move constructor of a record holding a string (data, length, capacity), a keyed reference and a
// word. The source is left empty. Names are guesses.
#include "util/RefCounted.h"

extern const char kEmptyString[];  // 0x71013BF994
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct RecordDC6F00 {
    const char* mData;   // 0x00
    u64 mLength;         // 0x08
    u64 mCapacity;       // 0x10
    u64 mKey;            // 0x18
    RefCounted* mObj;    // 0x20
    u32 mValue;          // 0x28

    RecordDC6F00(RecordDC6F00&& o);  // 0x7100DC6F00
};

// 0x7100DC6F00
RecordDC6F00::RecordDC6F00(RecordDC6F00&& o) {
    mData = o.mData;
    mLength = o.mLength;
    mCapacity = o.mCapacity;
    o.mData = kEmptyString;
    o.mLength = 0;
    o.mCapacity = 0;
    mKey = o.mKey;
    mObj = o.mObj;
    o.mKey = 0;
    o.mObj = &gEmptyKeyedObject;
    o.mObj->AddRef();
    mValue = o.mValue;
}

struct StringF3A954 {
    const char* mData;  // 0x00
    u64 mLength;        // 0x08
    u64 mCapacity;      // 0x10

    StringF3A954(StringF3A954&& o) {
        mData = o.mData;
        mLength = o.mLength;
        mCapacity = o.mCapacity;
        o.mData = kEmptyString;
        o.mLength = 0;
        o.mCapacity = 0;
    }
};

struct HeadF3A954 {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10

    HeadF3A954(const HeadF3A954& o) {
        u64 a = o.mA;
        u64 b = o.mB;
        u32 c = o.mC;
        mC = c;
        mA = a;
        mB = b;
    }
};

struct RecordF3A954 {
    StringF3A954 mName;  // 0x00
    HeadF3A954 mHead;    // 0x18
    StringF3A954 mPath;  // 0x30
    u32 mValue;          // 0x48

    RecordF3A954(RecordF3A954&& o);  // 0x7100F3A954
};

// 0x7100F3A954
RecordF3A954::RecordF3A954(RecordF3A954&& o) : mName(static_cast<StringF3A954&&>(o.mName)), mHead(o.mHead), mPath(static_cast<StringF3A954&&>(o.mPath)) {
    mValue = o.mValue;
}

// two strings and a word, moved
struct StringPair3FBA50 {
    StringF3A954 mFirst;   // 0x00
    StringF3A954 mSecond;  // 0x18
    u32 mValue;            // 0x30

    StringPair3FBA50(StringPair3FBA50&& o);  // 0x71003FBA50
};

// 0x71003FBA50
StringPair3FBA50::StringPair3FBA50(StringPair3FBA50&& o)
    : mFirst(static_cast<StringF3A954&&>(o.mFirst)), mSecond(static_cast<StringF3A954&&>(o.mSecond)),
      mValue(o.mValue) {
}
