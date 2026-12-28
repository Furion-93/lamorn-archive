// Create the 0x20-byte object for a descriptor word: its kind (bits 21-25, 1 to 5) picks one of five
// classes of the CountedBuffer.h hierarchy (base vtable 0x7101788160: type id, per-type and global
// object counters; middle level 0x710178E420 keeps the descriptor and an index 0xFFFF). Names are
// guesses.
#include "types.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

extern u8 gCountedVtbl0[] __asm__("g_7101788160");
extern u8 gCountedVtbl1[] __asm__("g_710178E420");
extern s32 gCountedObjects __asm__("g_71018520C0");

struct Counted {
    void* mVtbl;     // 0x00
    u32 mTypeId;     // 0x08
    void* mBuf;      // 0x10
    u32 mDesc;       // 0x18
    u16 mIndex;      // 0x1C
};

[[gnu::always_inline]] inline Counted* NewCounted(const u32* desc, u32 typeId, s32* typeCount,
                                                  u8* vtbl) {
    Counted* self = (Counted*)operator new(0x20, "NA(0)", nullptr);
    self->mBuf = nullptr;
    self->mVtbl = gCountedVtbl0;
    self->mTypeId = typeId;
    ++*typeCount;
    __atomic_add_fetch(&gCountedObjects, 1, __ATOMIC_SEQ_CST);
    self->mVtbl = gCountedVtbl1;
    self->mIndex = 0xFFFF;
    self->mDesc = *desc;
    self->mVtbl = vtbl;
    return self;
}

extern s32 gCount1 __asm__("g_71018518EC");
extern s32 gCount2 __asm__("g_71018518F4");
extern s32 gCount3 __asm__("g_71018518FC");
extern s32 gCount4 __asm__("g_710185190C");
extern s32 gCount5 __asm__("g_7101851904");
extern u8 gVtbl1[] __asm__("g_710179CDD8");
extern u8 gVtbl2[] __asm__("g_710179AB80");
extern u8 gVtbl3[] __asm__("g_71017AA0F8");
extern u8 gVtbl4[] __asm__("g_7101790990");
extern u8 gVtbl5[] __asm__("g_71017A19F8");

Counted* MakeCounted(const u32* desc) __asm__("_Z17MakeCounted243330PKj");  // 0x7100243330

// M: equiv EQUAL at 100 % / 100 % with --ids 4:200000,400000,600000,800000,A00000
// 0x7100243330
Counted* MakeCounted(const u32* desc) {
    switch ((*desc >> 21) & 0x1F) {
    case 3:
        return NewCounted(desc, 0x870023, &gCount3, gVtbl3);
    case 4:
        return NewCounted(desc, 0x890024, &gCount4, gVtbl4);
    case 2:
        return NewCounted(desc, 0x860022, &gCount2, gVtbl2);
    case 1:
        return NewCounted(desc, 0x850021, &gCount1, gVtbl1);
    case 5:
        return NewCounted(desc, 0x880025, &gCount5, gVtbl5);
    default:
        return nullptr;
    }
}
