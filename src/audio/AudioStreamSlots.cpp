// build-flags: -fno-builtin-memcpy
// Audio slots of the stream requests (StartAudioStream, src/audio/AudioStreams.cpp): constructing,
// moving and finding slots, and the per-slot values. Names are guesses.
#include "audio/AudioEngine.h"
#include "audio/AudioSlot.h"
#include "memory/Alloc.h"
#include "game/AssetRef.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

// a value a request sets on its slot (0x14 bytes)
struct SlotValue {
    u32 mId;
    u32 mData[4];
};
static_assert(sizeof(SlotValue) == 0x14);

// {count, capacity, data} of SlotValue
struct SlotValueArray {
    void Reserve(s64 capacity);           // 0x7100733F48
    void PushBack(const SlotValue* value);  // 0x71003D827C

    s32 mCount;
    s32 mCapacity;
    SlotValue* mData;
};

// the slot fields used here
struct SlotValuesView {
    u8 unk00[0x388];
    SlotValueArray mValues;  // 0x388
};

// values with this id are not stored
constexpr u32 kSlotValueNone = 0x1344B4AA;

void SetSlotValues(AudioSlot* slot, const void* values);  // 0x7100B89A6C
AudioSlot* FindOldestSlot(void* key);                     // 0x7100DC8498

// 0x7100733F48
void SlotValueArray::Reserve(s64 capacity) {  // hot
    if ((u64)(s64)mCapacity >= (u64)capacity)
        return;
    SlotValue* data = nullptr;
    if (capacity * sizeof(SlotValue) != 0)
        data = (SlotValue*)AllocTagged(capacity * sizeof(SlotValue), 2, 1, 8, "NA(0)", "uint8");
    SlotValue* old = mData;
    if (mCount != 0) {
        SlotValue* d = data;
        #pragma nounroll
        for (SlotValue *it = old, *end = old + mCount; it != end; ++it, ++d)
            *d = *it;
        old = mData;
    }
    Free(old);
    mData = data;
    mCapacity = capacity;
}

// 0x71003D827C
void SlotValueArray::PushBack(const SlotValue* value) {  // hot
    s32 count = mCount;
    if (count >= mCapacity) {
        [[clang::noinline]] Reserve(mCapacity != 0 ? mCapacity * 2 : 4);
        count = mCount;
    }
    mCount = count + 1;
    mData[count] = *value;
}

// 0x7100B89A6C
void SetSlotValues(AudioSlot* slot, const void* values) {
    SlotValueArray& dst = ((SlotValuesView*)slot)->mValues;
    const SlotValueArray* src = (const SlotValueArray*)values;
    u32 n = src->mCount;
    if ((u32)dst.mCapacity < n) {
        SlotValue* data = (SlotValue*)AllocTagged((s64)(s32)n * sizeof(SlotValue), 2, 1, 8, "NA(0)", "uint8");
        SlotValue* old = dst.mData;
        if (dst.mCount != 0) {
            SlotValue* d = data;  // cold
            #pragma nounroll
            for (SlotValue *it = old, *end = old + dst.mCount; it != end; ++it, ++d)  // cold
                *d = *it;  // cold
            old = dst.mData;  // cold
        }
        HeapFree(old);
        dst.mData = data;
        dst.mCapacity = n;
        n = src->mCount;
    }
    if (n != 0) {
        #pragma nounroll
        for (const SlotValue *it = src->mData, *end = it + (s32)n; it != end; ++it) {
            if (it->mId != kSlotValueNone)
                [[clang::noinline]] dst.PushBack(it);
        }
    }
}

// the slot's base level (unnamed slot field 0x60 times the volume)
static inline f32 SlotBaseLevel(AudioSlot* s) {
    return *(f32*)((u8*)s + 0x60) * s->mVolume;
}

