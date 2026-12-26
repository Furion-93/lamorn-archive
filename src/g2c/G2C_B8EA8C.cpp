// Adds a pointer at the end of an array. Names are guesses.
#include "types.h"

void CopyMemory(void* dst, const void* src, size_t size);          // 0x7100022260
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");           // 0x71000FBF14

struct PointerArrayB8EA8C {
    // the allocator may give more than asked for
    [[gnu::always_inline]] void Grow(s32 more) {
        s32 size = 0;
        void** data = (void**)AllocGameMemory((more + mCapacity) * 8, 1, 15, &size);
        void** old = mData;
        mCapacity = size >> 3;
        if (old) {
            CopyMemory(data, old, mCount << 3);
            FreeGameMemory(old);
        }
        mData = data;
    }

    void** mData;   // 0x00
    s32 mCount;     // 0x08
    s32 mCapacity;  // 0x0C
};

struct ObjB8EA8C {
    u8 _00[0x60];
    PointerArrayB8EA8C mItems;  // 0x60
};

void AddItem(ObjB8EA8C* self, void* item) __asm__("Fn_7100B8EA8C");

// 0x7100B8EA8C
void AddItem(ObjB8EA8C* self, void* item) {
    // a quarter more, but at least four; then the array's own growth, which has nothing left to do
    PointerArrayB8EA8C& items = self->mItems;
    if (items.mCapacity <= items.mCount) {
        s32 quarter = items.mCount >> 2;
        items.Grow(quarter < 5 ? 4 : quarter);
    }
    if (items.mCount == items.mCapacity) {
        s32 quarter = items.mCapacity >> 2;
        items.Grow(quarter < 2 ? 1 : quarter);
    }
    items.mData[items.mCount++] = item;
}
