// Loader of a table of named data blocks from a stream (called by 0x710089A83C): the blocks (size, name,
// two longs, a guid and the raw bytes), groups of block names, and a list of guids. Names are guesses.
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/String.h"
inline void* operator new(size_t, void* where) noexcept { return where; }

extern const char kEmptyString[];  // 0x71013BF994

// string with its FNV-1a hash; the buffer goes back to its owning heap
struct HashedString498F84 {
    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;
    u32 mHash;

    struct NoInit {};
    HashedString498F84() : mData(kEmptyString), mBuffer(nullptr), mLength(0), mHash(0x811C9DC5) {}
    // left for ReadHashedString, which constructs it (0x7100499A5C)
    explicit HashedString498F84(NoInit) {}
    HashedString498F84(const HashedString498F84& o) : mData(o.mData), mBuffer(o.mBuffer), mLength(o.mLength) {
        if (mBuffer)
            __atomic_add_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST);  // inline-cold
        mHash = o.mHash;
    }
    HashedString498F84& operator=(const HashedString498F84& o) {
        if (mBuffer && mBuffer == o.mBuffer) {
            mData = o.mData;
            mLength = o.mLength;
        } else {
            if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // inline-cold
                HeapFree(mBuffer);  // inline-cold
            mData = o.mData;
            mBuffer = o.mBuffer;
            mLength = o.mLength;
            if (mBuffer)
                __atomic_add_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST);  // inline-cold
        }
        mHash = o.mHash;
        return *this;
    }
    ~HashedString498F84() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // inline-cold
            HeapFree(mBuffer);  // inline-cold
    }
};
SIZE_ASSERT(HashedString498F84, 0x20);

// reads a length-prefixed string and hashes it (0x7100499A5C)
void ReadHashedString(HashedString498F84* out, CInputStream* in) __asm__("Fn_7100499A5C");

