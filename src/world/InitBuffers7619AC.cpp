// Sets up a set of per-slot byte buffers from a description: the slot count (+0x20) sizes the buffer
// list, every buffer gets the description's byte size (+0x18) from the "uint8" heap tag, and two
// arrays are sized to the slot count and to slots * side * side (side from 0x71006285EC). Names are
// guesses.
// M: 18 differences (order of the zeroing stores, the second array's address kept across the first
// resize); equiv --real over tools/synth/InitBuffers7619AC.py: REAL-EQUAL, 100 % covered.
#include "types.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

struct Desc7619AC {
    u8 _00[0x18];
    u32 mBufferSize;  // 0x18
    u8 _1C[4];
    u32 mSlotCount;   // 0x20
};

struct Buffer7619AC {
    void* mData;  // 0x00
    u64 mSize;    // 0x08
};

struct Array7619AC {
    u32 mCount;   // 0x00
    u8 _04[4];
    u64 mUnk08;   // 0x08
    u64 mUnk10;   // 0x10
};

struct Self7619AC {
    u64 mUnk00;          // 0x00, the buffer count at +0x04
    u64 mUnk08;          // 0x08
    union {
        u64 mUnk10;      // 0x10
        struct {
            u32 mUnk10Lo;
            u32 mCellsPerSlot;  // 0x14
        };
    };
    Array7619AC mSlots;  // 0x18
    Array7619AC mCells;  // 0x30
    u32 mSide;           // 0x48

    s32 BufferCount() const { return ((const s32*)this)[1]; }
};

u32 GetSide6285EC(const Desc7619AC* desc) __asm__("Fn_71006285EC");
void ResizeBuffers761B78(Self7619AC* self, u64 count) __asm__("Fn_7100761B78");
void PushBuffer761B04(Self7619AC* self, Buffer7619AC* buffer) __asm__("Fn_7100761B04");
void ResizeArray21A50C(Array7619AC* array, u64 count, bool keep) __asm__("Fn_710021A50C");

void InitBuffers7619AC(Self7619AC* self, const Desc7619AC* desc) __asm__("Fn_71007619AC");

// 0x71007619AC
void InitBuffers7619AC(Self7619AC* self, const Desc7619AC* desc) {
    self->mCells.mUnk08 = 0;
    self->mCells.mUnk10 = 0;
    self->mCells.mCount = 0;
    self->mUnk10 = 0;
    self->mSlots.mCount = 0;
    self->mSlots.mUnk08 = 0;
    self->mSlots.mUnk10 = 0;
    self->mUnk00 = 0;
    self->mUnk08 = 0;
    self->mSide = GetSide6285EC(desc);
    u32 slots = desc->mSlotCount;
    ResizeBuffers761B78(self, slots);
    for (s32 i = 0; i < self->BufferCount(); i++) {
        u64 size = desc->mBufferSize; // count 10000
        Buffer7619AC buffer;
        buffer.mData = AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");
        buffer.mSize = size;
        PushBuffer761B04(self, &buffer); // count 10000
        if (buffer.mData) {
            HeapFree(buffer.mData); // warm 1000
        }
    }
    u32 cells = self->mSide * self->mSide;
    u32 total = cells * slots;
    self->mCellsPerSlot = cells;
    ResizeArray21A50C(&self->mSlots, slots, false);
    TAIL_NEXT();
    ResizeArray21A50C(&self->mCells, total, false);
}
