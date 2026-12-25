// build-flags: -fno-builtin-memcpy -fno-builtin-memset
// Runs a render stage once it is armed (+0x08 == 1). Without a current selection it first takes the graph
// of the context's first id: the pool of pass objects (+0x210) grows to the queue's size, and the queued
// entries that match the head entry's two optional keys are taken in order (the enabled ones fill the next
// pass object, Fn_71002D6240), the others that are disabled are dropped; the selection's ids go into the
// id vector (+0x260). Then every selected pass takes its next target, its listeners (from the context's
// pass ids, Init2D5FBC) see the pass arguments (first / last flags), the timers start, the stage's vertex
// buffer is bound on the device's command buffer, each pass writes its 0x90-byte block into a fresh
// allocation of its target and the listeners run again; the bindings are cleared and the elapsed time is
// kept in milliseconds (+0xD8). Names are guesses.
// Status M: equiv EQUAL, 99 % / 99 % covered, 663 generated inputs; 19 of 19 executed mutants noticed (15 differ,
// 4 weak: a hang, two missing calls, a field of the pass arguments, which only reach stubs). Command (mutants also with
// MP4_EQUIV_POINTEE=320): MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0
// tools/equiv.py 0x71002D5548 --no-step-in --seeds 24 --runs 800 --seconds 60 --variants 8
// Block layout differs.
#include "audio/AudioEngine.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" NOCAPTURE void* memcpy(void* dst, const void* src, size_t size);
extern "C" NOCAPTURE void* memset(void* dst, int c, size_t size);
void Free(void* ptr);
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap)
    __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");
extern f32 gTickToSeconds2D5548 __asm__("g_710182A050");  // 0x710182A050, gTickInfo.secondsPerTick

typedef void (*BindVertexBufferProc)(void* cmd, s32 index, u64 address, u64 size);
typedef void (*CmdProc)(void* cmd, u64 arg);
extern ENGINE_API CmdProc gCmdSetEnable2D5548 __asm__("g_710182E6C8");              // 0x710182E6C8
extern ENGINE_API BindVertexBufferProc gCmdBindVertexBuffer2D5548 __asm__("g_710182E698");  // 0x710182E698
extern ENGINE_API CmdProc gCmdBindState2D5548 __asm__("g_710182E6A0");              // 0x710182E6A0
extern ENGINE_API CmdProc gCmdRestoreState2D5548 __asm__("g_710182E6A8");           // 0x710182E6A8
extern ENGINE_API BindVertexBufferProc gBindVertexBufferGot2D5548;  // GOT entry 0x7101823728
extern ENGINE_API CmdProc gBarrierGot2D5548;                       // GOT entry 0x7101823830
extern ENGINE_API const u8 gArgsVtable2D5548[] __asm__("g_7101784BD0");  // 0x7101784BD0

struct VecU32 {
    s32 mCount;
    s32 mCapacity;
    u32* mData;
};
struct PolicyVectorU32;
void ReserveTaggedU32(VecU32* vec, u64 cap) __asm__("_Z16ReserveTaggedU32P12PolicyVectorIj12TaggedPolicyEm");

struct Key2D5548 {
    u8 _00[0xC];
    u64 mGuid[2];  // 0x0C (4-aligned)
} __attribute__((packed, aligned(4)));
static_assert(__builtin_offsetof(Key2D5548, mGuid) == 0xC);

struct OptKey2D5548 {
    Key2D5548* mKey;  // 0x00
    u8 _08[8];
    bool mHas;        // 0x10
    u8 _11[0x17];
};

inline bool operator==(const OptKey2D5548& a, const OptKey2D5548& b) {
    if (a.mHas) {
        if (!b.mHas)
            return false;
        return a.mKey->mGuid[0] == b.mKey->mGuid[0] && a.mKey->mGuid[1] == b.mKey->mGuid[1];
    }
    return !b.mHas;
}

