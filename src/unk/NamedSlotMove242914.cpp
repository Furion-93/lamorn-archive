// Move constructor of an object with a name string, a small-buffer callable and 0x32 bytes of plain data
// (vtable 0x71017DF7C8). Names are guesses.
#include "main/Module.h"
#include "types.h"
#include "util/EmptyText.h"

struct SlotCallable;
void MoveSlotCallable(SlotCallable* self, SlotCallable* other) __asm__("Fn_7100242980");  // 0x7100242980

extern u8 vt_HudMessageText[] __asm__("g_71017DF7C8");

struct NameString {
    const char* mData;
    void* mBuffer;
    u64 mLength;
};

struct NamedSlot242914 {
    void* mVtbl;
    NameString mName;    // 0x08
    u8 mCallable[0x20];  // 0x20, SlotCallable
    u8 mData[0x32];      // 0x40

    NamedSlot242914(NamedSlot242914&& o);  // 0x7100242914
};

// 0x7100242914
NamedSlot242914::NamedSlot242914(NamedSlot242914&& o) {
    mVtbl = vt_HudMessageText;
    mName.mData = o.mName.mData;
    mName.mBuffer = o.mName.mBuffer;
    mName.mLength = o.mName.mLength;
    o.mName.mBuffer = nullptr;
    o.mName.mData = kEmptyString;
    o.mName.mLength = 0;
    MoveSlotCallable((SlotCallable*)mCallable, (SlotCallable*)o.mCallable);
    CopyBytes(mData, o.mData, sizeof(mData));
}
