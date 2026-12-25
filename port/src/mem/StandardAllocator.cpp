// nn::mem::StandardAllocator on the host: boundary-tag allocator with one free list and first fit, inside
// the block passed to Initialize. Layout of the block:
//   [Heap header][block][block]...[end tag]
// Every block starts with a 16 byte tag {size | used bit, size of the previous block} and is 16 byte
// aligned; free blocks keep their free-list links in the payload. Neighbouring free blocks are merged.
#include "nn/mem.h"
#include "port/Port.h"

#include <cstdlib>
#include <cstring>
#include <mutex>
#include <new>

namespace nn::mem {

namespace {

constexpr size_t kAlign = 16;
constexpr size_t kTag = 16;
constexpr size_t kMinBlock = 32;  // tag + two free-list links
constexpr size_t kUsed = 1;

struct Tag {
    size_t sizeAndUsed;  // whole block including the tag; 0 marks the end tag
    size_t prevSize;     // size of the block before (0 for the first)
    size_t Size() const { return sizeAndUsed & ~kUsed; }
    bool Used() const { return (sizeAndUsed & kUsed) != 0; }
};
struct FreeBlock {
    Tag tag;
    FreeBlock* next;
    FreeBlock* prev;
};
static_assert(sizeof(FreeBlock) == kMinBlock, "FreeBlock size");

uintptr_t AlignUp(uintptr_t v, size_t a) { return (v + a - 1) & ~(uintptr_t)(a - 1); }

}  // namespace

struct Heap {
    static constexpr uint64_t kMagic = 0x4D50345354414C43ull;  // "MP4STALC"
    uint64_t magic;
    std::mutex mutex;
    uint8_t* begin;  // first block
    uint8_t* end;    // end tag
    FreeBlock* freeList;
    size_t freeSize;

    Tag* TagAt(uint8_t* p) { return reinterpret_cast<Tag*>(p); }
    Tag* Next(Tag* t) { return reinterpret_cast<Tag*>(reinterpret_cast<uint8_t*>(t) + t->Size()); }
    Tag* Prev(Tag* t) { return reinterpret_cast<Tag*>(reinterpret_cast<uint8_t*>(t) - t->prevSize); }

