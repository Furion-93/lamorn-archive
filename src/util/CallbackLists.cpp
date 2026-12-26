// Adding a callback to an intrusive list of callback nodes: the node (0x40 bytes, its own vtable per
// list type) is appended at the tail, the caller gets a handle to it. Names are guesses.
#include "util/Heap.h"

struct InlineCallback {
    void* mSelf;  // 0x00, points at itself when mFunc is set
    u64 mUnk08;
    u64 mUnk10;
    u64 mFunc;    // 0x18
};

struct CallbackList;

struct CallbackNode {
    const void* mVtable;   // 0x00
    CallbackNode* mPrev;   // 0x08
    CallbackNode* mNext;   // 0x10
    InlineCallback mCallback;  // 0x18
    CallbackList* mList;   // 0x38
};

struct CallbackList {
    CallbackNode* mHead;  // 0x00
    CallbackNode* mTail;  // 0x08
    u64 mCount;           // 0x10
};

// the handle is returned in memory (it has a destructor)
struct CallbackHandle {
    ~CallbackHandle();
    CallbackNode* mNode;
};

// the self pointer fix-up is cold
[[gnu::always_inline]] inline CallbackHandle AddCallbackNodeCopy(CallbackList* list, const InlineCallback& cb,
                                                                const void* vtable) {
    CallbackNode* node = (CallbackNode*)operator new(sizeof(CallbackNode), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mFunc = 0;
    node->mCallback.mUnk08 = 0;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    struct Pair { u64 a, b; };
    *(Pair*)&node->mCallback.mUnk08 = *(const Pair*)&cb.mUnk08;
    node->mCallback.mFunc = cb.mFunc;
    if (node->mCallback.mFunc)
        node->mCallback.mSelf = &node->mCallback;  // cold
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return CallbackHandle{node};
}

// the same without a cold path
[[gnu::always_inline]] inline CallbackHandle AddCallbackNodeCopyFlat(CallbackList* list, const InlineCallback& cb,
                                                                const void* vtable) {
    CallbackNode* node = (CallbackNode*)operator new(sizeof(CallbackNode), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mFunc = 0;
    node->mCallback.mUnk08 = 0;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    struct Pair { u64 a, b; };
    *(Pair*)&node->mCallback.mUnk08 = *(const Pair*)&cb.mUnk08;
    node->mCallback.mFunc = cb.mFunc;
    if (node->mCallback.mFunc)
        node->mCallback.mSelf = &node->mCallback;
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return CallbackHandle{node};
}

// the same with the first node (empty list) rare (warm), placed before the self fix-up
[[gnu::always_inline]] inline CallbackHandle AddCallbackNodeCopyColdHead(CallbackList* list, const InlineCallback& cb,
                                                                const void* vtable) {
    CallbackNode* node = (CallbackNode*)operator new(sizeof(CallbackNode), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mFunc = 0;
    node->mCallback.mUnk08 = 0;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    struct Pair { u64 a, b; };
    *(Pair*)&node->mCallback.mUnk08 = *(const Pair*)&cb.mUnk08;
    node->mCallback.mFunc = cb.mFunc;
    if (node->mCallback.mFunc)
        node->mCallback.mSelf = &node->mCallback;  // cold
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;  // warm 1
    if (list->mTail == tail)
        list->mTail = node;
    return CallbackHandle{node};
}

// the same with linking behind an existing tail rare (warm), placed before the self fix-up
[[gnu::always_inline]] inline CallbackHandle AddCallbackNodeCopyColdTail(CallbackList* list, const InlineCallback& cb,
                                                                const void* vtable) {
    CallbackNode* node = (CallbackNode*)operator new(sizeof(CallbackNode), "NA(0)", nullptr);
    node->mVtable = vtable;
    node->mNext = nullptr;
    node->mPrev = nullptr;
    node->mCallback.mSelf = nullptr;
    node->mCallback.mFunc = 0;
    node->mCallback.mUnk08 = 0;
    node->mCallback.mUnk10 = 0;
    node->mCallback.mSelf = cb.mSelf;
    struct Pair { u64 a, b; };
    *(Pair*)&node->mCallback.mUnk08 = *(const Pair*)&cb.mUnk08;
    node->mCallback.mFunc = cb.mFunc;
    if (node->mCallback.mFunc)
        node->mCallback.mSelf = &node->mCallback;  // cold
    node->mList = list;
    CallbackNode* tail = list->mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;  // warm 1
    list->mCount++;
    if (!list->mHead)
        list->mHead = node;
    if (list->mTail == tail)
        list->mTail = node;
    return CallbackHandle{node};
}

extern const void* const kCallbackNodeVtable6BA024[];  // 0x71017C41B8
extern const void* const kCallbackNodeVtable40CFA4[];  // 0x71017C41B8
extern const void* const kCallbackNodeVtable3607E0[];  // 0x71017B7660
extern const void* const kCallbackNodeVtable6FDBE0[];  // 0x71017DCE68
extern const void* const kCallbackNodeVtable6B5F18[];  // 0x71017C4050
extern const void* const kCallbackNodeVtable6AA7A8[];  // 0x71017DCE68
extern const void* const kCallbackNodeVtable67E3A8[];  // 0x71017CBC00
extern const void* const kCallbackNodeVtable67DA60[];  // 0x71017C1878
extern const void* const kCallbackNodeVtable616894[];  // 0x71017B7610
extern const void* const kCallbackNodeVtable6167C8[];  // 0x71017B7610
extern const void* const kCallbackNodeVtable5DC6CC[];  // 0x71017B7610
extern const void* const kCallbackNodeVtable59B850[];  // 0x71017D8D38
extern const void* const kCallbackNodeVtable5943D0[];  // 0x71017BE978
extern const void* const kCallbackNodeVtable6B9F5C[];  // 0x71017BD800
extern const void* const kCallbackNodeVtable6B7884[];  // 0x71017D4B78
extern const void* const kCallbackNodeVtable619F84[];  // 0x71017B7988
extern const void* const kCallbackNodeVtable5F6D24[];  // 0x71017B7988
extern const void* const kCallbackNodeVtable4CC270[];  // 0x71017D4B50
extern const void* const kCallbackNodeVtable67E2E4[];  // 0x71017CB250
extern const void* const kCallbackNodeVtable7BC250[] __asm__("g_71017B7638");  // 0x71017B7638
extern const void* const kCallbackNodeVtable918840[] __asm__("g_71017B7960");  // 0x71017B7960
extern const void* const kCallbackNodeVtable753378[] __asm__("g_71017B84F0");  // 0x71017B84F0
extern const void* const kCallbackNodeVtable8F9080[] __asm__("g_710180C7A0");  // 0x710180C7A0
extern const void* const kCallbackNodeVtableC262BC[] __asm__("g_71017D1718");  // 0x71017D1718
extern const void* const kCallbackNodeVtableA698F0[] __asm__("g_71017B7988");  // 0x71017B7988

struct CallbackOwner6BA024 {
    u8 mUnk00[0x1200];
    CallbackList mCallbacks;  // 0x1200

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006BA024
};

struct CallbackOwner40CFA4 {
    u8 mUnk00[0x11E8];
    CallbackList mCallbacks;  // 0x11E8

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x710040CFA4
};

struct CallbackOwner3607E0 {
    u8 mUnk00[0x10B0];
    CallbackList mCallbacks;  // 0x10B0

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71003607E0
};

struct CallbackOwner6FDBE0 {
    u8 mUnk00[0x168];
    CallbackList mCallbacks;  // 0x168

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006FDBE0
};

struct CallbackOwner6B5F18 {
    u8 mUnk00[0x190];
    CallbackList mCallbacks;  // 0x190

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006B5F18
};

struct CallbackOwner6AA7A8 {
    u8 mUnk00[0x150];
    CallbackList mCallbacks;  // 0x150

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006AA7A8
};

struct CallbackOwner67E3A8 {
    u8 mUnk00[0x90];
    CallbackList mCallbacks;  // 0x90

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x710067E3A8
};

struct CallbackOwner67DA60 {
    u8 mUnk00[0x8B0];
    CallbackList mCallbacks;  // 0x8B0

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x710067DA60
};

struct CallbackOwner616894 {
    u8 mUnk00[0x220];
    CallbackList mCallbacks;  // 0x220

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x7100616894
};

struct CallbackOwner6167C8 {
    u8 mUnk00[0x238];
    CallbackList mCallbacks;  // 0x238

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006167C8
};

struct CallbackOwner5DC6CC {
    u8 mUnk00[0x158];
    CallbackList mCallbacks;  // 0x158

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71005DC6CC
};

struct CallbackOwner59B850 {
    u8 mUnk00[0x80];
    CallbackList mCallbacks;  // 0x80

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x710059B850
};

struct CallbackOwner5943D0 {
    u8 mUnk00[0x178];
    CallbackList mCallbacks;  // 0x178

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71005943D0
};

struct CallbackOwner6B9F5C {
    u8 mUnk00[0x40];
    CallbackList mCallbacks;  // 0x40

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006B9F5C
};

struct CallbackOwner6B7884 {
    u8 mUnk00[0x218];
    CallbackList mCallbacks;  // 0x218

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71006B7884
};

struct CallbackOwner619F84 {
    u8 mUnk00[0x4B0];
    CallbackList mCallbacks;  // 0x4B0

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x7100619F84
};

struct CallbackOwner5F6D24 {
    u8 mUnk00[0x3E8];
    CallbackList mCallbacks;  // 0x3E8

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71005F6D24
};

struct CallbackOwner4CC270 {
    u8 mUnk00[0x200];
    CallbackList mCallbacks;  // 0x200

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x71004CC270
};

struct CallbackOwner67E2E4 {
    u8 mUnk00[0xC0];
    CallbackList mCallbacks;  // 0xC0

    CallbackHandle AddCallback(const InlineCallback& cb);  // 0x710067E2E4
};

struct CallbackOwner7BC250 {
    u8 mUnk00[0x1080];
    CallbackList mCallbacks;  // 0x1080

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_71007BC250");  // 0x71007BC250
};

struct CallbackOwner918840 {
    u8 mUnk00[0x3E20];
    CallbackList mCallbacks;  // 0x3E20

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_7100918840");  // 0x7100918840
};

struct CallbackOwner753378 {
    u8 mUnk00[0x80];
    CallbackList mCallbacks;  // 0x80

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_7100753378");  // 0x7100753378
};

struct CallbackOwner8F9080 {
    u8 mUnk00[0x170];
    CallbackList mCallbacks;  // 0x170

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_71008F9080");  // 0x71008F9080
};

struct CallbackOwnerC262BC {
    u8 mUnk00[0x158];
    CallbackList mCallbacks;  // 0x158

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_7100C262BC");  // 0x7100C262BC
};

struct CallbackOwnerA698F0 {
    u8 mUnk00[0x3E0];
    CallbackList mCallbacks;  // 0x3E0

    CallbackHandle AddCallback(const InlineCallback& cb) __asm__("Fn_7100A698F0");  // 0x7100A698F0
};

// 0x71006BA024
CallbackHandle CallbackOwner6BA024::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable6BA024);  // inline AddCallbackNodeCopyColdTail
}

// 0x710040CFA4
CallbackHandle CallbackOwner40CFA4::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable40CFA4);  // inline AddCallbackNodeCopyColdTail
}

