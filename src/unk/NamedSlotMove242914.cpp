// Move constructor of an object with a name string, a small-buffer callable and 0x32 bytes of plain data
// (vtable 0x71017DF7C8). Names are guesses.
#include "main/Module.h"
#include "types.h"

struct SlotCallable;
void MoveSlotCallable242914(SlotCallable* self, SlotCallable* other) __asm__("Fn_7100242980");  // 0x7100242980

extern u8 G_71017DF7C8[] __asm__("g_71017DF7C8");
extern const char kEmptyString[];  // 0x71013BF994

struct NameString242914 {
    const char* mData;
    void* mBuffer;
    u64 mLength;
};

struct NamedSlot242914 {
    void* mVtbl;
    NameString242914 mName;  // 0x08
    u8 mCallable[0x20];      // 0x20, SlotCallable
    u8 mData[0x32];          // 0x40

    NamedSlot242914(NamedSlot242914&& o);  // 0x7100242914
};

// m: the original copies this to x20 first and computes the callable address early (scheduling).
// 0x7100242914
NamedSlot242914::NamedSlot242914(NamedSlot242914&& o) {
    mVtbl = G_71017DF7C8;
    mName.mData = o.mName.mData;
    mName.mBuffer = o.mName.mBuffer;
    mName.mLength = o.mName.mLength;
    o.mName.mData = kEmptyString;
    o.mName.mBuffer = nullptr;
    o.mName.mLength = 0;
    MoveSlotCallable242914((SlotCallable*)mCallable, (SlotCallable*)o.mCallable);
    CopyBytes(mData, o.mData, sizeof(mData));
}
