// Creates an object (0x48 bytes) that keeps a shared pointer and a ring buffer of 12-byte entries sized by
// a count in the shared object (+0x08), and returns {true, object}. Names are guesses.
// Status U: generated equiv 68 %/70 % (the copy and free paths only run when operator new[] changes the object);
// synth states (tools/synth/MakeRingC93904.py, --real --no-step-in) 92 %, 0 different, broken lines caught.
#include "shapes/NewWithSharedInline.h"
#include "util/BaseVtable.h"
#include "util/Heap.h"

extern u8 kVtable9F21AF2A[] __asm__("g_7101802500");  // vtable

struct Entry {
    u32 v[3];
};

struct RingSource {
    u8 _00[8];
    s32 mCount;  // 0x08
};

struct Ring {
    void* vtable;
    TSharedPtr<void> shared;  // 0x08
    u64 unk18;
    s32 mCount;               // 0x20
    u64 mCapacity;            // 0x28
    Entry* mBuffer;           // 0x30
    Entry* mHead;             // 0x38
    Entry* mTail;             // 0x40
};

NewResult MakeRing(void* self, const TSharedPtr<void>& shared) __asm__("fn_7100C93904");

// 0x7100C93904
NewResult MakeRing(void* self, const TSharedPtr<void>& shared) {
    void* mem = HeapAlloc(0x48);  // hot
    SharedArg arg(shared);
    Ring* o = (Ring*)mem;
    o->vtable = vt_ImageRendererBase;
    o->shared.mPtr = arg.ptr;
    o->shared.mOwner = arg.owner;
    o->shared.mOwner->AddRef();
    o->vtable = kVtable9F21AF2A;
    o->unk18 = 0;
    o->mCount = 0;
    o->mCapacity = 0;
    o->mBuffer = nullptr;
    o->mHead = nullptr;
    o->mTail = nullptr;
    u64 cap = ((RingSource*)o->shared.mPtr)->mCount;
    if (cap != 0) {
        Entry* buf = (Entry*)HeapAllocArray(cap * sizeof(Entry));
        if (o->mCount != 0 && o->mHead != nullptr) {
            Entry* dst = buf;  // cold
            Entry* src = o->mHead;  // cold
            do {  // cold
                *dst++ = *src++;  // cold
                if (src == o->mBuffer + o->mCapacity)  // cold
                    src = o->mBuffer;  // cold
            } while (src != o->mTail && src != nullptr);  // cold
        }
        HeapFree(o->mBuffer);  // cold
        o->mCapacity = cap;
        o->mBuffer = buf;
        o->mHead = buf;
        o->mTail = buf + (u64)o->mCount % cap;
    }
    u8 one = Opaque<u8>(1);
    NewResult r(mem);
    r.ok = one;
    return r;
}