// 0x71003607E0
CallbackHandle CallbackOwner3607E0::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable3607E0);  // inline AddCallbackNodeCopyColdHead
}

// 0x71006FDBE0
CallbackHandle CallbackOwner6FDBE0::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable6FDBE0);  // inline AddCallbackNodeCopyColdTail
}

// 0x71006B5F18
CallbackHandle CallbackOwner6B5F18::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable6B5F18);  // inline AddCallbackNodeCopyColdTail
}

// 0x71006AA7A8
CallbackHandle CallbackOwner6AA7A8::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable6AA7A8);  // inline AddCallbackNodeCopyColdTail
}

// 0x710067E3A8
CallbackHandle CallbackOwner67E3A8::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable67E3A8);  // inline AddCallbackNodeCopyColdTail
}

// 0x710067DA60
CallbackHandle CallbackOwner67DA60::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable67DA60);  // inline AddCallbackNodeCopyColdTail
}

// 0x7100616894
CallbackHandle CallbackOwner616894::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable616894);  // inline AddCallbackNodeCopyColdTail
}

// 0x71006167C8
CallbackHandle CallbackOwner6167C8::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable6167C8);  // inline AddCallbackNodeCopyColdTail
}

// 0x71005DC6CC
CallbackHandle CallbackOwner5DC6CC::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable5DC6CC);  // inline AddCallbackNodeCopyColdTail
}