// how much a slot is worth keeping: the priority of its first playing voice, else its level (over
// the distance when it is positioned and audible)
static inline f32 SlotKeepLevel(AudioSlot* s, AudioEngine* engine) {
    for (SlotVoice **v = s->mVoices, **end = v + s->mVoiceCount; v != end; v++) {
        SlotVoice* voice = *v;
        if (!(voice->mFlags & 1) || !engine || voice->mSound == 0xFFFFFFFF)
            continue;
        Sound* sound = engine->FindSound(voice->mSound);
        if (!sound)
            continue;
        s32 priority = sound->mVoicePriority;
        if (priority < 1)
            return 1.0f;
        if (priority > 254)
            return 0.0f;
        return (f32)(255 - priority) / 255.0f;
    }
    if ((s->mFlags58 & 0x84) == 0x84 && s->mLevel > 0.0f && s->mOutDistance > 0.0f)
        return s->mLevel * SlotBaseLevel(s) / s->mOutDistance;
    return SlotBaseLevel(s);
}

// 0x7100DC8498: the least important slot playing for key (to make room for a new one)
AudioSlot* FindOldestSlot(void* key) {
    const u64* k = (const u64*)key;
    AudioSlot* best = nullptr;
    f32 bestLevel = 2.0f;
    AudioEngine* engine = gAudioEngine;
    for (AudioSlot *s = gAudioSlots, *end = gAudioSlots + gAudioSlotCount; s != end; s++) {
        if (s->mId == -1 || !s->mActive)
            continue;
        if (s->mFlags & 0x10)
            continue;
        SlotSource* source = s->mSource.mPtr;
        if (source->mKey[0] != k[0] || source->mKey[1] != k[1])
            continue;
        f32 level = SlotKeepLevel(s, engine);
        if (level < bestLevel) {
            bestLevel = level;
            best = s;
        }
    }
    return best;
}

// a sound id, returned in memory (see src/audio/AudioStreams.cpp)
struct AudioStreamId {
    u32 mId;
};

extern u8 gAudioSlotDefaultState;  // 0x7101826958
extern const f32 kIdentity34[12];  // 0x71013C0168

extern "C" void* memset(void* dst, int c, size_t n);
extern "C" void* memcpy(void* dst, const void* src, size_t n);

void ConstructAudioSlot(AudioSlot* slot, const AudioStreamId* id, u8 channel);  // 0x7100B897C8

template <typename T>
static inline void SetAt(AudioSlot* slot, u32 offset, T value) {
    *(T*)((u8*)slot + offset) = value;
}

