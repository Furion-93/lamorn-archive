// Fills a small vector (one inline slot, then a heap array) with the objects linked to ctx: the ids of
// kind 0x4391C406 come from CollectLinkedAll1276C0; every id that names a live entity (table
// db + 0x570160, same id, flags & 6 == 2) adds its +0x20 object. With no id at all, ctx +0x20 is added
// when ctx +0x30 -> +0xC0 is set. The id array is released at the end. Names are guesses.
// M: equiv REAL-EQUAL over tools/synth/Ctor127150.py (45 %; 12 of 24 mutations caught, 9 not executed, 3 benign).
// The vector starts cleared, so the copies of old
// heap elements, the frees of an old heap array and the regrowth in the loop are never reached.
#include "shapes/PushBack8.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                             // 0x7100002A38

struct LinkCtx083558;
struct LinkDb083558;

struct U32Array127150 {
    s32 mCount;  // 0x00
    s32 mCap;    // 0x04
    u32* mData;  // 0x08
};

struct Ctx127150 {
    u8 _00[0x20];
    u64 mSelfObject;  // 0x20
    u8 _28[8];
    u8* mOptions;     // 0x30, +0xC0: add the self object
};

struct Entity127150 {
    u8 _00[0x18];
    u32 mId;      // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    u64 mObject;  // 0x20
};

struct Slot127150 {
    Entity127150* mEntity;
    u64 _08;
};

struct SmallVec127150 {
    s32 mCount;       // 0x00
    bool mOnHeap;     // 0x04
    s32 mInlineCount; // 0x08
    u64 mInline[1];   // 0x10
    ShapeVec8 mHeap;  // 0x18
    u64* mBegin;      // 0x28
};

void CollectLinkedAll1276C0(Ctx127150* ctx, u8* db, u32 kind, U32Array127150* out) __asm__("fn_71001276C0");
void Push128838(ShapeVec8* vec, const u64* value) __asm__("Fn_7100128838");
void Grow8BEBDA4(ShapeVec8* vec, s64 capacity) __asm__("fn_7100BEBDA4");

void Fn_7100127150(SmallVec127150* self, u8* db, Ctx127150* ctx) __asm__("Fn_7100127150");

namespace {

// the heap array grows to at least n, copying its elements (old buffer through HeapFree)
[[gnu::always_inline]] inline void HeapReserve(ShapeVec8* v, u64 n) {
    if ((u32)v->capacity < (u32)n) {
        u64* buf = (u64*)operator new[](n * 8, "NA(0)", nullptr);
        u64* old = v->data;
        if (s64 cnt = v->size) {
            u64* src = old;
            u64* dst = buf;
#pragma nounroll
            for (s64 i = cnt * 8; i != 0; i -= 8)
                *dst++ = *src++;
            old = v->data;
        }
        HeapFree(old);
        v->data = buf;
        v->capacity = (s32)n;
    }
}

// the same, the old buffer through Free
[[gnu::always_inline]] inline void HeapReserveFree(ShapeVec8* v, u64 n) {
    if ((u32)v->capacity < (u32)n) {
        u64* buf = (u64*)operator new[](n * 8, "NA(0)", nullptr);
        u64* old = v->data;
        if (s64 cnt = v->size) {
            u64* src = old;
            u64* dst = buf;
#pragma nounroll
            for (s64 i = cnt * 8; i != 0; i -= 8)
                *dst++ = *src++;
            old = v->data;
        }
        Free(old);
        v->data = buf;
        v->capacity = (s32)n;
    }
}

[[gnu::always_inline]] inline void MoveToHeap(SmallVec127150* v, u64 n) {
    v->mOnHeap = true;
    HeapReserve(&v->mHeap, n);
    for (u64 *p = v->mInline, *e = v->mInline + v->mInlineCount; p != e; ++p)
        Push128838(&v->mHeap, p);
    v->mBegin = v->mHeap.data;
}

}  // namespace

// 0x7100127150
void Fn_7100127150(SmallVec127150* self, u8* db, Ctx127150* ctx) {
    self->mCount = 0;
    self->mOnHeap = false;
    self->mInlineCount = 0;
    self->mHeap.data = nullptr;
    self->mBegin = self->mInline;
    self->mHeap.size = 0;
    self->mHeap.capacity = 0;
    U32Array127150 ids = {0, 0, nullptr};
    CollectLinkedAll1276C0(ctx, db + 0x38, 0x4391C406, &ids);
    s32 n = ids.mCount;
    if (n == 0) {
        if (*(u32*)(ctx->mOptions + 0xC0)) {
            u64 obj = ctx->mSelfObject;
            if (!self->mOnHeap) {
                s64 n1 = (s64)self->mCount + 1;
                if ((u32)n1 >= 2) {
                    MoveToHeap(self, n1);
                    if (!self->mOnHeap)
                        goto inline1;
                } else {
                inline1:
                    self->mInline[self->mInlineCount] = obj;
                    self->mInlineCount++;
                    self->mCount++;
                    goto done;
                }
            }
            Push128838(&self->mHeap, &obj);
            self->mBegin = self->mHeap.data;
            self->mCount++;
        }
    } else {
        s64 want = n;
        if (!self->mOnHeap && (u32)n >= 2) {
            self->mOnHeap = true;
            HeapReserveFree(&self->mHeap, want);
            for (u64 *p = self->mInline, *e = self->mInline + self->mInlineCount; p != e; ++p)
                Push128838(&self->mHeap, p);
            self->mBegin = self->mHeap.data;
        }
        if (self->mOnHeap) {
            HeapReserve(&self->mHeap, want);
            self->mBegin = self->mHeap.data;
        }
        Slot127150* table = (Slot127150*)(db + 0x570160);
        for (u32 *id = ids.mData, *end = ids.mData + ids.mCount; id != end; ++id) {
            u32 key = *id;
            if (key == 0xFFFFFFFF)
                continue;
            Entity127150* e = table[key & 0x1FFFF].mEntity;
            if (!e || e->mId != key || (e->mFlags & 6) != 2)
                continue;
            u64 obj = e->mObject;
            if (!obj)
                continue;
            if (!self->mOnHeap) {
                s64 n1 = (s64)self->mCount + 1;
                if ((u32)n1 >= 2) {
                    MoveToHeap(self, n1);
                    if (!self->mOnHeap)
                        goto inline2;
                } else {
                inline2:
                    self->mInline[self->mInlineCount] = obj;
                    self->mInlineCount++;
                    self->mCount++;
                    continue;
                }
            }
            ShapeVec8* h = &self->mHeap;
            if (h->size >= h->capacity)
                Grow8BEBDA4(h, h->capacity == 0 ? 4 : h->capacity * 2);
            h->data[h->size++] = obj;
            self->mBegin = self->mHeap.data;
            self->mCount++;
        }
    }
done:
    HeapFree(ids.mData);
}
