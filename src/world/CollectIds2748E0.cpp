// Recursive collection: appends the ids of a node to a small vector (32 inline entries of 0x14 bytes,
// then a heap array), and walks every reference of the node once (visited set of 16-byte keys),
// recursing into the node the reference resolves to. Called by Fn_7100274644. Names are guesses.
// M: equiv EQUAL (95 %); the visited search keeps a separate it != end check, the frame has a spill.
#include "util/Heap.h"
#include "res/AppResources.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};
template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};
template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
struct Packed16 {
    u64 v[2];
};

void ReserveHeapPodElems5DA3D8(PodElemArray<0x14>* a, u64 count);  // 0x71005DA3D8
void PushPod14_7AC120(PodElemArray<0x14>* a, const PodElem<0x14>* value);  // 0x71007AC120
void ReservePacked16HeapArrayNew(HeapArray<Packed16>* a, size_t capacity);  // 0x71008D74F0

struct IdEntry2748E0 {
    u32 mId;
    u32 mUnk[4];
};

struct IdVec2748E0;
void ReserveIds3289B0(IdVec2748E0* v, u64 capacity) __asm__("_ZN10SmallArrayI15GameVariableRefLi32EE7ReserveEm");

struct IdArray2748E0 {
    s32 mCount;
    s32 mCapacity;
    IdEntry2748E0* mData;
};

// 0x2A8 bytes
struct IdVec2748E0 {
    s32 mCount;                    // 0x00
    bool mOnHeap;                  // 0x04
    s32 mInlineCount;              // 0x08
    IdEntry2748E0 mInline[32];     // 0x0C
    IdArray2748E0 mHeap;           // 0x290
    IdEntry2748E0* mData;          // 0x2A0

};

struct Node2748E0;
NOCAPTURE void DestroyHandle2748E0(AppResUnk90* h) __asm__("Fn_7100019F00");  // ~AppResUnk90

// resolved reference: an AppResUnk90 handle and the node, engaged flag at 0x18
struct Resolved2748E0 {
    union {
        struct {
            AppResUnk90 mHandle;  // 0x00
            Node2748E0* mNode;    // 0x10
        } mValue;
    };
    bool mEngaged;  // 0x18

    ~Resolved2748E0() {
        if (mEngaged)
            DestroyHandle2748E0(&mValue.mHandle);
    }
};

struct Node2748E0 {
    s32 mIdCount;              // 0x00
    u32* mIds;                 // 0x08
    u8 mResolver[0x10];        // 0x10
    s32 mRefCount;             // 0x20
    Packed16* mRefs;           // 0x28
};

NOCAPTURE Resolved2748E0 Resolve274DEC(const Packed16* ref, void* resolver) __asm__("Fn_7100274DEC");

void CollectIds2748E0(Node2748E0* node, IdVec2748E0* out, HeapArray<Packed16>* visited);  // 0x71002748E0