struct QueueEntry2D5548 {
    u8 _000[0x60];
    u8 m060[0x18];       // 0x060
    u8 m078[0x70];       // 0x078
    u32 mTag;            // 0x0E8
    u32 mMode;           // 0x0EC
    u8 _0F0[0x18];
    OptKey2D5548 mKeyA;  // 0x108
    OptKey2D5548 mKeyB;  // 0x130
};
static_assert(sizeof(QueueEntry2D5548) == 0x158);

struct Ring2D5548 {
    u32* mData;  // 0x00
    u64 mHead;   // 0x08
    u8 _10[8];
    s32 mCapacity;  // 0x18
    s32 mCount;     // 0x1C
};

struct Graph2D5548 {
    u8 _00[0x28];
    u32 mHandle;  // 0x28
    u8 _2C[0xA0 - 0x2C];
    u32* mEnabled;  // 0xA0, a bit per entry
    u8 _A8[8];
    QueueEntry2D5548* mEntries;  // 0xB0
    u8 _B8[8];
    Ring2D5548 mQueue;  // 0xC0
};

struct IdList2D5548 {
    u32 mCount;
    u32* mIds;  // 0x08
};

struct Slot2D5548 {
    Graph2D5548* mGraph;
    u64 _08;
};

struct Context2D5548 {
    u8 _000[0xB8];
    u32 mSlotCount;      // 0x0B8
    Slot2D5548* mSlots;  // 0x0C0
    u8 _0C8[0x150 - 0xC8];
    IdList2D5548* mPassIds;  // 0x150
};

struct Device2D5548;
struct PassArgs2D5548;
struct Listener2D5548 {
    virtual void Unk00();
    u8 _vt[0x88 - 8];
    // +0x88 / +0x90 (declared through the table below)
};
typedef void (*ListenerProc)(Listener2D5548* self, Context2D5548* ctx, Device2D5548* dev, void* user, void* args);

struct Target2D5548 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u8* Alloc(u32 size);  // +0x20
};

struct Block2D5548 {
    u64 mWords[0x12];
};

struct Pass2D5548 {
    u8 _000[8];
    TSharedPtr<Target2D5548> mTarget;  // 0x008
    u8 _018[0x34 - 0x18];
    u8 mParams[0x3C];   // 0x034
    Block2D5548 mBlock; // 0x070
    u32 mId;            // 0x100
    u32 mTag;           // 0x104
    TSharedPtr<Target2D5548> mNext;  // 0x108
};

struct ListenerVec2D5548 {
    s32 mCount;
    s32 mCapacity;
    Listener2D5548** mData;
};

// what the listeners get
struct PassArgs2D5548 {
    union {
        u32 mKind;           // 0x000
        const void* mVtable;
    };
    u8 mParams[0x3C];     // 0x008
    u32 mFlags;           // 0x044, 1 first, 2 last
    u8 _048[0x1C];
    u32 m064;             // 0x064
    u8 _068[0x60];
    u8 m0C8;              // 0x0C8
    u8 _0C9[7];
    u8 m0D0[0x50];        // 0x0D0
    u16 m120;             // 0x120
    u8 m122;              // 0x122
    u8 _123;
    u64 m124;             // 0x124 (unaligned)
    u32 m12C;             // 0x12C
    ListenerVec2D5548 mListeners;  // 0x130
} __attribute__((packed, aligned(8)));
static_assert(sizeof(PassArgs2D5548) == 0x140);

struct UniquePass2D5548 {
    void* mPtr;
    ~UniquePass2D5548() __asm__("Fn_71002D6A88");
};

struct PassPool2D5548 {
    s32 mCount;   // 0x00
    u8 mOnHeap;   // 0x04
    u8 _05[0x2C - 5];
    s32 mHeapCapacity;  // 0x2C
    u8 _30[8];
    Pass2D5548** mData;  // 0x38
};

struct Mem2D5548 {
    u8 _00[0x90];
    u64 mAddress;  // 0x90
    u64 mSize;     // 0x98
};

