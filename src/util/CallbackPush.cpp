// Appending a callback to an InlineCallback array member (CallbackReserve.cpp has the out-of-line
// reserves). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct InlineCallback {
    InlineCallback(const InlineCallback& other) : mSelf(nullptr), mUnk08(0), mUnk10(0), mFunc(0) {
        mSelf = other.mSelf;
        mUnk08 = other.mUnk08;
        mUnk10 = other.mUnk10;
        mFunc = other.mFunc;
        if (mFunc)
            mSelf = this;
    }
    void* mSelf;  // 0x00
    u64 mUnk08;
    u64 mUnk10;
    u64 mFunc;    // 0x18
};

struct CallbackArray {
    s32 mCount;
    s32 mCapacity;
    InlineCallback* mData;
};

void ReserveCallbacks3B73DC(CallbackArray* a, u64 count);  // 0x71003B73DC
void ReserveCallbacks49E134(CallbackArray* a, u64 count);  // 0x710049E134
void ReserveCallbacks532DC0(CallbackArray* a, u64 count);  // 0x7100532DC0
void ReserveCallbacks5330E0(CallbackArray* a, u64 count);  // 0x71005330E0
void ReserveCallbacks5C5C40(CallbackArray* a, u64 count);  // 0x71005C5C40
void ReserveCallbacks5E9E88(CallbackArray* a, u64 count);  // 0x71005E9E88
void ReserveCallbacks5F5AF0(CallbackArray* a, u64 count);  // 0x71005F5AF0
void ReserveCallbacks60C5EC(CallbackArray* a, u64 count);  // 0x710060C5EC
void ReserveCallbacks62F718(CallbackArray* a, u64 count);  // 0x710062F718
void ReserveCallbacks62F7C4(CallbackArray* a, u64 count);  // 0x710062F7C4
void ReserveCallbacks62F874(CallbackArray* a, u64 count);  // 0x710062F874
void ReserveCallbacks62F924(CallbackArray* a, u64 count);  // 0x710062F924
void ReserveCallbacks62F9D4(CallbackArray* a, u64 count);  // 0x710062F9D4
void ReserveCallbacks63608C(CallbackArray* a, u64 count);  // 0x710063608C
void ReserveCallbacks638D1C(CallbackArray* a, u64 count);  // 0x7100638D1C
void ReserveCallbacks6F8104(CallbackArray* a, u64 count);  // 0x71006F8104
void ReserveCallbacks6F9760(CallbackArray* a, u64 count);  // 0x71006F9760

template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallback(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;
    u64 cap = a->mCapacity;
    if (cap < (u64)(s64)count + 1) {
        u32 grown = a->mCapacity * 2;
        if (grown < 2)
            grown = 1;
        u64 next = (s64)(s32)grown;
        do {
            cap = next;
            next <<= 1;
        } while (cap < (u64)(s64)count + 1);
        InlineCallback* data;
        if (cap * sizeof(InlineCallback) == 0) {
            data = nullptr;
        } else {
            data = (InlineCallback*)operator new[](cap * sizeof(InlineCallback), "NA(0)", nullptr);
            count = a->mCount;
        }
        InlineCallback* src = a->mData;
        if (count != 0) {
            InlineCallback* end = src + count;
            for (InlineCallback* dst = data; src != end; ++src, ++dst)
                new (dst) InlineCallback(*src);
            src = a->mData;
        }
        HeapFree(src);
        count = a->mCount;
        a->mData = data;
        a->mCapacity = cap;
    }
    if ((s32)cap <= count) {
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);
        count = a->mCount;
    }
    a->mCount = count + 1;
    new (&a->mData[count]) InlineCallback(cb);
}

struct CallbackHolder72DE3C {
    u8 mUnk00[0x170];
    CallbackArray mCallbacks;  // 0x170

    void AddCallback(const InlineCallback& cb);  // 0x710072DE3C
};

// 0x710072DE3C
void CallbackHolder72DE3C::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks6F8104>(&mCallbacks, cb);
}

