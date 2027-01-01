// Small functions of several systems: settings blocks, colours, counters, damage timers, uv samples. Names are
// guesses.
#include "types.h"
#include "math/Types.h"
#include "util/Atomic.h"

struct Chunk0A7C9C {
    s32 mUsed;             // 0x00
    Chunk0A7C9C* mNext;    // 0x08
};
struct FrameMemory0A7C9C {
    Chunk0A7C9C* mCurrent;  // 0x00
    Chunk0A7C9C* mOther;    // 0x08
};
void ResetChain(Chunk0A7C9C* chunk) __asm__("_Z14ResetChainNextP19GameMemoryChainNode");
void Free0FBF14(Chunk0A7C9C* chunk) __asm__("Fn_71000FBF14");
void Swap0A7C9C(FrameMemory0A7C9C* self) __asm__("_ZN11FrameMemory4SwapEv");

// 0x71000A7C9C
void Swap0A7C9C(FrameMemory0A7C9C* self) {  // hot 1
    Chunk0A7C9C* current = self->mCurrent;
    self->mCurrent = self->mOther;
    self->mOther = current;
    self->mCurrent->mUsed = 0;
    while (Chunk0A7C9C* next = self->mCurrent->mNext) {
        next->mUsed = 0;
        self->mCurrent->mNext = nullptr;
        if (Chunk0A7C9C* old = self->mCurrent) {
            ResetChain(old);
            Free0FBF14(old);
        }
        self->mCurrent = next;
    }
}

struct LinkE6CBB4 {
    LinkE6CBB4* mNext;
    LinkE6CBB4* mPrev;
};
struct ListE6CBB4 {
    LinkE6CBB4* mHead;  // 0x00
    LinkE6CBB4* mTail;  // 0x08
    s64 mCount;         // 0x10
};
struct PoolE6CBB4 {
    u8 unk00[0xB8];
    ListE6CBB4* mLists;  // 0xB8
};
bool PushFirstE6CBB4(PoolE6CBB4* self, u32 i, LinkE6CBB4* link) __asm__("Fn_7100E6CBB4");

// 0x7100E6CBB4
[[gnu::cold]] bool PushFirstE6CBB4(PoolE6CBB4* self, u32 i, LinkE6CBB4* link) {
    bool empty = !self->mLists[i].mHead;
    if (empty) {
        ListE6CBB4& list = self->mLists[i];
        LinkE6CBB4* tail = list.mTail;
        link->mNext = tail;
        if (tail)
            tail->mPrev = link;
        link->mPrev = nullptr;
        list.mCount++;
        if (!list.mHead)
            list.mHead = link;
        if (list.mTail == tail)
            list.mTail = link;
    }
    return empty;
}

struct LocalPoint {
    u8 unk00[0x58];
};
struct FramePoint {
    u8 unk00[0x28];
};
struct FramePoints8D1CC0 {
    u8 unk00[0x10];
    s32 mCount;  // 0x10
    alignas(8) FramePoint mPoints[1];  // 0x18
};
struct Points8D1CC0 {
    void* unk00;
    FramePoints8D1CC0* mFrames;  // 0x08
    void* unk10;
    s32 mCount;             // 0x18
    alignas(8) LocalPoint mPoints[1];  // 0x20
};
struct Place8D1CC0 {
    u8 unk00[0x3C];
    f32 mPosition[3];  // 0x3C
};
struct Owner8D1CC0 {
    u8 unk00[0x20];
    struct Node {
        u8 unk00[0x38];
        Place8D1CC0* mPlace;  // 0x38
    }* mNode;  // 0x20
    u8 unk28[0x80];
    Points8D1CC0* mPoints;  // 0xA8
};
struct VecRet {
    f32 x, y, z;
};
VecRet WorldPointLocal(const LocalPoint* p) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
VecRet WorldPointFrame(const FramePoint* p) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
VecRet GetPoint8D1CC0(const Owner8D1CC0* self, s32 i, s32 kind) __asm__("Fn_71008D1CC0");

// 0x71008D1CC0
[[gnu::cold]] VecRet GetPoint8D1CC0(const Owner8D1CC0* self, s32 i, s32 kind) {  // hot
    Points8D1CC0* points = self->mPoints;
    VecRet out = *(VecRet*)&self->mNode->mPlace->mPosition;
    if (kind == 0) {
        if (points->mCount > i)
            out = WorldPointLocal(&points->mPoints[(u32)i]);
    } else if (kind == 1) {
        if (points->mFrames && points->mFrames->mCount > i)
            out = WorldPointFrame(&points->mFrames->mPoints[(u32)i]);
    }
    return out;
}

struct EntryE2C9C {
    u8 unk00[0x2CC];
};
struct TableE2C9C {
    u8 unk00[0xC];
    s8 mIndex;  // 0x0C
    u8 unk0D[3];
    EntryE2C9C mEntries[1];  // 0x10
};
struct TrackE2C9C {
    TableE2C9C* mTable;  // 0x00
    u8 mState[0x40];     // 0x08
    bool mStarted;       // 0x48
};
void Save07A420(EntryE2C9C* entry, void* state) __asm__("Fn_710007A420");
void Start0E2D14(TrackE2C9C* self, void* a, void* b, f32 time) __asm__("Fn_71000E2D14");
TrackE2C9C* Begin0E2C9C(TrackE2C9C* self, void* a, void* b, const f32* time) __asm__("Fn_71000E2C9C");

// 0x71000E2C9C
TrackE2C9C* Begin0E2C9C(TrackE2C9C* self, void* a, void* b, const f32* time) {  // hot 100000
    if (self->mStarted)
        Save07A420(&self->mTable->mEntries[self->mTable->mIndex], self->mState);  // cold
    self->mStarted = true;
    Start0E2D14(self, a, b, *time);
    return self;
}