struct BufferInfo2D5548 {
    u8 _00[0x10];
    TSharedPtr<Mem2D5548> mMem;  // 0x10
    u32 mBase;                   // 0x20
};

struct Buffer2D5548 {
    BufferInfo2D5548* mInfo;
};

struct Timer2D5548 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Begin(Device2D5548* dev);  // +0x10
    virtual void End(Device2D5548* dev);    // +0x18
};

struct Bound2D5548 {
    u64 mA;
    u64 mB;
    u32 mC;
};

struct DeviceState2D5548 {
    u8 _00[0x40];
    u8* mState;  // 0x40
};

struct Device2D5548 {
    u8 _000[0x640];
    Bound2D5548 mBoundA;  // 0x640
    u8 _658[0x698 - 0x658];
    Bound2D5548 mBoundB;  // 0x698
    u8 _6B0[0x868 - 0x6B0];
    DeviceState2D5548* mDeviceState;  // 0x868
    s32 mBoundCount;                  // 0x870
    u8 _874[0x978 - 0x874];
    u8* mQueue;  // 0x978, command buffer at +0x28
    u8 _980[0x1010 - 0x980];
    u8 mRecording;  // 0x1010
};

struct Stage2D5548 {
    u8 _000[8];
    s32 mArmed;  // 0x008
    u32 mOffset; // 0x00C... (0x010 below)
    u32 mVertexOffset;  // 0x010
    u8 _014[0xC0 - 0x14];
    Buffer2D5548* mBuffer;  // 0x0C0
    Timer2D5548* mGpuTimer; // 0x0C8
    u8 _0D0[8];
    f32 mMilliseconds;      // 0x0D8
    u64 mStartTick;         // 0x0E0
    Timer2D5548* mTimer;    // 0x0E8
    u8 _0F0[0x210 - 0xF0];
    PassPool2D5548 mPool;       // 0x210
    Pass2D5548** mSelected;     // 0x250
    u64 mSelectedCount;         // 0x258
    VecU32 mIds;                // 0x260
    s32 mPassIdCount;           // 0x270
    u8 _274[0x298 - 0x274];
    u16* mPassIds;              // 0x298
};
static_assert(__builtin_offsetof(Stage2D5548, mPool) == 0x210);
static_assert(__builtin_offsetof(Stage2D5548, mPassIds) == 0x298);

void ReservePool2D5E58(PassPool2D5548* pool, u64 n) __asm__("_Z10Init2D5E58P9Obj2D5E58m");
void AddListeners2D5FBC(Context2D5548* ctx, u64 id, PassArgs2D5548* args, ListenerVec2D5548* out)
    __asm__("_Z10Init2D5FBCP9Obj2D5FBCmmPh");
void ErasePass2D610C(Ring2D5548* ring, Ring2D5548* itRing, u64 itIndex, u64 n) __asm__("Fn_71002D610C");
void FillPass2D6240(Pass2D5548* pass, u64 one, u8* a, u8* b, u64 mode) __asm__("Fn_71002D6240");
UniquePass2D5548 MakePass2D6A30() __asm__("Fn_71002D6A30");
void PushPass2D6B00(PassPool2D5548* pool, UniquePass2D5548* p) __asm__("Fn_71002D6B00");
Buffer2D5548* MakeBuffer8CC468(s32* armed) __asm__("Fn_71008CC468");

void RunPasses2D5548(Stage2D5548* self, Context2D5548* ctx, Device2D5548* dev, void* user)
    __asm__("fn_71002D5548");

