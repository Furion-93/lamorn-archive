// EventDispatcher: the two handler lists of the game system (registration, removal, lookup by name) and
// the storage of the EventQueue ring buffer. All names are guesses.
#include "main/GameSystem.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

// array allocation with a heap tag (0x71000227C0)
void* operator new[](size_t size, const char* tag, void* heap);

// --- name lookup ---------------------------------------------------------------------------------

// the name every handler carries at +0x08 (src/auto keeps the placeholder name)
const String& GetHandlerName(IEventHandler* handler) __asm__("Fn_7100191210");  // 0x7100191210

// 0x710085BF90
[[gnu::noinline]] bool operator==(const String& a, const String& b) {
    size_t left = a.mLength;
    if (left != b.mLength)
        return false;
    bool equal = true;  // cold
    const char* p = a.mData;  // cold
    const char* q = b.mData;  // cold
    if (left != 0 && p != q) {  // cold
        left--;  // cold
        do
            equal = *p++ == *q++;  // cold
        while (equal && left-- != 0);  // cold
    }
    return equal;  // cold
}

// --- EventQueue storage --------------------------------------------------------------------------

// position in the ring buffer, counted from the head
struct EventIter {
    EventQueue* mQueue;
    u64 mIndex;

    Event& operator*() const { return mQueue->mData[mQueue->Wrap(mQueue->mHead + mIndex)]; }
    bool operator!=(const EventIter& other) const { return mQueue != other.mQueue || mIndex != other.mIndex; }
};

// 0x7100190DB0: move the events into raw storage, leaving empty events behind
[[gnu::noinline]] Event* MoveEvents(EventIter first, EventIter last, Event* out) {
    if (!(first != last))
        return out;
    Event& src = *first;
    *(u64*)&out->mKind = *(const u64*)&src.mKind;
    out->mData = src.mData;
    out->mOwner.mPtr = src.mOwner.mPtr;
    src.mData = nullptr;
    src.mOwner.mPtr = &gNullResource;
    src.mOwner.mPtr->AddRef();
    first.mIndex++;
    return MoveEvents(first, last, out + 1);
}

// 0x7100190E30
[[gnu::noinline]] void DestroyEvents(EventIter first, EventIter last) {
    for (; first != last; first.mIndex++)
        (*first).~Event();
}

// 0x7100190CB4: reallocate to capacity, the events start at index 0 again
void EventQueue::Grow(u64 capacity) {
    if ((u64)mCapacity >= capacity)
        return;
    size_t size = capacity * sizeof(Event);
    Event* data;
    if (size)
        data = (Event*)operator new[](size, "NA(0)", nullptr);  // warm 600
    else
        data = nullptr;
    MoveEvents(EventIter{this, 0}, EventIter{this, (u64)(s64)mCount}, data);
    DestroyEvents(EventIter{this, 0}, EventIter{this, (u64)(s64)mCount});
    HeapFree(mData);
    mCapacity = capacity;
    mData = data;
    mHead = 0;
    mTail = Wrap(mCount);
}

// 0x7100A78CF4
[[gnu::noinline]] EventQueue::~EventQueue() {
    DestroyEvents(EventIter{this, 0}, EventIter{this, (u64)(s64)mCount});
    mCount = 0;
    mHead = 0;
    mTail = 0;
    if (mData) {
        HeapFree(mData);
        mData = nullptr;
    }
    mCapacity = 0;
}

// --- EventDispatcher -----------------------------------------------------------------------------

// bound member function (0x20 bytes at EventDispatcher+0x30), handed to the handlers
struct Delegate {
    typedef THandle<IEventHandler> (EventDispatcher::*Method)(const String&);
    struct Binding {
        EventDispatcher* mObj;
        Method mMethod;
        u64 mInline;
    };

    // profile: _ZN8DelegateC2ERKNS_7BindingE
    [[gnu::noinline]] Delegate(const Binding& b) : mObj(nullptr), mMethod(nullptr), mInline(0) {
        mObj = b.mObj;
        mMethod = b.mMethod;
        mInline = b.mInline;
        if (mInline)
            mObj = (EventDispatcher*)this;  // cold
    }
    // profile: _ZN8DelegateaSEOS_
    Delegate& operator=(Delegate&& other) {
        if (this != &other) {
            mObj = other.mObj;
            mMethod = other.mMethod;
            mInline = other.mInline;
            if (mInline)
                mObj = (EventDispatcher*)this;  // cold
        }
        return *this;
    }

