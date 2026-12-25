// Constructor of a 'PAMT' resource from a stream: three tables, read in reverse order of their place:
// pairs of u16 (+0x30), u16 keys with a value read by Fn_7100325E90 (+0x20), and records of an id, a flag
// word (low two bits kept) and a shared object read from the next `size` bytes (+0x10). Names are guesses.
#include "game/InputStream.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// a buffer that frees its pointer when it owns it (as in src/unk/MakeEntryE2EB00.cpp)
struct BufA52B4C {
    bool mOwned;  // 0x00
    void* mPtr;   // 0x08

    ~BufA52B4C() {
        if (mOwned)
            HeapFree(mPtr);
    }
};

struct ReaderA52B4C {
    u8 mA;           // 0x00
    u8 mB;           // 0x01
    u8 mFlags;       // 0x02
    BufA52B4C mBuf;  // 0x08
    void* mSource;   // 0x18
    u32 mSize;       // 0x20
    u8 mMode;        // 0x24
    u32 mCount;      // 0x28
};

struct EntryA52B4C {
    TSharedPtr<void> mPtr;  // 0x00
    s32 mIndex;             // 0x10
    u32 mA;                 // 0x14
    u32 mB;                 // 0x18

    EntryA52B4C(const TSharedPtr<void>& p, u32 a, u32 b) __asm__("_ZN11Entry07EE30C1ERK10TSharedPtrIvEjj");
};

struct TableA52B4C {
    s32 m0;      // 0x00
    s32 mCount;  // 0x04
    void* mData; // 0x08
};

struct PatmA52B4C {
    const void* mVtable;  // 0x00
    u32 mType;            // 0x08
    u8 pad0C[4];
    TableA52B4C mRecords;  // 0x10
    TableA52B4C mValues;   // 0x20
    TableA52B4C mPairs;    // 0x30
};

void InitResource77E090(PatmA52B4C* self, u32 type) __asm__("Fn_710077E090");  // 0x710077E090
extern const u8 gPatmVtableA52B4C[] __asm__("g_71017B0970");                  // 0x71017B0970
void InitReaderA52F08(ReaderA52B4C* r, u32 a, u32 b, u32 size, CInputStream* in) __asm__("Fn_7100A52F08");
TSharedPtr<void> ReadSharedA52B4C(ReaderA52B4C* reader, void* source) __asm__("Fn_710052983C");  // 0x710052983C
TSharedPtr<void> WrapA52B4C(EntryA52B4C* entry) __asm__("Fn_710017FBD0");                       // 0x710017FBD0
u32 ReadValue325E90(void* tmp, CInputStream* in) __asm__("Fn_7100325E90");                       // 0x7100325E90
void ReservePairsA53028(TableA52B4C* t, u32 n) __asm__("fn_7100A53028");                         // 0x7100A53028
void AddPairA52F30(TableA52B4C* t, const u16* a, const u16* b) __asm__("Fn_7100A52F30");         // 0x7100A52F30
void ReserveValuesA530BC(TableA52B4C* t, u32 n) __asm__("Fn_7100A530BC");                        // 0x7100A530BC
void AddValueA52FAC(TableA52B4C* t, const u16* key, const u32* value) __asm__("Fn_7100A52FAC");  // 0x7100A52FAC
void ReserveRecordsA53204(TableA52B4C* t, u32 n) __asm__("Fn_7100A53204");                       // 0x7100A53204
void AddRecordA53150(TableA52B4C* t, const u32* id, TSharedPtr<void>* obj, const u8* flags)
    __asm__("Fn_7100A53150");  // 0x7100A53150

void InitPatmA52B4C(PatmA52B4C* self, CInputStream* in) __asm__("fn_7100A52B4C");  // 0x7100A52B4C

// 0x7100A52B4C
void InitPatmA52B4C(PatmA52B4C* self, CInputStream* in) {
    InitResource77E090(self, 'PAMT');
    self->mRecords.mData = nullptr;
    self->mVtable = gPatmVtableA52B4C;
    self->mValues.mData = nullptr;
    *(u64*)&self->mRecords = 0;
    *(u64*)&self->mValues = 0;
    *(u64*)&self->mPairs = 0;
    self->mPairs.mData = nullptr;
    ReservePairsA53028(&self->mPairs, in->ReadLong());
    for (s32 i = 0; i < self->mPairs.mCount; i++) {
        u16 a = in->ReadShort();
        u16 b = in->ReadShort();
        AddPairA52F30(&self->mPairs, &a, &b);
    }
    ReserveValuesA530BC(&self->mValues, in->ReadLong());
    for (s32 i = 0; i < self->mValues.mCount; i++) {
        u16 key = in->ReadShort();
        u32 value;
        value = ReadValue325E90(&value, in);
        AddValueA52FAC(&self->mValues, &key, &value);
    }
    ReserveRecordsA53204(&self->mRecords, in->ReadLong());
    for (s32 i = 0; i < self->mRecords.mCount; i++) {
        u32 id = in->ReadLong();
        u32 word = in->ReadLong();
        u32 size = in->ReadLong();
        u8 flags = word & 3;
        TSharedPtr<void> obj;
        if (size != 0) {
            ReaderA52B4C reader;
            InitReaderA52F08(&reader, 1, 2, size, in);
            reader.mFlags |= 4;
            reader.mMode = 0;
            reader.mCount = 4;
            // the entry is built where the reader was given its scratch space
            alignas(8) u8 entryBuf[sizeof(EntryA52B4C)];
            TSharedPtr<void> read = ReadSharedA52B4C(&reader, entryBuf);
            EntryA52B4C* entry = new (entryBuf) EntryA52B4C(read, 0, size >> 2);
            obj.MoveFrom(WrapA52B4C(entry));
            entry->~EntryA52B4C();
        }
        AddRecordA53150(&self->mRecords, &id, &obj, &flags);
    }
}
