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
[[gnu::always_inline]] inline CallbackHandle AddNode(CallbackList* list, const InlineCallback& cb,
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
[[gnu::always_inline]] inline CallbackHandle AddNodeFlat(CallbackList* list, const InlineCallback& cb,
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
[[gnu::always_inline]] inline CallbackHandle AddNodeColdHead(CallbackList* list, const InlineCallback& cb,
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
[[gnu::always_inline]] inline CallbackHandle AddNodeColdTail(CallbackList* list, const InlineCallback& cb,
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

// an object with a list of callbacks at the given offset
template <u32 At>
struct CallbackOwner {
    u8 _00[At];
    CallbackList mCallbacks;  // At
};

CallbackHandle AddCallback6BA024(CallbackOwner<0x1200>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6BA02411AddCallbackERK14InlineCallback");  // 0x71006BA024
CallbackHandle AddCallback40CFA4(CallbackOwner<0x11E8>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner40CFA411AddCallbackERK14InlineCallback");  // 0x710040CFA4
CallbackHandle AddCallback3607E0(CallbackOwner<0x10B0>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner3607E011AddCallbackERK14InlineCallback");  // 0x71003607E0
CallbackHandle AddCallback6FDBE0(CallbackOwner<0x168>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6FDBE011AddCallbackERK14InlineCallback");  // 0x71006FDBE0
CallbackHandle AddCallback6B5F18(CallbackOwner<0x190>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6B5F1811AddCallbackERK14InlineCallback");  // 0x71006B5F18
CallbackHandle AddCallback6AA7A8(CallbackOwner<0x150>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6AA7A811AddCallbackERK14InlineCallback");  // 0x71006AA7A8
CallbackHandle AddCallback67E3A8(CallbackOwner<0x90>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner67E3A811AddCallbackERK14InlineCallback");  // 0x710067E3A8
CallbackHandle AddCallback67DA60(CallbackOwner<0x8B0>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner67DA6011AddCallbackERK14InlineCallback");  // 0x710067DA60
CallbackHandle AddCallback616894(CallbackOwner<0x220>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner61689411AddCallbackERK14InlineCallback");  // 0x7100616894
CallbackHandle AddCallback6167C8(CallbackOwner<0x238>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6167C811AddCallbackERK14InlineCallback");  // 0x71006167C8
CallbackHandle AddCallback5DC6CC(CallbackOwner<0x158>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner5DC6CC11AddCallbackERK14InlineCallback");  // 0x71005DC6CC
CallbackHandle AddCallback59B850(CallbackOwner<0x80>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner59B85011AddCallbackERK14InlineCallback");  // 0x710059B850
CallbackHandle AddCallback5943D0(CallbackOwner<0x178>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner5943D011AddCallbackERK14InlineCallback");  // 0x71005943D0
CallbackHandle AddCallback6B9F5C(CallbackOwner<0x40>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6B9F5C11AddCallbackERK14InlineCallback");  // 0x71006B9F5C
CallbackHandle AddCallback6B7884(CallbackOwner<0x218>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner6B788411AddCallbackERK14InlineCallback");  // 0x71006B7884
CallbackHandle AddCallback619F84(CallbackOwner<0x4B0>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner619F8411AddCallbackERK14InlineCallback");  // 0x7100619F84
CallbackHandle AddCallback5F6D24(CallbackOwner<0x3E8>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner5F6D2411AddCallbackERK14InlineCallback");  // 0x71005F6D24
CallbackHandle AddCallback4CC270(CallbackOwner<0x200>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner4CC27011AddCallbackERK14InlineCallback");  // 0x71004CC270
CallbackHandle AddCallback67E2E4(CallbackOwner<0xC0>* self, const InlineCallback& cb)
    __asm__("_ZN19CallbackOwner67E2E411AddCallbackERK14InlineCallback");  // 0x710067E2E4
CallbackHandle AddCallback7BC250(CallbackOwner<0x1080>* self, const InlineCallback& cb)
    __asm__("Fn_71007BC250");  // 0x71007BC250
CallbackHandle AddCallback918840(CallbackOwner<0x3E20>* self, const InlineCallback& cb)
    __asm__("Fn_7100918840");  // 0x7100918840
CallbackHandle AddCallback753378(CallbackOwner<0x80>* self, const InlineCallback& cb)
    __asm__("Fn_7100753378");  // 0x7100753378
CallbackHandle AddCallback8F9080(CallbackOwner<0x170>* self, const InlineCallback& cb)
    __asm__("Fn_71008F9080");  // 0x71008F9080
CallbackHandle AddCallbackC262BC(CallbackOwner<0x158>* self, const InlineCallback& cb)
    __asm__("Fn_7100C262BC");  // 0x7100C262BC
CallbackHandle AddCallbackA698F0(CallbackOwner<0x3E0>* self, const InlineCallback& cb)
    __asm__("Fn_7100A698F0");  // 0x7100A698F0

// 0x71006BA024
CallbackHandle AddCallback6BA024(CallbackOwner<0x1200>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable6BA024);  // inline AddNodeColdTail
}

// 0x710040CFA4
CallbackHandle AddCallback40CFA4(CallbackOwner<0x11E8>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable40CFA4);  // inline AddNodeColdTail
}

// 0x71003607E0
CallbackHandle AddCallback3607E0(CallbackOwner<0x10B0>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable3607E0);  // inline AddNodeColdHead
}

// 0x71006FDBE0
CallbackHandle AddCallback6FDBE0(CallbackOwner<0x168>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable6FDBE0);  // inline AddNodeColdTail
}

// 0x71006B5F18
CallbackHandle AddCallback6B5F18(CallbackOwner<0x190>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable6B5F18);  // inline AddNodeColdTail
}

// 0x71006AA7A8
CallbackHandle AddCallback6AA7A8(CallbackOwner<0x150>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable6AA7A8);  // inline AddNodeColdTail
}

// 0x710067E3A8
CallbackHandle AddCallback67E3A8(CallbackOwner<0x90>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable67E3A8);  // inline AddNodeColdTail
}

// 0x710067DA60
CallbackHandle AddCallback67DA60(CallbackOwner<0x8B0>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable67DA60);  // inline AddNodeColdTail
}

// 0x7100616894
CallbackHandle AddCallback616894(CallbackOwner<0x220>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable616894);  // inline AddNodeColdTail
}

// 0x71006167C8
CallbackHandle AddCallback6167C8(CallbackOwner<0x238>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable6167C8);  // inline AddNodeColdTail
}

// 0x71005DC6CC
CallbackHandle AddCallback5DC6CC(CallbackOwner<0x158>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable5DC6CC);  // inline AddNodeColdTail
}

// 0x710059B850
CallbackHandle AddCallback59B850(CallbackOwner<0x80>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable59B850);  // inline AddNodeColdHead
}

// 0x71005943D0
CallbackHandle AddCallback5943D0(CallbackOwner<0x178>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtable5943D0);  // inline AddNodeColdTail
}

// 0x71006B9F5C
CallbackHandle AddCallback6B9F5C(CallbackOwner<0x40>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtable6B9F5C);  // inline AddNode
}

// 0x71006B7884
CallbackHandle AddCallback6B7884(CallbackOwner<0x218>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtable6B7884);  // inline AddNode
}

// 0x7100619F84
CallbackHandle AddCallback619F84(CallbackOwner<0x4B0>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtable619F84);  // inline AddNode
}

// 0x71005F6D24
CallbackHandle AddCallback5F6D24(CallbackOwner<0x3E8>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtable5F6D24);  // inline AddNode
}

// 0x71004CC270
CallbackHandle AddCallback4CC270(CallbackOwner<0x200>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtable4CC270);  // inline AddNode
}

// 0x710067E2E4
CallbackHandle AddCallback67E2E4(CallbackOwner<0xC0>* self, const InlineCallback& cb) {
    return AddNodeFlat(&self->mCallbacks, cb, kCallbackNodeVtable67E2E4);  // inline AddNodeFlat
}

extern const void* const kCallbackNodeVtable03E028[];  // 0x71017B7988
extern const void* const kCallbackNodeVtableBB9C84[];  // 0x71017BD800

CallbackHandle AddCallback03E028(CallbackList* list, const InlineCallback& cb);  // 0x710003E028
CallbackHandle AddCallbackBB9C84(CallbackList* list, const InlineCallback& cb);  // 0x7100BB9C84

// 0x710003E028
CallbackHandle AddCallback03E028(CallbackList* list, const InlineCallback& cb) {  // hot
    return AddNode(list, cb, kCallbackNodeVtable03E028);  // inline AddNode
}

// 0x7100BB9C84
CallbackHandle AddCallbackBB9C84(CallbackList* list, const InlineCallback& cb) {  // hot
    return AddNode(list, cb, kCallbackNodeVtableBB9C84);  // inline AddNode
}

// 0x71007BC250
CallbackHandle AddCallback7BC250(CallbackOwner<0x1080>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable7BC250);  // inline AddNodeColdHead
}

// 0x7100918840
CallbackHandle AddCallback918840(CallbackOwner<0x3E20>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable918840);  // inline AddNodeColdHead
}

// 0x7100753378
CallbackHandle AddCallback753378(CallbackOwner<0x80>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable753378);  // inline AddNodeColdHead
}

// 0x71008F9080
CallbackHandle AddCallback8F9080(CallbackOwner<0x170>* self, const InlineCallback& cb) {
    return AddNodeColdHead(&self->mCallbacks, cb, kCallbackNodeVtable8F9080);  // inline AddNodeColdHead
}

// 0x7100C262BC
CallbackHandle AddCallbackC262BC(CallbackOwner<0x158>* self, const InlineCallback& cb) {
    return AddNodeColdTail(&self->mCallbacks, cb, kCallbackNodeVtableC262BC);  // inline AddNodeColdTail
}

// 0x7100A698F0
CallbackHandle AddCallbackA698F0(CallbackOwner<0x3E0>* self, const InlineCallback& cb) {
    return AddNode(&self->mCallbacks, cb, kCallbackNodeVtableA698F0);  // inline AddNode
}
