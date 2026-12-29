// build-flags: -fno-builtin-memcpy
// CLoopTimerComponent::FireEvents: fires the keys of all tracks that the time passed. See
// include/ui/LoopTimerComponent.h; names are guesses.
#include "game/EntityHandle.h"
#include "math/Near.h"
#include "ui/LoopTimerComponent.h"
#include "ui/Receivers.h"

// a key that is due
struct DueEvent {
    s32 mConnection;  // 0x00, index into the connections of the component
    f32 mTime;        // 0x04
    s32 mOrder;       // 0x08, among those of the same time
};

static inline bool IsBefore(const DueEvent& a, const DueEvent& b) {
    return a.mTime < b.mTime || (a.mTime == b.mTime && a.mOrder < b.mOrder);
}

struct DueEventVector {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    DueEvent* mData;  // 0x08

    void ReserveOneMore() __asm__("Fn_710024D130");                // 0x710024D130
    void Reserve(u64 capacity) __asm__("Fn_710024D168");           // 0x710024D168
    void PushBack(const DueEvent* event) __asm__("Fn_710024D0B0");  // 0x710024D0B0
};

// a list with room for eight events in itself; longer ones move to the heap (the layout of BlendTargets)
struct DueEventList {
    static constexpr s32 kInline = 8;

    DueEventList() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    ~DueEventList() { HeapFree(mHeap.mData); }

    void MoveToHeap();  // 0x710024D208
    [[gnu::always_inline]] void MoveToHeapInline();
    [[gnu::always_inline]] void Add(s32 connection, f32 time, s32 order);

    s32 mCount;                 // 0x00
    bool mOnHeap;               // 0x04
    s32 mInlineCount;           // 0x08
    DueEvent mInline[kInline];  // 0x0C
    DueEventVector mHeap;         // 0x70
    DueEvent* mData;            // 0x80, of the one in use
};
SIZE_ASSERT(DueEventList, 0x88);

inline void DueEventList::MoveToHeapInline() {
    if (mOnHeap)
        return;
    mOnHeap = true;
    mHeap.Reserve(2 * kInline);
    for (DueEvent *event = mInline, *end = event + mInlineCount; event != end; event++)
        mHeap.PushBack(event);
    mData = mHeap.mData;
}

// 0x710024D208
[[gnu::cold, gnu::noinline]] void DueEventList::MoveToHeap() {  // hot
    if (!mOnHeap) {
        mOnHeap = true;  // count 10
        mHeap.Reserve(2 * kInline);  // count 10
        for (DueEvent *event = mInline, *end = event + mInlineCount; event != end; event++)  // count 10
            mHeap.PushBack(event);
        mData = mHeap.mData;  // count 10
    }
}

inline void DueEventList::Add(s32 connection, f32 time, s32 order) {
    if (mOnHeap)
        mHeap.ReserveOneMore();  // cold
    else if (mCount == kInline)
        MoveToHeap();  // cold
    DueEvent event{connection, time, order};
    if ((u32)(mCount + 1) > kInline)
        MoveToHeapInline();  // cold
    if (mOnHeap) {
        mHeap.PushBack(&event);  // cold
        mData = mHeap.mData;  // cold
    } else {
        mInline[mInlineCount] = event;
        mInlineCount++;
    }
    mCount++;
}

void SortThree(DueEvent* a, DueEvent* b, DueEvent* c)
    __asm__("_Z14Sort3Rec24D290P13SortRec24D290S0_S0_");  // 0x710024D290 (src/util/Sort3Desc241790.cpp)

