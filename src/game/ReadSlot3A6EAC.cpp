// Reads one cell of a slot table into dst: the slot (key 0 relative to the table's first slot, at most 12)
// gives the cell size, grid and offsets; a reader made on first use from the asset source of pool slot
// 0x50 reads it and gives a handle that out keeps (out->mValid: one was given). An invalid cell or no
// handle leaves dst zeroed. Returns the cell size. Names are guesses.
#include "util/KeyedSharedPtr.h"
#include "util/SharedHandle.h"

// Status M: equiv EQUAL (98 %/98 %, 148 inputs); instructions differ (block layout).

extern "C" void* memset(void* dst, int value, size_t size);

struct AssetSourceHandle3A7260 {
    alignas(8) u8 mHandle[sizeof(SharedHandle)];

    explicit AssetSourceHandle3A7260(s32 slot);  // 0x71003A7260
};

struct Reader {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    virtual TKeyedPtr<void> Read(u8* dst, u32 size, u64 a3, u32 a4, u32 offset, u32 mode, bool flag);  // +0x10
};

struct Factory3A6EAC {
    virtual void Unk00();
    virtual void Unk08();
    virtual Reader* Make(void* desc);  // +0x10
};

struct Source {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual Factory3A6EAC* Factory();  // +0x60
};

struct Cell {
    u8 _00[8];
    u32 mBase;    // 0x08
    u8 _0C[4];
    u32 mSize;    // 0x10
    u8 _14[8];
    u32 mWidth;   // 0x1C
    u32 mHeight;  // 0x20
    u32 mPitch;   // 0x24
    u8 _28[0x20];
};
static_assert(sizeof(Cell) == 0x48);

struct Table {
    s32 mFirst;       // 0x00
    s32 mLast;        // 0x04
    u32 mCount;       // 0x08
    u8 _0C[0x20 - 0xC];
    u8 mDesc[0x30];   // 0x20
    s32 mSourceSlot;  // 0x50
    u8 _54[0x1B8 - 0x54];
    Cell* mCells;     // 0x1B8
    Reader* mReader;  // 0x1C0
};

struct Key {
    s32 mSlot;  // 0x00
    u8 _04[8];
    s32 mX;     // 0x0C
    s32 mY;     // 0x10
};

struct Out3A6EAC {
    TKeyedPtr<void> mHandle;  // 0x00
    bool mValid;              // 0x10
};

static inline void Zero(u8* dst, u64 size) {
    if (size < 0x20) {
        memset(dst, 0, size);
        return;
    }
    if ((((uintptr_t)dst | size) & 0x1F) == 0) {
        u64* p = (u64*)dst;
        do {
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
            p[3] = 0;
            p += 4;
            size -= 0x20;
        } while (size != 0);
        return;
    }
    u8* aligned = (u8*)(((uintptr_t)dst + 0x1F) & ~(uintptr_t)0x1F);
    u64 head = aligned - dst;
    if (head != 0)
        memset(dst, 0, head);
    u64 rest = size - head;
    u64 blocks = rest & ~(u64)0x1F;
    if (blocks != 0)
        memset(aligned, 0, blocks);
    if (u64 tail = rest & 0x1F)
        memset(aligned + blocks, 0, tail);
}

u32 ReadSlot(Table* table, const Key* key, u8* dst, bool flag, Out3A6EAC* out)
    __asm__("_Z14ReadSlot3A6EACP11Table3A6EACPK9Key3A6EACPhbP9Out3A6EAC");

// 0x71003A6EAC
u32 ReadSlot(Table* table, const Key* key, u8* dst, bool flag, Out3A6EAC* out) {
    {
        TKeyedPtr<void> none;
        out->mHandle.MoveFrom((TKeyedPtr<void>&&)none);
        out->mValid = false;
    }
    s32 slot = key->mSlot;
    s32 first = table->mFirst;
    s32 rel = slot - first;
    if (slot < first || slot > table->mLast)
        return 0;
    u32 index = 0xFFFFFFFF;
    if ((u32)first <= 11 && slot < 12)
        index = (u32)rel < table->mCount ? (u32)rel : 0xFFFFFFFF;
    Cell* cell = &table->mCells[index];
    u32 size = cell->mSize;
    s32 x = key->mX, y = key->mY;
    if (x < 0 || y < 0 || (u32)x >= cell->mWidth || (u32)y >= cell->mHeight) {
        if (!out->mValid)
            Zero(dst, size);
        return size;
    }
    u32 n = size;
    if (!table->mReader) {
        AssetSourceHandle3A7260 h(table->mSourceSlot);
        Source* src = (Source*)((SharedHandle*)h.mHandle)->mObject;
        Reader* r = src->Factory()->Make(table->mDesc);
        Reader* old = table->mReader;
        if (old != r) {
            table->mReader = r;
            if (old)
                old->Destroy();
        }
        ((SharedHandle*)h.mHandle)->~SharedHandle();
        x = key->mX;
        y = key->mY;
        cell = &table->mCells[index];
        n = cell->mSize;
    }
    {
        TKeyedPtr<void> got = table->mReader->Read(dst, n, 0, 0, cell->mBase + cell->mPitch * y + cell->mSize * x,
                                                   2, flag);
        out->mHandle.MoveFrom((TKeyedPtr<void>&&)got);
    }
    out->mValid = out->mHandle.mPtr != nullptr;
    if (!out->mHandle.mPtr)
        Zero(dst, cell->mSize);
    return size;
}
