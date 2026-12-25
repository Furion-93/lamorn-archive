// One step of a movie frame pipeline with six frame lists: free frames (0x90) go to the decode queue
// (0x18), decoded ones (0x30) are prepared and queued for presentation (0x48), then moved on to the shown
// list (0x60) once their time came, retired (0x78) once they were shown long enough or are the last one,
// and given back when their fence (0xA0) passed. Each step moves at most one frame per list; with
// `flush` (1) every popped frame goes back to the free list. Returns whether anything moved. Names are
// guesses.
// M: equiv EQUAL (99 % / 95 %).
#include "types.h"

namespace movie {
class Buffer {
public:
    void* Base() const;
    u8 unk00[0x40];
};
}  // namespace movie

struct LinkNode0 {
    LinkNode0* mPrev;  // 0x00
    LinkNode0* mNext;  // 0x08
};

template <typename Node>
struct LinkList {
    Node* mHead;  // 0x00
    Node* mTail;  // 0x08
    s64 mCount;   // 0x10
};

void PushBackNode0(LinkList<LinkNode0>* list, LinkNode0* node);    // 0x710029500C
void PushFrontNode0B(LinkList<LinkNode0>* list, LinkNode0* node);  // 0x71002950BC

struct Fence294984 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool Passed();  // +0x18
};

struct Frame294984 : LinkNode0 {
    movie::Buffer mBuffer;   // 0x10
    s64 mTime;               // 0x50
    u8 mFlags;               // 0x58, bit 2: last frame
    u8 _59[7];
    s32 mIndex;              // 0x60
    u8 _64[0x88 - 0x64];
    s64 mDuration;           // 0x88
    u8 _90[8];
    void* mData;             // 0x98
    Fence294984* mFence;     // 0xA0
    void* mBase;             // 0xA8
    bool mLast;              // 0xB0
    bool mBusy;              // 0xB1
};

struct Sink294984 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void Release(Frame294984* frame, bool now);  // +0x18
};

struct FrameQueues294984 {
    u8 _00[8];
    Sink294984* mSink;               // 0x08
    u8 _10[8];
    LinkList<LinkNode0> mDecode;     // 0x18
    LinkList<LinkNode0> mDecoded;    // 0x30
    LinkList<LinkNode0> mQueued;     // 0x48
    LinkList<LinkNode0> mShown;      // 0x60
    LinkList<LinkNode0> mRetired;    // 0x78
    LinkList<LinkNode0> mFree;       // 0x90
    u8 _A8[4];
    s32 mFrames;                     // 0xAC
    u8 _B0;
    bool mClosing;                   // 0xB1
    bool mEnded;                     // 0xB2
};

static inline Frame294984* PopFront(LinkList<LinkNode0>* l) {
    LinkNode0* n = l->mHead;
    if (!n)
        return nullptr;
    l->mHead = n->mNext;
    if (l->mTail == n)
        l->mTail = n->mPrev;
    l->mCount--;
    if (n->mPrev)
        n->mPrev->mNext = n->mNext;
    if (n->mNext)
        n->mNext->mPrev = n->mPrev;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    return (Frame294984*)n;
}

static inline void PushFront(LinkList<LinkNode0>* l, LinkNode0* n) {
    LinkNode0* head = l->mHead;
    n->mNext = head;
    if (head)
        head->mPrev = n;
    l->mCount++;
    if (l->mHead == head)
        l->mHead = n;
    if (!l->mTail)
        l->mTail = n;
}

static inline void PushBack(LinkList<LinkNode0>* l, LinkNode0* n) {
    LinkNode0* tail = l->mTail;
    n->mPrev = tail;
    if (tail)
        tail->mNext = n;
    n->mNext = nullptr;
    l->mCount++;
    if (!l->mHead)
        l->mHead = n;
    if (l->mTail == tail)
        l->mTail = n;
}

static inline void PushFrontLinked(LinkList<LinkNode0>* l, LinkNode0* n) {
    LinkNode0* head = l->mHead;
    n->mPrev = nullptr;
    n->mNext = head;
    if (head)
        head->mPrev = n;
    l->mCount++;
    if (l->mHead == head)
        l->mHead = n;
    if (!l->mTail)
        l->mTail = n;
}

bool StepFrameQueues294984(FrameQueues294984* self, s64 now, s64 ahead, s64 hold, s32 flush) __asm__("fn_7100294984");

// 0x7100294984
bool StepFrameQueues294984(FrameQueues294984* self, s64 now, s64 ahead, s64 hold, s32 flush) {
    bool decode = false;
    if (Frame294984* f = PopFront(&self->mDecode)) {
        if (flush == 1) {
            PushBackNode0(&self->mFree, f);
            decode = true;
        } else if (self->mClosing) {
            PushBackNode0(&self->mFree, f);
        } else {
            PushFront(&self->mDecode, f);
        }
    }
    Frame294984* decoded = PopFront(&self->mDecoded);
    if (decoded) {
        if (flush == 1) {
            PushBackNode0(&self->mFree, decoded);
        } else {
            decoded->mFence = nullptr;
            decoded->mBase = nullptr;
            decoded->mLast = (decoded->mFlags >> 2) & 1;
            if (decoded->mData)
                decoded->mFence = (Fence294984*)decoded->mData;
            else
                decoded->mBase = decoded->mBuffer.Base();
            PushBack(&self->mQueued, decoded);
        }
    }
    bool queued = false;
    if (Frame294984* f = PopFront(&self->mQueued)) {
        if (flush == 1) {
            PushBackNode0(&self->mFree, f);
            queued = true;
        } else if (f->mTime > ahead + now) {
            PushFront(&self->mQueued, f);
        } else {
            PushBack(&self->mShown, f);
            queued = true;
        }
    }
    bool shown = false;
    if (Frame294984* f = PopFront(&self->mShown)) {
        if (flush == 1) {
            PushBackNode0(&self->mFree, f);
            shown = true;
        } else if (f->mFlags & 4) {
            self->mEnded = true;
            PushBackNode0(&self->mRetired, f);
        } else if (f->mDuration + hold < now) {
            PushBackNode0(&self->mRetired, f);
            shown = true;
        } else {
            PushFront(&self->mShown, f);
        }
    }
    bool retired = false;
    if (Frame294984* f = PopFront(&self->mRetired)) {
        if (__atomic_load_n(&f->mBusy, __ATOMIC_ACQUIRE) || (f->mFence && f->mFence->Passed())) {
            PushFrontLinked(&self->mRetired, f);
            retired = flush == 1;
        } else if (flush == 1) {
            PushBackNode0(&self->mFree, f);
            retired = true;
        } else if (!self->mRetired.mHead && !self->mEnded) {
            PushFrontNode0B(&self->mRetired, f);
        } else {
            PushBack(&self->mFree, f);
            retired = true;
        }
    }
    bool freed = false;
    if (Frame294984* f = PopFront(&self->mFree)) {
        if (flush == 1) {
            self->mSink->Release(f, true);
            freed = true;
            self->mFrames--;
        } else if (self->mClosing) {
            self->mSink->Release(f, true);
            self->mFrames--;
        } else {
            f->mIndex = -1;
            PushBack(&self->mDecode, f);
            freed = true;
        }
    }
    return decode || queued || shown || retired || freed || decoded;
}