    void SetSize(Tag* t, size_t size, bool used) {
        t->sizeAndUsed = size | (used ? kUsed : 0);
        Next(t)->prevSize = size;
    }
    void Link(FreeBlock* b) {
        b->prev = nullptr;
        b->next = freeList;
        if (freeList) freeList->prev = b;
        freeList = b;
        freeSize += b->tag.Size();
    }
    void Unlink(FreeBlock* b) {
        if (b->prev) b->prev->next = b->next;
        else freeList = b->next;
        if (b->next) b->next->prev = b->prev;
        freeSize -= b->tag.Size();
    }
    // Marks t free, merges it with free neighbours and links the result
    void Release(Tag* t) {
        size_t size = t->Size();
        Tag* next = Next(t);
        if (next->sizeAndUsed != 0 && !next->Used()) {
            Unlink(reinterpret_cast<FreeBlock*>(next));
            size += next->Size();
        }
        if (t->prevSize != 0) {
            Tag* prev = Prev(t);
            if (!prev->Used()) {
                Unlink(reinterpret_cast<FreeBlock*>(prev));
                size += prev->Size();
                t = prev;
            }
        }
        SetSize(t, size, false);
        Link(reinterpret_cast<FreeBlock*>(t));
    }
    // Splits the free block t (already unlinked) at offset `lead` (the part before is returned to the
    // free list) and takes `need` bytes; the rest goes back too. Returns the used block.
    Tag* Take(Tag* t, size_t lead, size_t need) {
        size_t size = t->Size();
        if (lead) {
            SetSize(t, lead, false);
            Link(reinterpret_cast<FreeBlock*>(t));
            t = Next(t);
            t->prevSize = lead;
            size -= lead;
        }
        if (size - need >= kMinBlock) {
            SetSize(t, need, true);
            Tag* rest = Next(t);
            rest->prevSize = need;
            SetSize(rest, size - need, false);
            Release(rest);
        } else {
            SetSize(t, size, true);
        }
        return t;
    }
    // Offset of the first tag in block t whose payload is aligned and leaves either no gap or one big
    // enough for a free block; SIZE_MAX if `need` does not fit behind it.
    size_t Lead(Tag* t, size_t need, size_t alignment) {
        uintptr_t start = reinterpret_cast<uintptr_t>(t);
        uintptr_t payload = AlignUp(start + kTag, alignment);
        while (payload - kTag != start && payload - kTag - start < kMinBlock) payload += alignment;
        size_t lead = payload - kTag - start;
        if (lead > t->Size() || t->Size() - lead < need) return SIZE_MAX;
        return lead;
    }
    void* Allocate(size_t size, size_t alignment) {
        if (alignment < kAlign) alignment = kAlign;
        if (size > (SIZE_MAX >> 2)) return nullptr;
        size_t need = AlignUp(size + kTag, kAlign);
        if (need < kMinBlock) need = kMinBlock;
        std::lock_guard<std::mutex> lock(mutex);
        for (FreeBlock* b = freeList; b; b = b->next) {
            size_t lead = Lead(&b->tag, need, alignment);
            if (lead == SIZE_MAX) continue;
            Unlink(b);
            Tag* t = Take(&b->tag, lead, need);
            return reinterpret_cast<uint8_t*>(t) + kTag;
        }
        return nullptr;
    }
    Tag* Owner(const void* address) {
        auto* p = static_cast<uint8_t*>(const_cast<void*>(address));
        if (p < begin + kTag || p >= end || (reinterpret_cast<uintptr_t>(p) & (kAlign - 1))) return nullptr;
        Tag* t = TagAt(p - kTag);
        return t->Used() ? t : nullptr;
    }
    void Free(void* address) {
        std::lock_guard<std::mutex> lock(mutex);
        Tag* t = Owner(address);
        if (!t) {
            port::Log("StandardAllocator::Free: %p is no allocation of this heap", address);
            return;
        }
        Release(t);
    }
    // Grows or shrinks in place where the next block allows it; false: move needed
    bool Resize(void* address, size_t size) {
        std::lock_guard<std::mutex> lock(mutex);
        Tag* t = Owner(address);
        if (!t) return false;
        size_t need = AlignUp(size + kTag, kAlign);
        if (need < kMinBlock) need = kMinBlock;
        size_t have = t->Size();
        Tag* next = Next(t);
        if (need > have) {
            if (next->sizeAndUsed == 0 || next->Used() || have + next->Size() < need) return false;
            Unlink(reinterpret_cast<FreeBlock*>(next));
            SetSize(t, have + next->Size(), false);
            Take(t, 0, need);
            return true;
        }
        if (have - need >= kMinBlock) {
            SetSize(t, need, true);
            Tag* rest = Next(t);
            rest->prevSize = need;
            SetSize(rest, have - need, false);
            Release(rest);
        }
        return true;
    }
};

StandardAllocator::StandardAllocator() : mInitialized(false), mThreadCache(false), mHeap(nullptr), mReserved{} {}

void StandardAllocator::Initialize(void* address, size_t size, bool enableThreadCache) {
    mThreadCache = enableThreadCache;
    uintptr_t limit = reinterpret_cast<uintptr_t>(address) + size;
    uintptr_t base = AlignUp(reinterpret_cast<uintptr_t>(address), alignof(Heap));
    uintptr_t first = AlignUp(base + sizeof(Heap), kAlign);
    if (!address || limit < base || limit < first + kMinBlock + kTag) {
        port::Log("StandardAllocator::Initialize: block %p size 0x%zx too small", address, size);
        mHeap = nullptr;
        mInitialized = false;
        return;
    }
    uintptr_t endTag = (limit - kTag) & ~(uintptr_t)(kAlign - 1);
    Heap* heap = new (reinterpret_cast<void*>(base)) Heap{Heap::kMagic, {}, reinterpret_cast<uint8_t*>(first),
                                     reinterpret_cast<uint8_t*>(endTag), nullptr, 0};
    Tag* end = heap->TagAt(heap->end);
    end->sizeAndUsed = 0;
    Tag* t = heap->TagAt(heap->begin);
    t->prevSize = 0;
    heap->SetSize(t, endTag - first, false);
    heap->Link(reinterpret_cast<FreeBlock*>(t));
    mHeap = heap;
    mInitialized = true;
}

void StandardAllocator::Finalize() {
    if (mHeap) mHeap->~Heap();
    mHeap = nullptr;
    mInitialized = false;
}

void* StandardAllocator::Allocate(size_t size) { return Allocate(size, kAlign); }

void* StandardAllocator::Allocate(size_t size, size_t alignment) {
    if (!mHeap || (alignment & (alignment - 1)) != 0) return nullptr;
    return mHeap->Allocate(size, alignment);
}

void StandardAllocator::Free(void* address) {
    if (address && mHeap) mHeap->Free(address);
}

void* StandardAllocator::Reallocate(void* address, size_t newSize) {
    if (!mHeap) return nullptr;
    if (!address) return Allocate(newSize);
    if (newSize == 0) {
        Free(address);
        return nullptr;
    }
    if (mHeap->Resize(address, newSize)) return address;
    size_t old = GetSizeOf(address);
    if (old == 0) return nullptr;  // not ours
    void* moved = Allocate(newSize);
    if (!moved) return nullptr;  // the old block stays valid, as with realloc
    std::memcpy(moved, address, old < newSize ? old : newSize);
    Free(address);
    return moved;
}

size_t StandardAllocator::GetSizeOf(const void* address) const {
    if (!mHeap) return 0;
    std::lock_guard<std::mutex> lock(mHeap->mutex);
    Tag* t = mHeap->Owner(address);
    return t ? t->Size() - kTag : 0;
}

size_t StandardAllocator::GetTotalFreeSize() const {
    if (!mHeap) return 0;
    std::lock_guard<std::mutex> lock(mHeap->mutex);
    return mHeap->freeSize;
}

size_t StandardAllocator::GetAllocatableSize() const {
    if (!mHeap) return 0;
    std::lock_guard<std::mutex> lock(mHeap->mutex);
    size_t best = 0;
    for (FreeBlock* b = mHeap->freeList; b; b = b->next)
        if (b->tag.Size() - kTag > best) best = b->tag.Size() - kTag;
    return best;
}

}  // namespace nn::mem
