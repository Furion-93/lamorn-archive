// Copies lists one behind the other into a buffer of the GPU: ten groups of 15 lists each. For every list it keeps
// where it starts and how long it is. Names are guesses.
#include "types.h"

struct ListItem {
    u64 mWords[2];
};

struct ItemList {
    u32 mCount;        // 0x00
    ListItem* mItems;  // 0x08
};

static constexpr int kNumGroups = 10;
static constexpr int kNumLists = 15;

struct ItemLists {
    ItemList mGroups[kNumGroups][kNumLists];
};

struct MappingOwner {
    virtual ~MappingOwner();
};

struct ByteRange {
    u32 mOffset;
    u32 mSize;
};

// a part of a buffer that the CPU writes to
struct MapRequest {
    MapRequest(u8 kind, ByteRange range) : mKind(kind), mRange(range), mData(nullptr), mOwner(nullptr) {}
    ~MapRequest() {
        MappingOwner* owner = mOwner;
        mOwner = nullptr;
        if (owner)
            delete owner;
    }

    u8 mKind;              // 0x00
    ByteRange mRange;      // 0x04
    ListItem* mData;       // 0x10, what Map gives
    MappingOwner* mOwner;  // 0x18
};

struct BufferMemory {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Map(void* ctx, MapRequest* request);    // +0x10
    virtual void Unmap(void* ctx, MapRequest* request);  // +0x18
};

struct GpuBuffer {
    u64 mUnk00;
    BufferMemory* mMemory;  // 0x08
    u8 _10[8];
    u32 mOffset;            // 0x18, in the memory
    u32 mSize;              // 0x1C
};

void GrowBuffer(GpuBuffer* buffer, u32 size, u32 usage, u32 unk) __asm__("Fn_71005296B4");  // 0x71005296B4

// a buffer that the CPU writes to as long as this lives
struct MappedBuffer {
    MappedBuffer(void* ctx, GpuBuffer* buffer, u32 size)
        : mContext(ctx), mBuffer(buffer), mRequest(2, ByteRange{0, size}) {
        mRequest.mRange.mOffset = buffer->mOffset;
        if (BufferMemory* memory = buffer->mMemory)
            memory->Map(ctx, &mRequest);
    }
    ~MappedBuffer() {
        if (mRequest.mData)
            if (BufferMemory* memory = mBuffer->mMemory)
                memory->Unmap(mContext, &mRequest);
    }

    void* mContext;
    GpuBuffer* mBuffer;
    MapRequest mRequest;
};

struct PackedList {
    u32 mStart;
    u32 mCount;
};

struct PackedGroup {
    PackedList mLists[kNumLists];  // 0x00
    s32 mCount;                    // 0x78, of the items in all its lists
};

struct PackedLists {
    u32 mCount;                       // 0x000, of the items in all groups
    PackedGroup mGroups[kNumGroups];  // 0x004
    u8 _4DC[4];
    u32 mCanGrow;                     // 0x4E0
    u8 _4E4[4];
    GpuBuffer mBuffer;                // 0x4E8
    u8 _508[0x40];
    u32 mItemSize;                    // 0x548
};

void PackLists(void* self, void* ctx, const ItemLists* lists, PackedLists* packed)
    __asm__("_Z15PackLists1BC740PvS_PK11Lists1BC740P12Packed1BC740");

// 0x71001BC740
void PackLists(void* self, void* ctx, const ItemLists* lists, PackedLists* packed) {  // hot 2
    u32 total = 0;
    for (int i = 0; i < kNumGroups; i++) {
        s32 count = 0;
        for (int j = 0; j < kNumLists; j++)
            count += lists->mGroups[i][j].mCount;
        packed->mGroups[i].mCount = count;
        total += count;
    }
    packed->mCount = total;
    if (total == 0)
        return;
    u32 size = packed->mItemSize * total;
    if (size > packed->mBuffer.mSize)
        if (packed->mCanGrow)  // cold
            GrowBuffer(&packed->mBuffer, size, 2, 1);  // cold
    MappedBuffer mapped(ctx, &packed->mBuffer, size);
    ListItem* out = mapped.mRequest.mData;
    u32 next = 0;
    for (int i = 0; i < kNumGroups; i++) {
        PackedGroup& group = packed->mGroups[i];
        if (group.mCount < 1)
            continue;
        for (int j = 0; j < kNumLists; j++) {
            const ItemList& list = lists->mGroups[i][j];
            u32 count = list.mCount;
            group.mLists[j].mStart = next;
            group.mLists[j].mCount = count;
            if (count == 0)
                continue;
            for (u32 k = 0; k < count; k++)
                out[next++] = list.mItems[k];  // count 10000
        }
    }
}
