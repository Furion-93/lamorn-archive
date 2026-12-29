// Builds a value through a temporary descriptor (0x710028AE8C, flag bit 2, mode 4), a reference made
// from it (0x710052983C) and a holder (0x710007FA0C), then hands the holder's result to out. Names are
// guesses.
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RefCounted.h"

// a heap buffer that frees its memory only when owned
struct OptionalBuffer {
    u8 owned;   // 0x00
    void* ptr;  // 0x08

    ~OptionalBuffer() {
        if (owned)
            HeapFree(ptr);
    }
};

struct BlockDesc {
    u8 _00[2];
    u8 flags;           // 0x02
    u8 _03[5];
    OptionalBuffer buf;  // 0x08
    u8 _18[0x24 - 0x18];
    u8 enabled;         // 0x24
    u8 _25[3];
    u32 mode;           // 0x28
    u8 _2C[4];
};

// the result of 0x710052983C and the holder of 0x710007FA0C: a reference at +8
struct BlockRef {
    u64 unk00;
    RefCounted* ref;  // 0x08

    // profile: _ZN8BlockRefD2Ev
    ~BlockRef() {
        if (DropCount(&ref->mRefCount) <= 0)
            ref->Destroy();  // cold
    }
};

// the holder of 0x710007FA0C: its reference at +8 as well
struct BlockHolder : BlockRef {
    u64 unk10[2];
};

struct Out {
    u64 data[3];
};

void InitDesc(BlockDesc* d, u32 kind, u32 usage, u32 size, OptionalBuffer* tmp) __asm__("Fn_710028AE8C");
struct ReadOptions {};
BlockRef ReadBlock(BlockDesc* d, const ReadOptions& opts) __asm__("Fn_710052983C");
void InitHolder(BlockHolder* h, BlockRef* ref, u32 unk10, u32 unk18, u32 unk1C) __asm__("Fn_710007FA0C");
Out ShareObject(BlockHolder* h) __asm__("Fn_710017FBD0");

void Build(Out* out) __asm__("_Z10Build7F870P8Out7F870");  // 0x710007F870

// 0x710007F870
void Build(Out* out) {  // hot 1
    BlockDesc d;
    {
        OptionalBuffer tmp;
        tmp.owned = 0;
        tmp.ptr = nullptr;
        InitDesc(&d, 1, 3, 0x10, &tmp);
    }
    d.enabled = 1;
    d.flags |= 4;
    d.mode = 4;
    BlockRef ref = ReadBlock(&d, ReadOptions());
    BlockHolder h;
    InitHolder(&h, &ref, 0, 0, 4);
    new (out) Out(ShareObject(&h));
}