// 0x71002748E0
void CollectIds2748E0(Node2748E0* node, IdVec2748E0* out, HeapArray<Packed16>* visited) {
    {
        s64 add = node->mIdCount;
        u64 need = (u64)((s64)out->mCount + add);
        u64 cap = out->mOnHeap ? (u64)(s64)out->mHeap.mCapacity : 32;
        if (need > cap) {
            u64 twice = cap * 2;  // cold
            u64 c = (u64)add > twice ? (u64)add : twice;  // cold
            while (c < need)  // cold
                c *= 2;  // cold
            ReserveIds3289B0(out, c);  // cold
        }
    }
    for (u64 i = 0; i < (u64)(s64)node->mIdCount; i++) {
        IdEntry2748E0 e = {node->mIds[i], {0, 0, 0, 0}};
        u32 need = out->mCount + 1;
        if (!out->mOnHeap && need >= 33) {
            out->mOnHeap = true;  // cold
            if ((u32)out->mHeap.mCapacity < need) {  // cold
                IdEntry2748E0* data = static_cast<IdEntry2748E0*>(  // cold
                    operator new[]((s64)(s32)need * sizeof(IdEntry2748E0), "NA(0)", nullptr));  // cold
                IdEntry2748E0* src = out->mHeap.mData;  // cold
                if (out->mHeap.mCount != 0) {  // cold
                    IdEntry2748E0* dst = data;  // cold
#pragma clang loop unroll(disable)
                    for (s64 left = out->mHeap.mCount * sizeof(IdEntry2748E0); left != 0;  // cold
                         left -= sizeof(IdEntry2748E0))  // cold
                        *dst++ = *src++;  // cold
                    src = out->mHeap.mData;  // cold
                }
                Free(src);  // cold
                out->mHeap.mData = data;  // cold
                out->mHeap.mCapacity = need;  // cold
            }
            if (out->mInlineCount != 0) {  // cold
                IdEntry2748E0* it = out->mInline;  // cold
#pragma clang loop unroll(disable)
                for (s64 left = out->mInlineCount * sizeof(IdEntry2748E0); left != 0;  // cold
                     left -= sizeof(IdEntry2748E0))  // cold
                    PushPod14_7AC120((PodElemArray<0x14>*)&out->mHeap, (const PodElem<0x14>*)it++);  // cold
            }
            out->mData = out->mHeap.mData;  // cold
        }
        if (out->mOnHeap) {
            if (out->mHeap.mCount >= out->mHeap.mCapacity)  // cold
                ReserveHeapPodElems5DA3D8((PodElemArray<0x14>*)&out->mHeap,  // cold
                                          out->mHeap.mCapacity == 0 ? 4 : out->mHeap.mCapacity * 2);  // cold
            out->mHeap.mData[out->mHeap.mCount++] = e;  // cold
            out->mData = out->mHeap.mData;  // cold
        } else {
            out->mInline[out->mInlineCount] = e;
            out->mInlineCount++;
        }
        out->mCount++;
    }

    {
        u64 need = (u64)((s64)visited->mCount + node->mRefCount);
        if (need > (u64)(s64)visited->mCapacity) {
            u32 twice = (u32)visited->mCapacity * 2;  // cold
            s64 c = (s32)((u32)(node->mRefCount) > twice ? (u32)(node->mRefCount) : twice);  // cold
            while ((u64)c < need)  // cold
                c *= 2;  // cold
            size_t bytes = c * sizeof(Packed16);  // cold
            Packed16* data;
            if (bytes)  // cold
                data = static_cast<Packed16*>(operator new[](bytes, "NA(0)", nullptr));  // cold
            else  // cold
                data = nullptr;  // cold
            Packed16* src = visited->mData;  // cold
            if (visited->mCount != 0) {  // cold
                Packed16* dst = data;  // cold
#pragma clang loop unroll(disable)
                for (s64 left = visited->mCount * sizeof(Packed16); left != 0; left -= sizeof(Packed16))  // cold
                    *dst++ = *src++;  // cold
                src = visited->mData;  // cold
            }
            if (src) {  // cold
                Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
                if (!owner)  // cold
                    owner = gDefaultAllocator;  // cold
                if (owner)  // cold
                    owner->Free(src);  // cold
            }
            visited->mData = data;  // cold
            visited->mCapacity = (s32)c;  // cold
        }
    }
    for (Packed16 *ref = node->mRefs, *end = ref + node->mRefCount; ref != end; ++ref) {
        Packed16* it = visited->mData;
        Packed16* last = it + visited->mCount;
        for (; it != last; ++it)
            if (it->v[0] == ref->v[0] && it->v[1] == ref->v[1])
                break;
        if (it != last)
            continue;
        {
            u64 need = (u64)((s64)visited->mCount + 1);
            if (need > (u64)(s64)visited->mCapacity) {
                u32 twice = (u32)visited->mCapacity * 2;  // cold
                s64 c = (s32)((u32)(1) > twice ? (u32)(1) : twice);  // cold
                while ((u64)c < need)  // cold
                    c *= 2;  // cold
                size_t bytes = c * sizeof(Packed16);  // cold
                Packed16* data;
                if (bytes)  // cold
                    data = static_cast<Packed16*>(operator new[](bytes, "NA(0)", nullptr));  // cold
                else  // cold
                    data = nullptr;  // cold
                Packed16* src = visited->mData;  // cold
                if (visited->mCount != 0) {  // cold
                    Packed16* dst = data;  // cold
    #pragma clang loop unroll(disable)
                    for (s64 left = visited->mCount * sizeof(Packed16); left != 0; left -= sizeof(Packed16))  // cold
                        *dst++ = *src++;  // cold
                    src = visited->mData;  // cold
                }
                if (src) {  // cold
                    Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
                    if (!owner)  // cold
                        owner = gDefaultAllocator;  // cold
                    if (owner)  // cold
                        owner->Free(src);  // cold
                }
                visited->mData = data;  // cold
                visited->mCapacity = (s32)c;  // cold
            }
        }
        if (visited->mCount >= visited->mCapacity)
            ReservePacked16HeapArrayNew(visited, visited->mCapacity == 0 ? 4 : visited->mCapacity * 2);  // cold
        visited->mData[visited->mCount++] = *ref;

        Resolved2748E0 r = Resolve274DEC(ref, node->mResolver);
        if (r.mEngaged)
            CollectIds2748E0(r.mValue.mNode, out, visited);
    }
}