    EventDispatcher* mObj;
    Method mMethod;
    u64 mInline;
};
SIZE_ASSERT(Delegate, 0x20);

// 0x710096E9E8
EventDispatcher::EventDispatcher() : mFrameHandlers(nullptr), mEventHandlers(nullptr) {
    Delegate::Binding none = {};
    Delegate* callback = new (mCallback) Delegate(none);
    Delegate::Binding find = {this, &EventDispatcher::Find, 0};
    *callback = Delegate(find);
}

// 0x7100E75834
[[gnu::cold]] EventDispatcher::~EventDispatcher() {
    Clear();
}

static EventHandlerNode*& FrameList(EventDispatcher* d) {
    return *reinterpret_cast<EventHandlerNode**>(&d->mFrameHandlers);
}

// 0x7100E75858
[[gnu::noinline, gnu::cold]] void EventDispatcher::Clear() {
    while (mEventHandlers) {
        THandle<IEventHandler> handler = mEventHandlers->mHandler;
        Remove(handler);
    }
    while (EventHandlerNode* node = FrameList(this)) {
        THandle<IEventHandler> handler = node->mHandler;
        Remove(handler);
    }
}

// profile: _ZL13InsertHandlerRP16EventHandlerNodeRK7THandleI13IEventHandlerEi
static void InsertHandler(EventHandlerNode*& head, const THandle<IEventHandler>& handler, s32 order) {
    EventHandlerNode* prev = nullptr;
    EventHandlerNode* next = head;
    while (next && next->mOrder < order) {
        prev = next;
        next = next->mNext;
    }
    EventHandlerNode* node = new ("NA(0)", nullptr) EventHandlerNode(handler, order, next);
    (prev ? prev->mNext : head) = node;
}

// 0x7100190A48: register in both lists, then tell the handler (event 1/2)
void EventDispatcher::Add(const THandle<IEventHandler>& handler, s32 order, s32 frameOrder) {
    InsertHandler(mEventHandlers, handler, order);  // inline InsertHandler
    InsertHandler(FrameList(this), handler, frameOrder);  // inline InsertHandler
    Event event(1, 2, ResHandle());  // inline ~TRef
    handler.mData->HandleEvent(&event, &mCommands, mCallback);
}  // inline ~TRef

// profile: _ZL13RemoveHandlerRP16EventHandlerNodeRK7THandleI13IEventHandlerE
static void RemoveHandler(EventHandlerNode*& head, const THandle<IEventHandler>& handler) {
    EventHandlerNode* prev = nullptr;
    for (EventHandlerNode* node = head; node; node = node->mNext) {
        if (THandle<IEventHandler>(node->mHandler).mData == handler.mData) {  // inline ~THandle
            (prev ? prev->mNext : head) = node->mNext;
            node->~EventHandlerNode();  // inline ~THandle
            operator delete(node);
            return;
        }
        prev = node;
    }
}

// 0x7100190ED4: unlink the handler from both lists
[[gnu::noinline]] void EventDispatcher::Remove(const THandle<IEventHandler>& handler) {
    RemoveHandler(mEventHandlers, handler);  // inline RemoveHandler
    RemoveHandler(FrameList(this), handler);  // inline RemoveHandler
}

// 0x71001910D8: the first handler with this name, event handlers first
THandle<IEventHandler> EventDispatcher::Find(const String& name) {
    for (EventHandlerNode* node = mEventHandlers; node; node = node->mNext) {
        if (GetHandlerName(THandle<IEventHandler>(node->mHandler).mData) == name)  // inline ~THandle
            return node->mHandler;  // cold
    }
    for (EventHandlerNode* node = FrameList(this); node; node = node->mNext) {
        if (GetHandlerName(THandle<IEventHandler>(node->mHandler).mData) == name)  // inline ~THandle
            return node->mHandler;  // cold
    }
    return THandle<IEventHandler>();
}