struct CallbackHolder72DC90 {
    u8 mUnk00[0x3E0];
    CallbackArray mCallbacks;  // 0x3E0

    void AddCallback(const InlineCallback& cb);  // 0x710072DC90
};

// 0x710072DC90
void CallbackHolder72DC90::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks6F8104>(&mCallbacks, cb);
}

struct CallbackHolder6389F4 {
    u8 mUnk00[0x140];
    CallbackArray mCallbacks;  // 0x140

    void AddCallback(const InlineCallback& cb);  // 0x71006389F4
};

// 0x71006389F4
void CallbackHolder6389F4::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks638D1C>(&mCallbacks, cb);
}

struct CallbackHolder635EE0 {
    u8 mUnk00[0x138];
    CallbackArray mCallbacks;  // 0x138

    void AddCallback(const InlineCallback& cb);  // 0x7100635EE0
};

// 0x7100635EE0
void CallbackHolder635EE0::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks63608C>(&mCallbacks, cb);
}

struct CallbackHolder62E7AC {
    u8 mUnk00[0x190];
    CallbackArray mCallbacks;  // 0x190

    void AddCallback(const InlineCallback& cb);  // 0x710062E7AC
};

// 0x710062E7AC
void CallbackHolder62E7AC::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks62F9D4>(&mCallbacks, cb);
}

struct CallbackHolder62E454 {
    u8 mUnk00[0x160];
    CallbackArray mCallbacks;  // 0x160

    void AddCallback(const InlineCallback& cb);  // 0x710062E454
};

// 0x710062E454
void CallbackHolder62E454::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks62F924>(&mCallbacks, cb);
}

struct CallbackHolder5E9538 {
    u8 mUnk00[0xB98];
    CallbackArray mCallbacks;  // 0xB98

    void AddCallback(const InlineCallback& cb);  // 0x71005E9538
};

// 0x71005E9538
void CallbackHolder5E9538::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks5E9E88>(&mCallbacks, cb);
}

struct CallbackHolder62DD04 {
    u8 mUnk00[0x128];
    CallbackArray mCallbacks;  // 0x128

    void AddCallback(const InlineCallback& cb);  // 0x710062DD04
};

// 0x710062DD04
void CallbackHolder62DD04::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks62F718>(&mCallbacks, cb);
}

struct CallbackHolder60C444 {
    u8 mUnk00[0x2D0];
    CallbackArray mCallbacks;  // 0x2D0

    void AddCallback(const InlineCallback& cb);  // 0x710060C444
};

// 0x710060C444
void CallbackHolder60C444::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks60C5EC>(&mCallbacks, cb);
}

struct CallbackHolder49D980 {
    u8 mUnk00[0x330];
    CallbackArray mCallbacks;  // 0x330

    void AddCallback(const InlineCallback& cb);  // 0x710049D980
};

// 0x710049D980
void CallbackHolder49D980::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks49E134>(&mCallbacks, cb);
}

struct CallbackHolder49D7D8 {
    u8 mUnk00[0x2B0];
    CallbackArray mCallbacks;  // 0x2B0

    void AddCallback(const InlineCallback& cb);  // 0x710049D7D8
};

// 0x710049D7D8
void CallbackHolder49D7D8::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks49E134>(&mCallbacks, cb);
}

struct CallbackHolder3B00CC {
    u8 mUnk00[0x48];
    CallbackArray mCallbacks;  // 0x48

    void AddCallback(const InlineCallback& cb);  // 0x71003B00CC
};

// 0x71003B00CC
void CallbackHolder3B00CC::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks3B73DC>(&mCallbacks, cb);
}

struct CallbackHolder6F928C {
    u8 mUnk00[0x68];
    CallbackArray mCallbacks;  // 0x68

    void AddCallback(const InlineCallback& cb);  // 0x71006F928C
};

// 0x71006F928C
void CallbackHolder6F928C::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks6F9760>(&mCallbacks, cb);
}