// 0x7100B897C8: the slot's fields before it gets its source (the members the slot constructor would set)
void ConstructAudioSlot(AudioSlot* slot, const AudioStreamId* id, u8 channel) {
    slot->mFlags = 0x80;
    slot->mActive = 0;
    slot->mHasListener = 0;
    slot->mId = id->mId;
    slot->mKey = 0xFFFFFFFF;
    slot->mSeed = 0;
    slot->mChannel = channel;
    slot->mState = gAudioSlotDefaultState;
    slot->mHandle = 0;
    slot->mHandle2 = 0;
    slot->mUnk56 = 0;
    slot->mFlags57 = 0;
    slot->mFlags58 = 0;
    SetAt<u8>(slot, 0x5C, 0xFF);
    SetAt<f32>(slot, 0x60, -1.0f);
    SetAt<u32>(slot, 0x64, 0);
    SetAt<f32>(slot, 0x68, 1.0f);
    SetAt<u32>(slot, 0x6C, 0);
    SetAt<u32>(slot, 0x70, 0);
    SetAt<f32>(slot, 0x74, -1.0f);
    SetAt<u64>(slot, 0x78, 0);
    SetAt<u32>(slot, 0x80, 0);
    SetAt<f32>(slot, 0x84, -1.0f);
    SetAt<f32>(slot, 0x88, 1.0f);
    SetAt<u32>(slot, 0x8C, 0);
    slot->mUnk90 = -1.0f;
    slot->mLevel = -1.0f;
    slot->mVolume = 1.0f;
    slot->mUnk9C = -1.0f;
    SetAt<f32>(slot, 0xA0, -1.0f);
    slot->mRadius = 0.0f;
    slot->mUnkA8 = 0.0f;
    slot->mConeAngle = 1.0f;
    SetAt<u32>(slot, 0xB0, 0);
    SetAt<f32>(slot, 0xB4, 1.0f);
    SetAt<u32>(slot, 0xB8, 0);
    slot->mHasUnkBC = 0;
    slot->mVelocity[0] = 0.0f;
    slot->mVelocity[1] = 0.0f;
    slot->mVelocity[2] = 0.0f;
    memcpy(slot->mTransform, kIdentity34, sizeof(slot->mTransform));
    slot->mPan = {0.0f, 0.0f, 0.0f, -1.0f};
    // event queue, timers and voices start empty with their inline storage
    slot->mEvents.mData = nullptr;
    slot->mEvents.mHead = 0;
    slot->mEvents.mTail = 0;
    slot->mEvents.mCapacity = 0;
    slot->mEvents.mCount = 0;
    SetAt<u64>(slot, 0x12D, 0);
    slot->mUnk138 = 0;
    slot->mTimers.mBegin = (SlotEvent*)((u8*)slot + 0x13C);
    slot->mUnk180 = 0;
    slot->mUnk184 = 0;
    slot->mBuffer188 = nullptr;
    slot->mVoiceCount = 0;
    SetAt<u8>(slot, 0x19C, 0);
    slot->mFixedCount = 0;
    slot->mListCount = 0;
    slot->mListCapacity = 0;
    slot->mList = nullptr;
    slot->mVoices = slot->mFixed;
    SetAt<s32>(slot, 0x1E0, -1);
    SetAt<u64>(slot, 0x1E4, 0);
    SetAt<u32>(slot, 0x1EC, 0);
    SetAt<s32>(slot, 0x1F0, -1);
    for (u32 o = 0x1F4; o < 0x224; o += 8)
        SetAt<u64>(slot, o, 0);
    SetAt<u32>(slot, 0x224, 0);
    slot->mNodes = (AudioSlot::Node*)&slot->mNodeCount;
    slot->mNodesEnd = (AudioSlot::Node*)&slot->mNodeCount;
    slot->mNodeCount = (u64)&slot->mNodeCount;
    slot->mUnk240 = (u64)&slot->mNodeCount;
    SetAt<u32>(slot, 0x248, 0);
    SetAt<u64>(slot, 0x250, 0);
    for (s32 i = 0; i < 20; i++)
        slot->mSoundLevels[i].mValid = 0;
    memset((u8*)slot + 0x348, 0, 0x60);
    SetAt<f32>(slot, 0x3A8, 1.0f);
    SetAt<f32>(slot, 0x3AC, 1.0f);
    SetAt<f32>(slot, 0x3B0, 1.0f);
    SetAt<u32>(slot, 0x3B4, 0);

    // room for four events
    SlotEventQueue& q = slot->mEvents;
    SlotEvent* data = (SlotEvent*)AllocTagged(4 * sizeof(SlotEvent), 2, 1, 8, "NA(0)", "uint8");
    s64 count = q.mCount;
    for (s64 i = 0; i != count; i++) {
        u64 at = q.mHead + i;
        data[i] = q.mData[at - (at >= (u64)(s64)q.mCapacity ? q.mCapacity : 0)];
    }
    HeapFree(q.mData);
    q.mCapacity = 4;
    q.mData = data;
    q.mHead = 0;
    q.mTail = q.mCount - ((u32)q.mCount >= 4 ? 4 : 0);
}

// the slot's list of nodes (AudioSlot +0x228): a circular list through a sentinel
struct SlotNode {
    SlotNode* mPrev;
    SlotNode* mNext;
    u8 mData[1];  // 0x10
};
struct SlotNodeList {
    SlotNode* mFirst;     // 0x00
    SlotNode* mEnd;       // 0x08, the sentinel
    SlotNode* mSentinel[2];  // 0x10 (prev, next)
    s32 mCount;           // 0x20
};
void DestroySlotNodeData(void* data) __asm__("Fn_7100B6E97C");  // 0x7100B6E97C

