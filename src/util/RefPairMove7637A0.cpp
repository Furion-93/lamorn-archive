// Move constructor of a record with a word, a 20-byte head and two keyed references; the source's
// references are left empty. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Head {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10

    Head(const Head& o) {
        u64 a = o.mA;
        u64 b = o.mB;
        u32 c = o.mC;
        mC = c;
        mA = a;
        mB = b;
    }
};

struct KeyedRef {
    u64 mKey;          // 0x00
    RefCounted* mObj;  // 0x08

    KeyedRef(KeyedRef&& o) {
        mKey = o.mKey;
        mObj = o.mObj;
        o.mKey = 0;
        o.mObj = &gEmptyKeyedObject;
        o.mObj->AddRef();
    }
};

struct Record7637A0 {
    u32 mValue;           // 0x00
    Head mHead;     // 0x08
    KeyedRef mRefA;  // 0x20
    KeyedRef mRefB;  // 0x30

    Record7637A0(Record7637A0&& o);  // 0x71007637A0
};

// 0x71007637A0
Record7637A0::Record7637A0(Record7637A0&& o)
    : mValue(o.mValue), mHead(o.mHead), mRefA(static_cast<KeyedRef&&>(o.mRefA)),
      mRefB(static_cast<KeyedRef&&>(o.mRefB)) {
}