// 0x710059B850
CallbackHandle CallbackOwner59B850::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable59B850);  // inline AddCallbackNodeCopyColdHead
}

// 0x71005943D0
CallbackHandle CallbackOwner5943D0::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtable5943D0);  // inline AddCallbackNodeCopyColdTail
}

// 0x71006B9F5C
CallbackHandle CallbackOwner6B9F5C::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtable6B9F5C);  // inline AddCallbackNodeCopy
}

// 0x71006B7884
CallbackHandle CallbackOwner6B7884::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtable6B7884);  // inline AddCallbackNodeCopy
}

// 0x7100619F84
CallbackHandle CallbackOwner619F84::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtable619F84);  // inline AddCallbackNodeCopy
}

// 0x71005F6D24
CallbackHandle CallbackOwner5F6D24::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtable5F6D24);  // inline AddCallbackNodeCopy
}

// 0x71004CC270
CallbackHandle CallbackOwner4CC270::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtable4CC270);  // inline AddCallbackNodeCopy
}

// 0x710067E2E4
CallbackHandle CallbackOwner67E2E4::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyFlat(&mCallbacks, cb, kCallbackNodeVtable67E2E4);  // inline AddCallbackNodeCopyFlat
}

extern const void* const kCallbackNodeVtable03E028[];  // 0x71017B7988
extern const void* const kCallbackNodeVtableBB9C84[];  // 0x71017BD800

