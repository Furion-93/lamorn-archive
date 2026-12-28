// Reads a resource of the kind 'PAMT' (what the letters stand for is not known): pairs of numbers, numbers with a value
// each, and objects with an id and two flags. An object is read from the bytes that follow its size; with size 0 there
// is none. Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// a buffer that is freed only when it is its own (as in src/unk/MakeEntryE2EB00.cpp)
struct MaybeOwnedBuffer {
    bool mIsOwned;  // 0x00
    void* mPtr;     // 0x08

    ~MaybeOwnedBuffer() {
        if (mIsOwned)
            HeapFree(mPtr);
    }
};

struct BlockReader {
    u8 mUnk00;                 // 0x00
    u8 mUnk01;                 // 0x01
    u8 mFlags;                 // 0x02
    MaybeOwnedBuffer mBuffer;  // 0x08
    void* mStream;             // 0x18
    u32 mSize;                 // 0x20
    u8 mMode;                  // 0x24
    u32 mCount;                // 0x28
};

struct BlockObject {
    TSharedPtr<void> mPtr;  // 0x00
    s32 mUnk10;             // 0x10
    u32 mStart;             // 0x14, in words
    u32 mWordCount;         // 0x18

    BlockObject(const TSharedPtr<void>& data, u32 start, u32 wordCount)
        __asm__("_ZN11Entry07EE30C1ERK10TSharedPtrIvEjj");
};

struct Table {
    s32 mUnk00;   // 0x00
    s32 mCount;   // 0x04
    void* mData;  // 0x08
};

struct PamtResource {
    const void* mVtable;  // 0x00
    u32 mType;            // 0x08
    u8 pad0C[4];
    Table mObjects;       // 0x10
    Table mValues;        // 0x20
    Table mPairs;         // 0x30
};

void ConstructResource(PamtResource* self, u32 type) __asm__("Fn_710077E090");  // 0x710077E090
extern const u8 kPamtVtable[] __asm__("g_71017B0970");                  // 0x71017B0970
void InitBlockReader(BlockReader* r, u32 a, u32 b, u32 size, CInputStream* in) __asm__("Fn_7100A52F08");
TSharedPtr<void> ReadBlock(BlockReader* reader, void* source) __asm__("Fn_710052983C");  // 0x710052983C
TSharedPtr<void> ShareObject(BlockObject* entry) __asm__("Fn_710017FBD0");                       // 0x710017FBD0
u32 ReadValue(void* tmp, CInputStream* in) __asm__("Fn_7100325E90");                       // 0x7100325E90
void ReservePairs(Table* t, u32 n) __asm__("fn_7100A53028");                         // 0x7100A53028
void AddPair(Table* t, const u16* a, const u16* b) __asm__("Fn_7100A52F30");         // 0x7100A52F30
void ReserveValues(Table* t, u32 n) __asm__("Fn_7100A530BC");                        // 0x7100A530BC
void AddValue(Table* t, const u16* key, const u32* value) __asm__("Fn_7100A52FAC");  // 0x7100A52FAC
void ReserveObjects(Table* t, u32 n) __asm__("Fn_7100A53204");                       // 0x7100A53204
void AddObject(Table* t, const u32* id, TSharedPtr<void>* obj, const u8* flags)
    __asm__("Fn_7100A53150");  // 0x7100A53150

void ConstructPamt(PamtResource* self, CInputStream* in) __asm__("fn_7100A52B4C");  // 0x7100A52B4C

// 0x7100A52B4C
void ConstructPamt(PamtResource* self, CInputStream* in) {
    ConstructResource(self, 'PAMT');
    self->mObjects.mData = nullptr;
    self->mVtable = kPamtVtable;
    self->mValues.mData = nullptr;
    *(u64*)&self->mObjects = 0;
    *(u64*)&self->mValues = 0;
    *(u64*)&self->mPairs = 0;
    self->mPairs.mData = nullptr;
    ReservePairs(&self->mPairs, in->ReadLong());
    for (s32 i = 0; i < self->mPairs.mCount; i++) {
        u16 first = in->ReadShort();
        u16 second = in->ReadShort();
        AddPair(&self->mPairs, &first, &second);
    }
    ReserveValues(&self->mValues, in->ReadLong());
    for (s32 i = 0; i < self->mValues.mCount; i++) {
        u16 key = in->ReadShort();
        u32 value;
        value = ReadValue(&value, in);
        AddValue(&self->mValues, &key, &value);
    }
    ReserveObjects(&self->mObjects, in->ReadLong());
    for (s32 i = 0; i < self->mObjects.mCount; i++) {
        u32 id = in->ReadLong();
        u32 allFlags = in->ReadLong();
        u32 size = in->ReadLong();
        u8 flags = allFlags & 3;
        TSharedPtr<void> object;
        if (size != 0) {
            BlockReader reader;
            InitBlockReader(&reader, 1, 2, size, in);
            reader.mFlags |= 4;
            reader.mMode = 0;
            reader.mCount = 4;
            // the object is built where the reader was given its scratch space
            alignas(8) u8 storage[sizeof(BlockObject)];
            TSharedPtr<void> data = ReadBlock(&reader, storage);
            BlockObject* block = new (storage) BlockObject(data, 0, size >> 2);
            object.MoveFrom(ShareObject(block));
            block->~BlockObject();
        }
        AddObject(&self->mObjects, &id, &object, &flags);
    }
}