struct CallbackHolder62EAF8 {
    u8 mUnk00[0x10];
    CallbackArray mCallbacks;  // 0x10

    void AddCallback(const InlineCallback& cb);  // 0x710062EAF8
};

// 0x710062EAF8
void CallbackHolder62EAF8::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks62F7C4>(&mCallbacks, cb);
}

struct CallbackHolder62E600 {
    u8 mUnk00[0x40];
    CallbackArray mCallbacks;  // 0x40

    void AddCallback(const InlineCallback& cb);  // 0x710062E600
};

// 0x710062E600
void CallbackHolder62E600::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks62F874>(&mCallbacks, cb);
}

struct CallbackHolder62E2A8 {
    u8 mUnk00[0x18];
    CallbackArray mCallbacks;  // 0x18

    void AddCallback(const InlineCallback& cb);  // 0x710062E2A8
};

// 0x710062E2A8
void CallbackHolder62E2A8::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks5C5C40>(&mCallbacks, cb);
}

struct CallbackHolder6189A4 {
    u8 mUnk00[0x40];
    CallbackArray mCallbacks;  // 0x40

    void AddCallback(const InlineCallback& cb);  // 0x71006189A4
};

// 0x71006189A4
void CallbackHolder6189A4::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks532DC0>(&mCallbacks, cb);
}

struct CallbackHolder5E92E8 {
    u8 mUnk00[0x88];
    CallbackArray mCallbacks;  // 0x88

    void AddCallback(const InlineCallback& cb);  // 0x71005E92E8
};

// 0x71005E92E8
void CallbackHolder5E92E8::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks6F8104>(&mCallbacks, cb);
}

struct CallbackHolder52FB44 {
    u8 mUnk00[0xA8];
    CallbackArray mCallbacks;  // 0xA8

    void AddCallback(const InlineCallback& cb);  // 0x710052FB44
};

// 0x710052FB44
void CallbackHolder52FB44::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks532DC0>(&mCallbacks, cb);
}

struct CallbackHolder52F998 {
    u8 mUnk00[0x98];
    CallbackArray mCallbacks;  // 0x98

    void AddCallback(const InlineCallback& cb);  // 0x710052F998
};

// 0x710052F998
void CallbackHolder52F998::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks5330E0>(&mCallbacks, cb);
}

struct CallbackHolder5F570C {
    u8 mUnk00[0x38];
    CallbackArray mCallbacks;  // 0x38

    void AddCallback(const InlineCallback& cb);  // 0x71005F570C
};

// 0x71005F570C
void CallbackHolder5F570C::AddCallback(const InlineCallback& cb) {
    PushCallback<ReserveCallbacks5F5AF0>(&mCallbacks, cb);
}


void GrowCallbacks67DE30(CallbackArray* a);  // 0x710067DE30

// room for one more callback: the capacity doubles (at least 1) until it fits (M: the original loads
// count and capacity as words and sign-extends them separately, see 0x7100971BD0; block order)
// 0x710067DE30
void GrowCallbacks67DE30(CallbackArray* a) {  // hot
    u64 need = (s64)a->mCount + 1;
    if (need <= (u64)(s64)a->mCapacity)
        return;
    u32 doubled = Opaque((u32)(a->mCapacity * 2));
    u64 next = (s64)(s32)(doubled > 1 ? doubled : 1);
    u64 cap;
#pragma nounroll
    do {
        cap = next;
        next *= 2;
    } while (cap < need);
    u64 bytes = cap * sizeof(InlineCallback);
    InlineCallback* data = bytes ? (InlineCallback*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    InlineCallback* old = a->mData;
    if (a->mCount != 0) {
        InlineCallback* dst = data;  // warm 400
#pragma nounroll
        for (InlineCallback *src = old, *end = old + a->mCount; src != end; ++src, ++dst)  // warm 400
            new (dst) InlineCallback(*src);  // warm 400
        old = a->mData;  // warm 400
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(old);  // warm 300
    }
    a->mData = data;
    a->mCapacity = cap;
}
