#pragma once
// The global tables that ShutdownUnk9D8230 (0x71009D8230) resets. What they hold is not known yet.
#include "res/Fence.h"
#include "shutdown/Shutdown.h"

// array whose move assignment checks for self-assignment
template <typename T>
struct TMovableArray {
    TMovableArray() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~TMovableArray() { Free(mData); }

    TMovableArray& operator=(TMovableArray&& other) {
        if (this != &other) {
            mCount = 0;
            Free(mData);
            mCount = other.mCount;
            mCapacity = other.mCapacity;
            mData = other.mData;
            other.mCount = 0;
            other.mCapacity = 0;
            other.mData = nullptr;
        }
        return *this;
    }

    s32 mCount;
    s32 mCapacity;
    T* mData;
};

// the same with one more word that a move leaves alone
template <typename T>
struct TMovableArrayEx : TMovableArray<T> {
    TMovableArrayEx() : mUnk10(0) {}
    u64 mUnk10;
};

// 0x28 bytes: two arrays
struct Table {
    Table& operator=(Table&& other);  // 0x71009D8420

    TMovableArray<u32> mArray0;    // 0x00
    TMovableArrayEx<u32> mArray1;  // 0x10
};
SIZE_ASSERT(Table, 0x28);
extern Table gTableA;  // 0x7101882BA0
extern Table gTableB;  // 0x7101882BC8
extern Table gTableC;  // 0x7101882BF0
extern Table gTableD;  // 0x7101882C18
extern Table gTableE;  // 0x7101882C40
extern s32 gTableCVersion;  // 0x71018272A4

// gTableX = move(*value): copies of the move assignment specialized for the globals; the second
// member goes to a further specialized copy
void SetTableA(Table* value);  // 0x71009D867C
void SetTableE(Table* value);  // 0x71009D870C
void SetTableAArray1(TMovableArrayEx<u32>* value);  // 0x7100BB99B0
void SetTableEArray1(TMovableArrayEx<u32>* value);  // 0x7100BB9A04

struct TableFUnk10 {
    TableFUnk10() : mCount(0), mCapacity(0), mData(nullptr), mUnk10(0) {}
    ~TableFUnk10();  // 0x71009D85FC
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;
    u64 mUnk10;
};
struct TableF {
    TMovableArray<u32> mArray;  // 0x00
    TableFUnk10 mUnk10;         // 0x10
};
extern TableF gTableF;  // 0x7101882C68
void SetTableF(TableF* value);  // 0x71009D879C
void SetTableFUnk10(TableFUnk10* value);  // 0x7100A0F2C4
void ClearTableFUnk10Items();             // 0x7100A0F318

// 0x20 bytes with a pointer that points at itself when it uses the inline storage
struct TableGItem {
    ~TableGItem() {
        if (mPtr == mBuffer)
            mPtr = this;
        else
            Free(mBuffer);  // cold
    }
    u64 unk00;
    void* mPtr;  // 0x08
    u64 unk10;
    void* mBuffer;  // 0x18
};
struct TableG {
    TableG() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~TableG();  // 0x71009D8590
    s32 mCount;
    s32 mCapacity;
    TableGItem* mData;
};
extern TableG gTableG;  // 0x7101882C90
void ClearTableGItems();        // 0x71009D8528
void SetTableG(TableG* value);  // 0x71009D83D4

// the members of TableOwner with out-of-line destructors; only their sizes are known
struct TableOwnerUnk00 {
    ~TableOwnerUnk00();  // 0x710064C31C
    u8 unk00[0x60];
};
struct TableOwnerUnk80 {
    ~TableOwnerUnk80();  // 0x7100BB9AD4
    u8 unk00[0x18];
};
struct TableOwnerUnkA8 {
    ~TableOwnerUnkA8();  // 0x710088BFCC
    u8 unk00[0x18];
};
struct TableOwnerUnkF0 {
    ~TableOwnerUnkF0();  // 0x710081D258
    u8 unk00[0x10];
};
struct TableOwnerUnk138 {
    ~TableOwnerUnk138();  // 0x7100BB9A58
    u8 unk00[0x10];
};

// vtable address point 0x71017BA578
class TableOwnerUnkE8 {
public:
    virtual ~TableOwnerUnkE8() {}
    virtual void Unk10();  // key function: the vtable is not emitted here

    TableOwnerUnkF0 mUnk08;    // 0x08
    TPodArray<u32> mArray18;   // 0x18
    TPodArray<u32> mArray28;   // 0x28
};
SIZE_ASSERT(TableOwnerUnkE8, 0x38);

// 0x30 bytes: like TableGItem (here the free is not a cold path) and two more words
struct TableOwnerItem {
    ~TableOwnerItem() {
        if (mPtr == mBuffer)
            mPtr = this;
        else
            Free(mBuffer);
    }
    u64 unk00;
    void* mPtr;  // 0x08
    u64 unk10;
    void* mBuffer;  // 0x18
    u64 unk20[2];
};

// 0x358 bytes
struct TableOwner {
    ~TableOwner();  // 0x710064549C

    TableOwnerUnk00 mUnk00;      // 0x000
    TPodArray<u32> mArray60;     // 0x060
    TPodArray<u32> mArray70;     // 0x070
    TableOwnerUnk80 mUnk80;      // 0x080
    TPodArray<u32> mArray98;     // 0x098
    TableOwnerUnkA8 mUnkA8;      // 0x0A8
    TPodArray<u32> mArrayC0;     // 0x0C0
    TPodArray<u32> mArrayD0;     // 0x0D0
    u64 unkE0;
    TableOwnerUnkE8 mUnkE8;      // 0x0E8
    u64 unk120;
    TPodArray<u32> mArray128;    // 0x128
    TableOwnerUnk138 mUnk138;    // 0x138
    TableOwnerItem mItems[11];   // 0x148
};
SIZE_ASSERT(TableOwner, 0x358);

// array of TableOwner (0x358 bytes each), moved into gTableH by SetTableH
struct TableH {
    TableH() : mCount(0), mCapacity(0), mData(nullptr) {}
    ~TableH();  // 0x7100643B30
    s32 mCount;
    s32 mCapacity;
    TableOwner* mData;
};
extern TableH gTableH;          // 0x7101882B60
void SetTableH(TableH* value);  // 0x7100643B88