// 0x71002D5548
void RunPasses2D5548(Stage2D5548* self, Context2D5548* ctx, Device2D5548* dev, void* user) {
    if (self->mArmed != 1)
        return;
    if (self->mSelectedCount == 0) {
        IdList2D5548* list = ctx->mPassIds;
        if (list->mCount == 0)
            return;
        u32 handle = list->mIds[0];
        u32 slot = handle & 0xFFFF;
        if (ctx->mSlotCount <= slot)
            return;
        Graph2D5548* graph = ctx->mSlots[slot].mGraph;
        if (!graph || graph->mHandle != handle)
            return;
        PassPool2D5548* pool = &self->mPool;
        ReservePool2D5E58(pool, graph->mQueue.mCount);
        while (pool->mCount < (pool->mOnHeap ? pool->mHeapCapacity : 3)) {
            UniquePass2D5548 pass = MakePass2D6A30();
            PushPass2D6B00(pool, &pass);
        }
        s32 n = graph->mQueue.mCount;
        u32 added = 0;
        if (n != 0) {
            Ring2D5548* queue = &graph->mQueue;
            u64 head = queue->mHead;
            u64 start = head >= (u64)(s64)queue->mCapacity ? head - queue->mCapacity : head;
            if (n >= 1) {
                QueueEntry2D5548* first = &graph->mEntries[queue->mData[start]];
                u64 k = 0;
                do {
                    u64 at = queue->mHead + k;
                    if (at >= (u64)(s64)queue->mCapacity)
                        at -= queue->mCapacity;
                    u32 id = queue->mData[at];
                    QueueEntry2D5548* entry = &graph->mEntries[id];
                    u32 on = graph->mEnabled[id >> 5] & (1u << id);
                    if (first->mKeyA == entry->mKeyA && first->mKeyB == entry->mKeyB) {
                        if (on) {
                            Pass2D5548** passes = self->mPool.mData;
                            FillPass2D6240(passes[added], 1, entry->m078, entry->m060, entry->mMode);
                            passes[added]->mTag = entry->mTag;
                            added++;
                        }
                    } else if (on) {
                        k++;
                        continue;
                    }
                    ErasePass2D610C(queue, queue, k, 1);
                } while (--n);
            }
        }
        self->mSelectedCount = added;
        self->mSelected = self->mPool.mData;
        if (added > (u64)(s64)self->mIds.mCapacity) {
            u32* data = (u32*)AllocTagged(added * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");
            if (self->mIds.mCount != 0) {
                u32* src = self->mIds.mData;
                u32* end = src + self->mIds.mCount;
                u32* dst = data;
#pragma nounroll
                do
                    *dst++ = *src;
                while (++src != end);
            }
            Free(self->mIds.mData);
            self->mIds.mData = data;
            self->mIds.mCapacity = (s32)added;
        }
        if (self->mSelectedCount == 0)
            return;
        for (Pass2D5548 **it = self->mSelected, **end = it + self->mSelectedCount; it != end; ++it) {
            u32 id = (*it)->mId;
            if (self->mIds.mCount >= self->mIds.mCapacity)
                ReserveTaggedU32(&self->mIds, self->mIds.mCapacity ? self->mIds.mCapacity * 2 : 4);
            self->mIds.mData[self->mIds.mCount++] = id;
        }
        if (self->mSelectedCount == 0)
            return;
    }
    self->mArmed = 0;
    PassArgs2D5548 args;
    args.mKind = 0;
    args.mListeners.mCount = 0;
    args.mListeners.mCapacity = 0;
    args.mListeners.mData = nullptr;
    args.m064 = 0;
    args.m0C8 = 0;
    memset(args.m0D0, 0, sizeof(args.m0D0));
    args.m124 = 0;
    args.m12C = 3;
    args.m120 = 0x40;
    args.m122 = 1;
    if (self->mPassIdCount != 0) {
        for (u16 *id = self->mPassIds, *end = id + self->mPassIdCount; id != end; ++id)
            AddListeners2D5FBC(ctx, *id, &args, &args.mListeners);
    }
    for (Pass2D5548 **it = self->mSelected, **end = it + self->mSelectedCount; it != end; ++it)
        (*it)->mTarget = (*it)->mNext;
    for (u64 i = 0; i < self->mSelectedCount; i++) {
        u32 flags = i == 0;
        if (self->mSelectedCount - 1 == i)
            flags |= 2;
        Pass2D5548* pass = self->mSelected[i];
        args.mVtable = gArgsVtable2D5548 + 0x10;
        memcpy(args.mParams, pass->mParams, sizeof(args.mParams));
        args.mFlags = flags;
        for (Listener2D5548 **l = args.mListeners.mData, **end = l + args.mListeners.mCount; l != end; ++l) {
            Listener2D5548* listener = *l;
            (*(ListenerProc*)(*(u8**)listener + 0x88))(listener, ctx, dev, user, &args);
            (*(ListenerProc*)(*(u8**)listener + 0x90))(listener, ctx, dev, user, &args);
        }
    }
    self->mGpuTimer->Begin(dev);
    if (gTickInfo.frequency == 0)
        InitTickInfo(&gTickInfo);
    self->mStartTick = GetSystemTick();
    self->mTimer->Begin(dev);
    if (self->mSelectedCount != 0) {
        u8* recording = &dev->mRecording;
        *recording = 1;
        gCmdSetEnable2D5548(dev->mQueue + 0x28, 1);
        dev->mBoundA.mA = 0;
        dev->mBoundA.mC = 0;
        dev->mBoundA.mB = ~0ULL;
        dev->mBoundB.mA = 0;
        dev->mBoundB.mB = ~0ULL;
        dev->mBoundB.mC = 0;
        Buffer2D5548* buffer = self->mBuffer;
        u32 offset;
        if (!buffer) {
            buffer = MakeBuffer8CC468(&self->mArmed);
            self->mBuffer = buffer;
            self->mVertexOffset = 0;
            offset = 0;
        } else {
            offset = self->mVertexOffset;
        }
        {
            BufferInfo2D5548* info = buffer->mInfo;
            TSharedPtr<Mem2D5548> mem = info->mMem;
            offset += info->mBase;
            u8* cmd = dev->mQueue + 0x28;
            gCmdBindVertexBuffer2D5548(cmd, 0, mem.mPtr->mAddress + offset, (mem.mPtr->mSize - offset) & ~3ULL);
            dev->mBoundCount = 1;
            gCmdBindState2D5548(cmd, (u64)dev->mDeviceState->mState);
        }
        for (Pass2D5548 **it = self->mSelected, **end = it + self->mSelectedCount; it != end; ++it) {
            Pass2D5548* pass = *it;
            u8* block = pass->mTarget.mPtr->Alloc(0x6C);
            if (block) {
                *(Block2D5548*)(block + 0x10) = pass->mBlock;
                *(u32*)(block + 0xA0) = 0xBD565980;
            }
            for (Listener2D5548 **l = args.mListeners.mData, **end2 = l + args.mListeners.mCount; l != end2; ++l) {
                Listener2D5548* listener = *l;
                (*(ListenerProc*)(*(u8**)listener + 0x88))(listener, ctx, dev, user, pass);
                (*(ListenerProc*)(*(u8**)listener + 0x90))(listener, ctx, dev, user, pass);
            }
        }
        u8* cmd = dev->mQueue + 0x28;
        for (s32 i = 0; i < dev->mBoundCount; i++)
            gBindVertexBufferGot2D5548(cmd, i, 0, 0);
        dev->mBoundCount = 0;
        gCmdRestoreState2D5548(cmd, (u64)(dev->mDeviceState->mState + 0x20));
        gBarrierGot2D5548(cmd, 8);
        *recording = 0;
        gCmdSetEnable2D5548(dev->mQueue + 0x28, 0);
    }
    self->mTimer->End(dev);
    u64 now = GetSystemTick();
    self->mMilliseconds = gTickToSeconds2D5548 * (f32)(s64)(now - self->mStartTick) * 1000.0f;
    self->mGpuTimer->End(dev);
    if (args.mListeners.mData)
        HeapFree(args.mListeners.mData);
}
