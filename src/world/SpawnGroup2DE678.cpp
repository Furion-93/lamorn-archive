// build-flags: -fno-builtin-memcpy
// Spawns the entities of every entry of `list` (Fn_71002DED6C, with +0x78 or in mode 3 at +0x3DB4),
// gives the last one of each entry the next of `placements` (in turn, wrapping) through
// fn_71002DFBD0, collects all spawned entities and the handles of the last ones; with more than one the
// links between them are resolved (fn_71002E0420). The handles then go to `done`, to the owner's group
// (+0x78, through the world's IdItemGroups) or to +0x88, in mode 1 (+0x16) with a reset message to
// every one of them, and are appended to `out` and handed to +0x17C0. Names are guesses.
// M (equiv --real --no-step-in --native 0x710026DFF8,0x710026E1E0,0x710019A0D0,0x7100E8DD3C,0x710122CFE4
// over tools/synth/SpawnGroup2DE678.py: REAL-EQUAL, 82 %/77 % covered; 16 of 17 executed mutants caught,
// 1 inconclusive); ~420 lines differ.
#include "game/EntityWorld.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/SharedPtr.h"
#include "world/PointVec2E0CA4.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

// pointers that live inline up to 16 entries and move to the heap past that
struct PtrVec2DE678;
void Grow19A0D0(PtrVec2DE678* v, u64 n) __asm__("_Z10Init19A0D0P9Obj19A0D0m");
struct PtrHeap2DE678 {
    s32 mCount;
    s32 mCapacity;
    void** mData;
};
void HeapInsert2DF49C(PtrHeap2DE678* h, void** pos, s64 n, void* const* first) __asm__("_Z10Init2DF49CP9Obj2DF49Cmmm");

struct PtrVec2DE678 {
    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    void* mInline[16];   // 0x10
    PtrHeap2DE678 mHeap;  // 0x90
    void** mData;         // 0xA0

    PtrVec2DE678()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{0, 0, nullptr}, mData(mInline) {}
    ~PtrVec2DE678() { HeapFree(mHeap.mData); }

    [[gnu::always_inline]] void Reserve(u64 n) {
        Grow19A0D0(this, n);
        if (mOnHeap) {
            if (n > (u64)(s64)mHeap.mCapacity) {
                void** p = n * 8 ? (void**)operator new[](n * 8, "NA(0)", nullptr) : nullptr;
                void** src = mHeap.mData;
                for (s64 k = 0, c = mHeap.mCount; k < c; k++)
                    p[k] = src[k];
                Free(mHeap.mData);
                mHeap.mData = p;
                mHeap.mCapacity = n;
            }
            mData = mHeap.mData;
        }
    }
    [[gnu::always_inline]] void Append(void* const* src, s64 n) {
        u64 need = (s64)mCount + n;
        s32 cap = mOnHeap ? mHeap.mCapacity : 16;
        if (need > (u64)(s64)cap) {
            u64 c = (s64)(s32)((u32)n > (u32)(cap * 2) ? (u32)n : (u32)(cap * 2));
            while (c < need)
                c *= 2;
            Reserve(c);
        }
        s32 old = mCount;
        mCount = n + old;
        Grow19A0D0(this, n + old);
        if (mOnHeap) {
            HeapInsert2DF49C(&mHeap, mHeap.mData + old, n, src);
            mData = mHeap.mData;
        } else if (old >= 0 && n != 0 && old <= mInlineCount) {
            if (old != mInlineCount) {
                for (s64 k = mInlineCount - 1; k >= old; k--)
                    mInline[k + n] = mInline[k];
            }
            for (s64 k = 0; k < n; k++)
                mInline[old + k] = src[k];
            mInlineCount += n;
        }
    }
};
static_assert(sizeof(PtrVec2DE678) == 0xA8);

// handles that live inline up to 32 entries
struct HandleSet2DE678 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet2DE678()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet2DE678() { HeapFree(mHeap); }
};
static_assert(sizeof(HandleSet2DE678) == 0xA8);

void ReserveSet26E1E0(HandleSet2DE678* s, s64 n) __asm__("Fn_710026E1E0");
void PushSet26DFF8(HandleSet2DE678* s, const u32* h) __asm__("Fn_710026DFF8");

struct ListEntry2DE678 {
    u8 _00[0x10];
};
struct List2DE678 {
    s32 mCount;               // 0x00
    ListEntry2DE678* mData;  // 0x08
};

struct HandleList2DE678 {
    s32 mCount;   // 0x00
    u32* mData;   // 0x08
};

struct Params2DE678 {
    u8 _00[0x16];
    u16 mMode;  // 0x16
    u32 mKind;  // 0x18
    u8 _1C[0x85 - 0x1C];
    bool mFlag85;   // 0x85
    bool mNoReset;  // 0x86
};

struct Source2DE678 {
    Matrix34 mMatrix;  // 0x00
    bool mValid;       // 0x30
};

struct HandleSpan2DE678 {
    u32* mData;
    s64 mCount;
};

struct DelegateObj2DE678;
struct Delegate2DE678 {
    DelegateObj2DE678* mSelf;                                                                  // 0x00
    void (DelegateObj2DE678::*mFn)(EntityWorld*, Params2DE678*, HandleSpan2DE678*);  // 0x08
    void* mExtra;                                                                              // 0x18
};

struct IdItem;
struct IdItemGroups;
TSharedPtr<IdItem> FindIdItem(const IdItemGroups* g, const u32* id) __asm__("_ZNK12IdItemGroups4FindEPKj");

