// Builds a list of 0x1C-byte keys (each read as a StreamValueDesc) in an arena array from a stream,
// followed by two words and three bytes; keys closer than an epsilon to the next one are marked
// (bits 8..16 = 0x103) and the further near-duplicates after them are erased. Names are guesses.
#include "game/InputStream.h"
#include "shapes/ArenaNew.h"
#include "util/Heap.h"

typedef u64 U64A4_1E2D58 __attribute__((aligned(4)));

struct Key1E2D58 {
    U64A4_1E2D58 mHead[3];  // time (f32) at 0x00, flags at 0x08
    u32 mTail;              // 0x18

    f32 Time() const { return *(const f32*)this; }
};

struct StreamValueDesc;
void ReadStreamValueDesc(StreamValueDesc* out, CInputStream* in);  // 0x71001E3220

struct KeyList1E2D58 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Key1E2D58* mData;    // 0x18
    u32 m20;             // 0x20
    u32 m24;             // 0x24
    u8 m28;              // 0x28
    u8 m29;              // 0x29
    u8 m2A;              // 0x2A
};

struct KeyArray1E2D58;
void ReserveKeys1E2D58(KeyList1E2D58* a, u64 count) __asm__("_Z18ReserveArena7632CCP16ArenaArray7632CCm");  // 0x71007632CC
Key1E2D58* EraseKeys1E2D58(KeyList1E2D58* a, Key1E2D58* first, Key1E2D58* last) __asm__("Fn_71001408E4");  // 0x71001408E4

extern const f32 kKeyEpsilon1E2D58 __asm__("g_71013BE530");  // 0x71013BE530

[[gnu::always_inline]] inline void ReserveInline(KeyList1E2D58* a, u64 count) {
    u64 bytes = count * sizeof(Key1E2D58);
    Key1E2D58* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Key1E2D58*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + bytes) + (arena->used - (uintptr_t)cur);
        a->mArenaBuf = data;
    } else {
        data = (Key1E2D58*)operator new[](bytes, "NA(0)", nullptr);
    }
    Key1E2D58* src = a->mData;
    if (a->mCount != 0) {
        Key1E2D58* end = src + a->mCount;
        Key1E2D58* dst = data;
        for (Key1E2D58* p = src; p != end; p++, dst++)
            *dst = *p;
        src = a->mData;
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        HeapFree(src);
    a->mData = data;
    a->mCapacity = count;
}

void ReadKeyList1E2D58(KeyList1E2D58* self, CInputStream* in, ShapeArena* arena);  // 0x71001E2D58

// M: 0x54C vs 0x4C8 bytes; the original keeps the end of the key array in registers across the
// clean-up loop and lays the reads out differently
// 0x71001E2D58
void ReadKeyList1E2D58(KeyList1E2D58* self, CInputStream* in, ShapeArena* arena) {
    self->mArena = arena;
    self->mArenaBuf = nullptr;
    self->mCount = 0;
    self->mCapacity = 0;
    self->mData = nullptr;
    s32 n = in->ReadLongInline();
    s64 want = (s64)self->mCount + n;
    if ((u32)self->mCapacity < (u32)want)
        ReserveInline(self, want);
    for (; n > 0; n--) {
        Key1E2D58 key;
        ReadStreamValueDesc((StreamValueDesc*)&key, in);
        if (self->mCount >= self->mCapacity)
            ReserveKeys1E2D58(self, self->mCapacity == 0 ? 4 : self->mCapacity * 2);
        self->mData[self->mCount++] = key;
    }
    self->m20 = in->ReadLongInline();
    self->m24 = in->ReadLongInline();
    self->m28 = in->ReadByteInline();
    self->m29 = in->ReadByteInline();
    self->m2A = in->ReadByteInline();
    if (self->mCount < 2)
        return;
    f32 eps = kKeyEpsilon1E2D58;
    for (Key1E2D58* it = self->mData; it + 1 != self->mData + self->mCount;) {
        Key1E2D58* next = it + 1;
        if (next->Time() - it->Time() < eps) {
            u32* flags = (u32*)((u8*)it + 8);
            *flags = (*flags & ~0x1FF00u) | (0x103u << 8);
            while (next + 1 != self->mData + self->mCount && (next + 1)->Time() - next->Time() < eps)
                next = EraseKeys1E2D58(self, next, next + 1);
        }
        it = next;
    }
}