// Sorts by time, then by order: up to 20 events by insertion, more around the median of the first, the middle and
// the last one, the left part by recursion (as src/util/QuickSortRec1261A80.cpp).
// 0x710024CF00
[[gnu::noinline]] void SortEvents(DueEvent* first, DueEvent* last) {
    while (last - first >= 2) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(DueEvent);
        if (count <= 20) {
            for (DueEvent* it = first + 1; it < last; it++) {
                DueEvent event = *it;
                DueEvent* to = it;
                for (; to > first && IsBefore(event, to[-1]); to--)
                    *to = to[-1];
                *to = event;
            }
            return;
        }
        DueEvent* middle = first + count / 2;
        SortThree(first, middle, last - 1);
        DueEvent pivot = *middle;
        DueEvent* left = first + 1;
        DueEvent* right = last - 2;
        for (;;) {
            while (IsBefore(*left, pivot))
                left++;
            while (IsBefore(pivot, *right))
                right--;
            if (left >= right)
                break;
            DueEvent t = *left;
            *left++ = *right;
            *right-- = t;
        }
        SortEvents(first, left);
        first = left;
    }
}

namespace {

// the receivers of a connection, taken one after the other: its fixed target or all that listen to its key
struct ReceiverRange {
    [[gnu::always_inline]] ReceiverRange(ReceiverWorld* world, const Connection* conn)
        : mSingle(conn->target), mNext(world->list.end), mEnd(world->list.end) {
        if (mSingle == kNullHandle)
            FindKey(world, conn->key);
    }

    [[gnu::always_inline]] void FindKey(ReceiverWorld* world, const u64* key) {
        if (key[0] == 0 && key[1] == 0)
            return;
        u64 bucket = (u64)(s64)(s32)key[0] % (u64)((s64)world->map.numBuckets - 1);
        ReceiverNode* node = world->map.buckets[bucket];
        ReceiverNode* end = world->map.buckets[bucket + 1];
        while (node != end && !(key[0] == node->key[0] && key[1] == node->key[1]))
            node = node->next;
        if (node == end)
            return;
        mNext = node;
        while (node != mEnd && node->key[0] == key[0] && node->key[1] == key[1])
            node = node->next;
        mEnd = node;
    }

    bool IsEmpty() const { return mNext == mEnd && mSingle == kNullHandle; }

    [[gnu::always_inline]] u32 Take() {
        u32 target = mSingle;
        if (mNext != mEnd) {
            target = mNext->target;
            mNext = mNext->next;
        } else {
            mSingle = kNullHandle;
        }
        return target;
    }

    u32 mSingle;  // -1: none or already taken
    ReceiverNode* mNext;
    ReceiverNode* mEnd;
};

}  // namespace

// Fires the keys from `from` on up to, but without, `to`; a key at the very end belongs to the round that ends there.
// 0x710024C8FC
void CLoopTimerComponent::FireEvents(StateContext* ctx, f32 from, f32 to) {
    DueEventList due;
    for (LoopTimerProps::Track *track = mProps->mTracks, *end = track + mProps->mNumTracks; track != end; track++) {
        for (LoopTimerProps::Key *key = track->mKeys, *keyEnd = key + track->mNumKeys; key != keyEnd; key++) {
            f32 time = key->mTime;
            if (!(time >= from))
                continue;
            f32 length = mProps->mLength;
            if (time < to || (IsNear(time, length, 1e-5f) && length <= to))
                due.Add(track->mConnection, time, key->mOrder);
        }
    }
    if (due.mCount == 0)
        return;
    SortEvents(due.mData, due.mData + due.mCount);
    for (s64 i = 0; i < due.mCount; i++) {
        Connection* conn = &mDef->connections[due.mData[i].mConnection];
        if (!(conn->flags & Connection::kDelivers))
            continue;
        ReceiverRange receivers((ReceiverWorld*)ctx, conn);
        MessageDispatcher* dispatcher = (MessageDispatcher*)mEntity->calls;
        while (!receivers.IsEmpty()) {
            u32 target = receivers.Take();
            MessageRecord msg(conn->args);
            msg.mFrom = mId;
            msg.mTarget = target;
            if (mProps->mFireAsSelf)
                FillSender(msg.mSender);  // cold
            else
                CopySender(msg.mSender, mStart.mSender);
            msg.mId = conn->message;
            msg.mState = conn->state;
            dispatcher->Send(&msg);
        }
    }
}