CallbackHandle AddCallback03E028(CallbackList* list, const InlineCallback& cb);  // 0x710003E028
CallbackHandle AddCallbackBB9C84(CallbackList* list, const InlineCallback& cb);  // 0x7100BB9C84

// 0x710003E028
CallbackHandle AddCallback03E028(CallbackList* list, const InlineCallback& cb) {  // hot
    return AddCallbackNodeCopy(list, cb, kCallbackNodeVtable03E028);  // inline AddCallbackNodeCopy
}

// 0x7100BB9C84
CallbackHandle AddCallbackBB9C84(CallbackList* list, const InlineCallback& cb) {  // hot
    return AddCallbackNodeCopy(list, cb, kCallbackNodeVtableBB9C84);  // inline AddCallbackNodeCopy
}

// 0x71007BC250
CallbackHandle CallbackOwner7BC250::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable7BC250);  // inline AddCallbackNodeCopyColdHead
}

// 0x7100918840
CallbackHandle CallbackOwner918840::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable918840);  // inline AddCallbackNodeCopyColdHead
}

// 0x7100753378
CallbackHandle CallbackOwner753378::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable753378);  // inline AddCallbackNodeCopyColdHead
}

// 0x71008F9080
CallbackHandle CallbackOwner8F9080::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdHead(&mCallbacks, cb, kCallbackNodeVtable8F9080);  // inline AddCallbackNodeCopyColdHead
}

// 0x7100C262BC
CallbackHandle CallbackOwnerC262BC::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopyColdTail(&mCallbacks, cb, kCallbackNodeVtableC262BC);  // inline AddCallbackNodeCopyColdTail
}

// 0x7100A698F0
CallbackHandle CallbackOwnerA698F0::AddCallback(const InlineCallback& cb) {
    return AddCallbackNodeCopy(&mCallbacks, cb, kCallbackNodeVtableA698F0);  // inline AddCallbackNodeCopy
}
