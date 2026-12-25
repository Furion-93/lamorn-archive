// Reads an object's link tables from a stream: a header (Fn_71000FE854, not kept), the object's GUID,
// then a u16 count of targets (two ids, a GUID, a u16, two flags and two keyed references read by
// Init145CC0 / Init145830) and a u16 count of links (kind, GUID, two flags and a keyed reference read by
// Init145620). Both tables grow by doubling (at least 4). Names are guesses.
#include "game/InputStream.h"
#include "util/KeyedSharedPtr.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};

extern const StreamGuid kNullGuid144680 __asm__("g_71013CE3B0");  // 0x71013CE3B0

void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");
void ReadHeader144680(u8* out, CInputStream* in) __asm__("Fn_71000FE854");

// a keyed reference made from the readers' results by a converting copy
struct KeyedRef144680 {
    template <typename U>
    KeyedRef144680(const TKeyedPtr<U>& o) : mPtr(o.mPtr), mOwner(o.mOwner) {
        mOwner->AddRef();
    }
    ~KeyedRef144680() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
    }
    // move into place: the source is left empty on the shared empty owner
    [[gnu::always_inline]] void MoveTo(KeyedRef144680* dst) {
        dst->mPtr = mPtr;
        dst->mOwner = mOwner;
        mPtr = nullptr;
        mOwner = &gEmptyKeyedObject;
        mOwner->AddRef();
    }

    void* mPtr;
    RefCounted* mOwner;
};

struct Alloc144680 {
    void* mHeap;
};

struct Flags144680 {
    u8 mA : 1;
    u8 mB : 1;
    u8 mRest : 6;
};

struct [[gnu::packed]] LinkHead144680 {
    u32 mKind;          // 0x00
    StreamGuid mGuid;   // 0x04
    u32 mHandle;        // 0x14
};

struct Link144680 {
    LinkHead144680 mHead;   // 0x00
    KeyedRef144680 mRef;    // 0x18
    Flags144680 mFlags;     // 0x28
};
static_assert(sizeof(Link144680) == 0x30);

struct Target144680 {
    u32 mIdA;              // 0x00
    u32 mIdB;              // 0x04
    StreamGuid mGuid;      // 0x08
    u32 mHandle;           // 0x18
    u16 mUnk1C;            // 0x1C
    Flags144680 mFlags;    // 0x1E
    KeyedRef144680 mRefA;  // 0x20
    KeyedRef144680 mRefB;  // 0x30
};
static_assert(sizeof(Target144680) == 0x40);

template <typename T>
struct Vector144680 {
    Alloc144680 mAlloc;  // 0x00
    u64 mUnk08;          // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    T* mData;            // 0x18
};

struct Links144680 {
    TKeyedPtr<void> mSelf;              // 0x00
    StreamGuid mGuid;                   // 0x10
    Vector144680<Target144680> mTargets;  // 0x20
    Vector144680<Link144680> mLinks;      // 0x40
};

struct ReadA144680;
struct ReadB144680;
struct ReadC144680;
TKeyedPtr<ReadA144680> ReadLinkRef145620(CInputStream* in, void* ctx, Alloc144680* alloc) __asm__(
    "_Z10Init145620P9Obj145620mm");
TKeyedPtr<ReadB144680> ReadTargetRefA145CC0(CInputStream* in, void* ctx, Alloc144680* alloc) __asm__(
    "_Z10Init145CC0P9Obj145CC0mPh");
TKeyedPtr<ReadC144680> ReadTargetRefB145830(CInputStream* in, void* ctx, Alloc144680* alloc) __asm__(
    "_Z10Init145830P9Obj145830mPh");
void ReserveLinks144680(Vector144680<Link144680>* v, s64 count) __asm__("Fn_71001451E4");
void ReserveTargets144680(Vector144680<Target144680>* v, s64 count) __asm__("Fn_71001453D0");

void ReadLinks144680(Links144680* self, CInputStream* in, void* ctx, Alloc144680* alloc) __asm__("fn_7100144680");

// M: equiv (tools/synth/ReadLinks144680.py, 48 states) 94 % / 98 % covered. Strong differences only in the
// upper six bits of the flag bytes: the original never sets them (an uninitialized bit field), so they hold
// whatever its registers had (w12 after the reserve in the target loop; in the link loop the caller's x19 or
// the last target's flags); the rest are stack leftovers in the sret / GUID buffers (another frame layout).
// Indeterminate bits either way (no reader can rely on them), so equivalent.
// 0x7100144680
void ReadLinks144680(Links144680* self, CInputStream* in, void* ctx, Alloc144680* alloc) {
    self->mSelf.mPtr = nullptr;
    self->mSelf.mOwner = &gEmptyKeyedObject;
    self->mSelf.mOwner->AddRef();
    self->mGuid = kNullGuid144680;
    self->mTargets.mAlloc = *alloc;
    self->mTargets.mUnk08 = 0;
    self->mTargets.mCount = 0;
    self->mTargets.mCapacity = 0;
    self->mTargets.mData = nullptr;
    self->mLinks.mAlloc = *alloc;
    self->mLinks.mUnk08 = 0;
    self->mLinks.mCount = 0;
    self->mLinks.mCapacity = 0;
    self->mLinks.mData = nullptr;
    {
        alignas(16) u8 header[0x20];
        ReadHeader144680(header, in);
    }
    StreamGuid guid;
    ReadGuid(&guid, in);
    self->mGuid = guid;

    u16 targets = in->ReadShortInline();
    ReserveTargets144680(&self->mTargets, targets);
    Flags144680 tflags;
    for (u32 i = 0; i < targets; i++) {
        u32 idA = in->ReadLongInline();
        u32 idB = in->ReadLongInline();
        StreamGuid g;
        ReadGuid(&g, in);
        u16 unk = in->ReadShortInline();
        KeyedRef144680 refA(ReadTargetRefA145CC0(in, ctx, alloc));
        KeyedRef144680 refB(ReadTargetRefB145830(in, ctx, alloc));
        tflags.mA = in->ReadBoolInline();
        tflags.mB = in->ReadBoolInline();
        in->ReadByteInline();
        in->ReadLongInline();
        Vector144680<Target144680>* v = &self->mTargets;
        if (v->mCount >= v->mCapacity)
            ReserveTargets144680(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);
        Target144680* t = &v->mData[v->mCount++];
        t->mIdA = idA;
        t->mIdB = idB;
        t->mGuid = g;
        t->mHandle = 0xFFFFFFFF;
        t->mUnk1C = unk;
        t->mFlags = tflags;
        refA.MoveTo(&t->mRefA);
        refB.MoveTo(&t->mRefB);
    }

    u16 links = in->ReadShortInline();
    ReserveLinks144680(&self->mLinks, links);
    Flags144680 lflags;
    for (u32 i = 0; i < links; i++) {
        u32 kind = in->ReadLongInline();
        StreamGuid g;
        ReadGuid(&g, in);
        KeyedRef144680 ref(ReadLinkRef145620(in, ctx, alloc));
        lflags.mA = in->ReadBoolInline();
        lflags.mB = in->ReadBoolInline();
        in->ReadLongInline();
        Vector144680<Link144680>* v = &self->mLinks;
        if (v->mCount >= v->mCapacity)
            ReserveLinks144680(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);
        Link144680* l = &v->mData[v->mCount++];
        l->mHead.mKind = kind;
        l->mHead.mGuid = g;
        l->mHead.mHandle = 0xFFFFFFFF;
        ref.MoveTo(&l->mRef);
        l->mFlags = lflags;
    }
}