// a {count, capacity, data} array that is moved by taking the other's buffer
struct SlotBuffer {
    s32 mCount;
    s32 mCapacity;
    void* mData;
    void MoveFrom(SlotBuffer& o) {
        mCount = 0;
        HeapFree(mData);
        mCount = o.mCount;
        mCapacity = o.mCapacity;
        mData = o.mData;
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

// an optional value with its flag behind it
template <typename T>
static inline void MoveOptional(T& dst, u8& dstValid, const T& src, u8 srcValid) {
    if (srcValid) {
        dst = src;
        if (!dstValid)
            dstValid = 1;
    } else {
        dstValid = 0;
    }
}

template <typename T>
static inline T& At(AudioSlot* slot, u32 offset) {
    return *(T*)((u8*)slot + offset);
}

struct SlotSourceOpt;
void MoveSlotSource(SlotSourceOpt* dst, SlotSourceOpt* src);  // 0x7100B72BE0
SlotNode* EraseSlotNode(SlotNodeList* list, SlotNode* node);    // 0x7100B72C40
void MoveAudioSlot(AudioSlot* dst, AudioSlot* src);           // 0x7100B7244C

// the slot's source reference and owner, engaged by mActive (AudioSlot +0x08)
struct SlotSourceOpt {
    AssetRef mRef;              // 0x00
    AudioSlot::Owner* mOwner;   // 0x10
    u8 mActive;                 // 0x18
};

// 0x7100B72BE0
void MoveSlotSource(SlotSourceOpt* dst, SlotSourceOpt* src) {  // hot 1
    if (dst->mActive) {
        dst->mRef = src->mRef;  // warm 100
        AudioSlot::Owner* owner = src->mOwner;
        src->mOwner = nullptr;
        dst->mOwner = owner;
    } else {
        new (&dst->mRef) AssetRef((AssetRef&&)src->mRef);
        AudioSlot::Owner* owner = src->mOwner;
        src->mOwner = nullptr;
        dst->mActive = 1;
        dst->mOwner = owner;
    }
}

// 0x7100B72C40
SlotNode* EraseSlotNode(SlotNodeList* list, SlotNode* node) {
    SlotNode* next = node->mNext;
    if (list->mFirst == node)
        list->mFirst = next;
    node->mPrev->mNext = node->mNext;
    node->mNext->mPrev = node->mPrev;
    DestroySlotNodeData(node->mData);
    HeapFree(node);
    list->mCount--;
    return next;
}

// the voices of a slot's small vector (AudioSlot +0x198)
static inline void DestroyVoices(SlotVoice** items, s32 count) {
    for (s64 i = 0; i < count; i++)
        DestroyElement(&items[i]);
}

// 0x7100B7244C: dst = move(src), member by member
void MoveAudioSlot(AudioSlot* dst, AudioSlot* src) {
    s32 id = src->mId;
    src->mId = -1;
    dst->mId = id;
    dst->mKey = src->mKey;
    if (dst != src) {
        SlotSourceOpt* ds = (SlotSourceOpt*)&dst->mSource;
        SlotSourceOpt* ss = (SlotSourceOpt*)&src->mSource;
        if (ss->mActive) {
            [[clang::noinline]] MoveSlotSource(ds, ss);
        } else {
            if (ds->mActive)
                ds->mRef.~AssetRef();
            ds->mActive = 0;
        }
        dst->mHandle = src->mHandle;
        dst->mHandle2 = src->mHandle2;
        MoveOptional(dst->mListener, dst->mHasListener, src->mListener, src->mHasListener);
        memcpy((u8*)dst + 0x50, (u8*)src + 0x50, 0xC0);

        // the event queue: swap, then empty the source
        SlotEventQueue& dq = dst->mEvents;
        SlotEventQueue& sq = src->mEvents;
        u64 head = dq.mHead;
        dq.mHead = sq.mHead;
        sq.mHead = head;
        u64 tail = dq.mTail;
        dq.mTail = sq.mTail;
        sq.mTail = tail;
        s32 count = dq.mCount;
        dq.mCount = sq.mCount;
        sq.mCount = count;
        s32 capacity = dq.mCapacity;
        dq.mCapacity = sq.mCapacity;
        sq.mCapacity = capacity;
        SlotEvent* data = dq.mData;
        dq.mData = sq.mData;
        sq.mCount = 0;
        sq.mTail = 0;
        sq.mData = data;
        sq.mHead = 0;
        if (data) {
            HeapFree(data);
            sq.mData = nullptr;
        }
        sq.mCapacity = 0;

        // the timers
        auto& dt = dst->mTimers;
        auto& st = src->mTimers;
        dt.mSize = st.mSize;
        dt.mOnHeap = st.mOnHeap;
        st.mSize = 0;
        st.mOnHeap = 0;
        dt.mInline.mCount = st.mInline.mCount;
        for (s64 i = 0; i < st.mInline.mCount; i++)
            dt.mInline.mItems[i] = st.mInline.mItems[i];
        st.mInline.mCount = 0;
        ((SlotBuffer&)dt.mHeap).MoveFrom((SlotBuffer&)st.mHeap);
        dt.mBegin = dt.mOnHeap ? dt.mHeap.mData : dt.mInline.mItems;
        st.mBegin = st.mInline.mItems;
        st.mOnHeap = 0;

        // the voices
        auto& dv = dst->mVoiceVec;
        auto& sv = src->mVoiceVec;
        dv.mSize = sv.mSize;
        dv.mOnHeap = sv.mOnHeap;
        sv.mSize = 0;
        sv.mOnHeap = 0;
        DestroyVoices(dv.mInline.mItems, dv.mInline.mCount);
        dv.mInline.mCount = sv.mInline.mCount;
        for (s64 i = 0; i < sv.mInline.mCount; i++) {
            dv.mInline.mItems[i] = sv.mInline.mItems[i];
            sv.mInline.mItems[i] = nullptr;
        }
        DestroyVoices(sv.mInline.mItems, sv.mInline.mCount);
        sv.mInline.mCount = 0;
        DestroyVoices(dv.mHeap.mData, dv.mHeap.mCount);
        ((SlotBuffer&)dv.mHeap).MoveFrom((SlotBuffer&)sv.mHeap);
        dv.mBegin = dv.mOnHeap ? dv.mHeap.mData : dv.mInline.mItems;
        sv.mBegin = sv.mInline.mItems;
        sv.mOnHeap = 0;

        memcpy((u8*)dst + 0x1E0, (u8*)src + 0x1E0, 0x36);

        // listener references
        At<SlotBuffer>(dst, 0x218).MoveFrom(At<SlotBuffer>(src, 0x218));

        // the node list
        SlotNodeList& dl = At<SlotNodeList>(dst, 0x228);
        SlotNodeList& sl = At<SlotNodeList>(src, 0x228);
        for (SlotNode *n = dl.mFirst, *end = dl.mEnd; n != end;)
            [[clang::noinline]] n = EraseSlotNode(&dl, n);
        SlotNode* end = dl.mEnd;
        dl.mFirst = sl.mFirst;
        end->mPrev = sl.mEnd->mPrev;
        dl.mEnd->mNext = sl.mEnd->mNext;
        dl.mCount = sl.mCount;
        end = dl.mEnd;
        if (dl.mCount == 0) {
            dl.mFirst = end;
            end->mNext = end;
            dl.mEnd->mPrev = dl.mEnd;
        } else {
            end->mNext->mPrev = end;
            dl.mEnd->mPrev->mNext = dl.mEnd;
        }
        sl.mCount = 0;
        SlotNode* send = sl.mEnd;
        sl.mFirst = send;
        send->mNext = send;
        sl.mEnd->mPrev = sl.mEnd;

        At<u64>(dst, 0x250) = At<u64>(src, 0x250);
        for (s32 i = 0; i < 20; i++) {
            SlotSoundLevel& d = dst->mSoundLevels[i];
            SlotSoundLevel& s = src->mSoundLevels[i];
            if (s.mValid) {
                u64 v = *(u64*)&s;
                if (!d.mValid)
                    d.mValid = 1;
                *(u64*)&d = v;
            } else {
                d.mValid = 0;
            }
        }
        memcpy((u8*)dst + 0x348, (u8*)src + 0x348, 0x40);
        At<SlotBuffer>(dst, 0x388).MoveFrom(At<SlotBuffer>(src, 0x388));
        At<SlotBuffer>(dst, 0x398).MoveFrom(At<SlotBuffer>(src, 0x398));
    } else {
        memcpy((u8*)dst + 0x1E0, (u8*)src + 0x1E0, 0x36);
    }
    At<u64>(dst, 0x3A8) = At<u64>(src, 0x3A8);
    At<u64>(dst, 0x3B0) = At<u64>(src, 0x3B0);
}
