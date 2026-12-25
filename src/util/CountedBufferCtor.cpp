// Base constructor of the CountedBuffer.h classes: packs the kind into the header, counts the object
// per type (plain counter) and in the global object count (atomic). Names are guesses.
#include "shapes/CountedBuffer.h"

struct CountedBufferTypeStats {
    u32 mUnk00;
    s32 mLive;  // 0x04
};
extern CountedBufferTypeStats gCountedBufferTypes[] __asm__("g_71018514C0");

struct CountedBufferHeader {
    void* mVtbl;     // 0x00
    u16 mLow : 5;    // 0x08
    u16 mHigh : 11;
    u16 mType;       // 0x0A
    u8 mUnk0C[4];
    void* mBuffer;   // 0x10
};

void InitCountedBuffer(CountedBufferHeader* self, u32 low, u32 type, u32 high);  // 0x71002D3670

// 0x71002D3670
void InitCountedBuffer(CountedBufferHeader* self, u32 low, u32 type, u32 high) {
    self->mVtbl = gCountedBufferVtbl0;
    self->mType = type;
    self->mBuffer = nullptr;
    self->mLow = low;
    self->mHigh = high;
    gCountedBufferTypes[self->mType].mLive++;
    __atomic_add_fetch(&gCountedBufferObjects, 1, __ATOMIC_SEQ_CST);
}