struct Group2DE678 {
    u8 _00[8];
    u32 mId;  // 0x08
    u8 _0C[0x30 - 0xC];
    void* mTarget;  // 0x30
};

struct Self2DE678 {
    u8 _00[0x78];
    Group2DE678* mGroup;  // 0x78
    u8 _80[8];
    void* mTarget;  // 0x88
    u8 _90[0x17C0 - 0x90];
    u8 mDone[0x1AE8 - 0x17C0];  // 0x17C0
    u8 mSpawner[0x3DB4 - 0x1AE8];  // 0x1AE8
    s32 mState;  // 0x3DB4
};

struct ResetMsg2DE678 {
    u64 mId;          // 0x00
    u32 mId2;         // 0x08
    Matrix34 mXform;  // 0x0C
    bool mHasXform;   // 0x3C
    u64 mUnk40;       // 0x40
    TKeyedPtr<void> mRef;  // 0x48

    ResetMsg2DE678() : mId(~0ull), mId2(~0u), mHasXform(false), mUnk40(0), mRef(TKeyedPtr<void>()) {}
};

void Spawn2DED6C(void* spawner, EntityWorld* world, Self2DE678* self, u32 kind, Params2DE678* params,
                 ListEntry2DE678* entry, bool f85, bool f86, PtrVec2DE678* out) __asm__("Fn_71002DED6C");
void ApplyPlacement2DFBD0(Self2DE678* seed, EntityBase* comp, const Source2DE678* src, Params2DE678* p)
    __asm__("fn_71002DFBD0");
void ResolveLinks2E0420(PtrVec2DE678* all, u32 mode, u32 init) __asm__("fn_71002E0420");
void Notify4142F4(void* target, EntityWorld* world, void* from, HandleSpan2DE678* handles) __asm__("Fn_71004142F4");
void Send44ECE4(void* comp, EntityWorld* world, ResetMsg2DE678* msg, u32 flag) __asm__("Fn_710044ECE4");
void InsertHandles2DF2CC(HandleList2DE678* v, u32* pos, s64 n, u32* data) __asm__("Fn_71002DF2CC");
void Done2DF148(void* done, EntityWorld* world, HandleSet2DE678* handles) __asm__("Fn_71002DF148");

void SpawnGroup2DE678(Self2DE678* self, EntityWorld* world, List2DE678* list, PointVec2E0CA4* placements,
                      Params2DE678* params, Delegate2DE678* done, HandleList2DE678* out) __asm__("fn_71002DE678");

// 0x71002DE678
void SpawnGroup2DE678(Self2DE678* self, EntityWorld* world, List2DE678* list, PointVec2E0CA4* placements,
                      Params2DE678* params, Delegate2DE678* done, HandleList2DE678* out) {
    PtrVec2DE678 all;
    HandleSet2DE678 handles;
    ReserveSet26E1E0(&handles, list->mCount);
    if (list->mCount != 0) {
        s32 next = 0;
        for (ListEntry2DE678* e = list->mData; e != list->mData + list->mCount; e++) {
            s32 n = placements->mCount;
            Source2DE678 src;
            src.mValid = false;
            if (next < n) {
                memcpy(&src.mMatrix, &placements->mData[next], sizeof(Matrix34));
                next++;
                src.mValid = true;
                if (next == n)
                    next = 0;
            }
            PtrVec2DE678 spawned;
            if (self->mGroup || self->mState == 3) {
                Spawn2DED6C(self->mSpawner, world, self, params->mKind, params, e, params->mFlag85,
                            params->mNoReset, &spawned);
                if (spawned.mCount == 0)
                    continue;
                EntityBase* last = (EntityBase*)spawned.mData[spawned.mCount - 1];
                if (last && last->GetTypeId() == 0x749749F1)
                    ApplyPlacement2DFBD0(self, last, &src, params);
            }
            if (spawned.mCount == 0)
                continue;
            all.Append(spawned.mData, spawned.mCount);
            PushSet26DFF8(&handles, &((EntityBase*)all.mData[all.mCount - 1])->mHandle);
        }
    }
    if (handles.mCount > 1)
        ResolveLinks2E0420(&all, params->mMode, 0);
    HandleSpan2DE678 span = {handles.mData, handles.mCount};
    if (done->mSelf || done->mFn || done->mExtra)
        (done->mSelf->*done->mFn)(world, params, &span);
    if (Group2DE678* g = self->mGroup) {
        TSharedPtr<IdItem> item = FindIdItem(*(IdItemGroups**)((u8*)world + 0x6F0260), &g->mId);
        Notify4142F4(g->mTarget, world, item.mPtr, &span);
    } else {
        Notify4142F4(self->mTarget, world, self, &span);
    }
    u32* h = handles.mData;
    s32 count = handles.mCount;
    if (!params->mNoReset && params->mMode == 1) {
        for (u32* end = h + count; h != end; h++) {
            u32 handle = *h;
            if (handle == 0xFFFFFFFF)
                continue;
            EntityBase* ent = world->mEntries[handle & 0x1FFFF].mEntity;
            if (!ent || ent->mHandle != handle || (ent->mFlags & 6) != 2)
                continue;
            void* comp = *(void**)((u8*)ent + 0x20);
            if (!comp)
                continue;
            ResetMsg2DE678 msg;
            Send44ECE4(comp, world, &msg, 1);
        }
        h = handles.mData;
        count = handles.mCount;
    }
    InsertHandles2DF2CC(out, out->mData + out->mCount, count, h);
    Done2DF148(self->mDone, world, &handles);
}