struct Guid498F84 {
    u64 lo;
    u64 hi;
};
void ReadGuid498F84(Guid498F84* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct Block498F84 {
    u32 mSize;
    HashedString498F84 mName;
    s32 mId = -1;
    u32 mFlags = 0;
    Guid498F84 mGuid = {};
    u8 mBytes[];  // mSize bytes
};
static_assert(__builtin_offsetof(Block498F84, mBytes) == 0x40);

void ReadBlockBytes(CInputStream* in, u8* dst, u32 size) __asm__("Fn_7100499B8C");

template <class T>
struct Vec498F84 {
    s32 mCount = 0;
    s32 mCapacity = 0;
    T* mData = nullptr;

    // the reserve inlined into the loader: the old buffer goes back to its owning heap
    void Reserve(u32 count) {
        if ((u32)mCapacity >= count)
            return;
        T* data = (T*)operator new[]((s64)(s32)count * sizeof(T), "NA(0)", nullptr);
        T* src = mData;
        if (mCount != 0) {
            T* dst = data;
#pragma clang loop vectorize(disable) unroll(disable)
            for (s64 left = mCount * (s64)sizeof(T); left != 0; left -= sizeof(T))  // cold
                *dst++ = *src++;  // cold
            src = mData;  // cold
        }
        HeapFree(src);
        mData = data;
        mCapacity = count;
    }
};

struct Group498F84 {
    HashedString498F84 mName;
    Vec498F84<Block498F84*> mBlocks;
};
SIZE_ASSERT(Group498F84, 0x30);

// out-of-line growers (word arrays, copies of ReserveWordArray; 16-byte items)
void GrowBlocks498F84(Vec498F84<Block498F84*>* v, s64 count) __asm__("fn_7100499CCC");
void GrowGroupBlocks498F84(Vec498F84<Block498F84*>* v, s64 count) __asm__("fn_7100499D50");
void GrowGroups498F84(Vec498F84<Group498F84*>* v, s64 count) __asm__("fn_7100499DD4");
void GrowGuids498F84(Vec498F84<Guid498F84>* v, s64 count) __asm__("_Z25ReserveHeapPodElems654C1CP12PodElemArrayILm16EEm");

struct ListHead498F84 {
    void* mNext;
    void* mPrev;
};

struct Table498F84 {
    Vec498F84<Block498F84*> mBlocks;  // 0x00
    Vec498F84<Group498F84*> mGroups;  // 0x10
    Vec498F84<Guid498F84> mGuids;     // 0x20
    void* m30;                        // 0x30
    void* m38;                        // 0x38
    ListHead498F84 mList;             // 0x40
    u32 m50;                          // 0x50
    u32 m54;
    u32 mBucketCount;                 // 0x58
    u32 mBucketCap;                   // 0x5C
    void** mBuckets;                  // 0x60
};
static_assert(__builtin_offsetof(Table498F84, mBuckets) == 0x60);

void LoadTable498F84(Table498F84* self, CInputStream* in) __asm__("Fn_7100498F84");

// 0x7100498F84
// equiv: REAL-EQUAL 70/72 % (tools/synth/Load498F84.py); breaks (group lookup hash, block flags) DIFFERENT
void LoadTable498F84(Table498F84* self, CInputStream* in) {
    new (&self->mBlocks) Vec498F84<Block498F84*>();
    new (&self->mGroups) Vec498F84<Group498F84*>();
    new (&self->mGuids) Vec498F84<Guid498F84>();
    void* head = &self->mList;
    self->m30 = head;
    self->m38 = head;
    self->mList.mNext = head;
    self->mList.mPrev = head;
    self->m50 = 0;
    self->mBucketCount = 0x36;
    self->mBucketCap = 0x36;
    self->mBuckets = nullptr;
    void** buckets = (void**)operator new[](0x1B0, "NA(0)", nullptr);
    self->mBuckets = buckets;
    for (int i = 0; i < 0x36; i++)
        buckets[i] = head;

    u32 blockCount = in->ReadLongInline();  // inline
    self->mBlocks.Reserve(blockCount);
    for (s32 i = 0; i < (s32)blockCount; i++) {
        u32 size = in->ReadLongInline();  // inline
        Block498F84* block = new (AllocTagged((s32)(size + 0x40), 0, 1, 8, "NA(0)", "uint8")) Block498F84;
        block->mSize = size;
        {
            HashedString498F84 name{HashedString498F84::NoInit{}};
            ReadHashedString(&name, in);
            block->mName = name;
        }
        block->mId = in->ReadLongInline();  // inline
        block->mFlags = in->ReadLongInline();  // inline
        Guid498F84 guid;
        ReadGuid498F84(&guid, in);
        block->mGuid = guid;
        ReadBlockBytes(in, block->mBytes, block->mSize);
        Vec498F84<Block498F84*>& blocks = self->mBlocks;
        if (blocks.mCount >= blocks.mCapacity)
            GrowBlocks498F84(&blocks, blocks.mCapacity ? blocks.mCapacity * 2 : 4);
        blocks.mData[blocks.mCount++] = block;
    }

    u32 groupCount = in->ReadLongSplit();  // inline
    self->mGroups.Reserve(groupCount);
    for (s32 i = 0; i < (s32)groupCount; i++) {
        HashedString498F84 name{HashedString498F84::NoInit{}};
        ReadHashedString(&name, in);
        u32 count = in->ReadLongInline();  // inline
        Group498F84* group = new ("NA(0)", nullptr) Group498F84{name, {}};
        if (count != 0) {
            group->mBlocks.Reserve(count);
            for (s32 j = 0; j < (s32)count; j++) {
                HashedString498F84 ref{HashedString498F84::NoInit{}};
                ReadHashedString(&ref, in);
                Block498F84* found = nullptr;
                Vec498F84<Block498F84*>& blocks = self->mBlocks;
                for (Block498F84 **it = blocks.mData, **end = it + blocks.mCount; it != end; ++it) {
                    if ((*it)->mName.mHash == ref.mHash) {
                        found = *it;
                        break;
                    }
                }
                Vec498F84<Block498F84*>& refs = group->mBlocks;
                if (refs.mCount >= refs.mCapacity)
                    GrowGroupBlocks498F84(&refs, refs.mCapacity ? refs.mCapacity * 2 : 4);
                refs.mData[refs.mCount++] = found;
            }
        }
        Vec498F84<Group498F84*>& groups = self->mGroups;
        if (groups.mCount >= groups.mCapacity)
            GrowGroups498F84(&groups, groups.mCapacity ? groups.mCapacity * 2 : 4);
        groups.mData[groups.mCount++] = group;
    }

    u32 guidCount = in->ReadLongSplit();  // inline
    self->mGuids.Reserve(guidCount);
    for (s32 i = guidCount; i > 0; i--) {
        Guid498F84 guid;
        ReadGuid498F84(&guid, in);
        Vec498F84<Guid498F84>& guids = self->mGuids;
        if (guids.mCount >= guids.mCapacity)
            GrowGuids498F84(&guids, guids.mCapacity ? guids.mCapacity * 2 : 4);
        guids.mData[guids.mCount++] = guid;
    }
}
