// A virtual (vtable +0x18) bind pass over a context's entries: the context's shared-pointer list is resized
// to its entry count; for every entry in [range) whose mask does not hit the context's mask, a render state
// block (defaults, dirty 0) collects the states of the owner record's conditional state sets (each set has a
// small bit-stack program: push a condition the evaluator checks, true, false, ==, ^, !, ->, &&, ||; an empty
// program always applies), and a new shared binding is made: with any dirty state the bigger kind that keeps
// a copy of the block, else the plain one. Then every bound entry in the range is checked once more (the
// binding's resource gets the query result); the first one that fails makes it return 0. Returns 0 at once
// when the context is not in state 1. Names are guesses.
// Status M: hand-made states (tools/synth/BindStatesD66BA0.py, equiv --real --no-step-in with the options given
// there, the merge run natively): REAL-EQUAL at 92 % / 92 % in 64 states, 22/24 mutations noticed.
#include "render/RenderStateBlock.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/Mutex.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void CopyBytesD66BA0(void* dst, const void* src, size_t size) __asm__("memcpy");
void FillBytesD66BA0(void* dst, int value, size_t size) __asm__("memset");
inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}
void MergeRenderStatesD66BA0(RenderStateBlock* dst, const RenderStateBlock* src) __asm__("fn_71004613CC");

struct KeyD66BA0 {
    u64 mLo, mHi;
};

// what the context holds per entry (0x88 bytes)
struct EntryD66BA0 {
    s32 mRecord;    // 0x00: into the owner's records
    u8 _04[4];
    KeyD66BA0 mKey;  // 0x08
    void* mUser;     // 0x18
    u8 _20[0x60];
    u8 mMask;  // 0x80
    u8 _81[7];
};
static_assert(sizeof(EntryD66BA0) == 0x88);

// a state set of a record (0x128 bytes): the program, then the states it applies
struct CondOpD66BA0 {
    s32 mOp;   // -1: check mArg, 0 true, 1 false, 2 ==, 3 ^, 4 !, 5 ->, 6 &&, 7 ||
    u32 mArg;
};
struct CondSetD66BA0 {
    s32 mCount;  // 0x00
    u8 _04[4];
    CondOpD66BA0* mOps;        // 0x08
    RenderStateBlock mStates;  // 0x10
};
static_assert(sizeof(CondSetD66BA0) == 0x128);

struct SourceD66BA0 {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u16 mSub;  // 0x1C
};
// a record of the owner (0x168 bytes)
struct RecordD66BA0 {
    SourceD66BA0* mSource;  // 0x00
    u8 _08[0x150];
    s32 mSetCount;          // 0x158
    u8 _15C[4];
    CondSetD66BA0* mSets;   // 0x160
};
static_assert(sizeof(RecordD66BA0) == 0x168);

struct OwnerD66BA0 {
    u8 _00[0x38];
    RecordD66BA0 mRecords[1];  // 0x38
};

struct InnerD66BA0;
// the binding (shared, 0x48 bytes; the bigger kind adds a copy of the state block)
struct BindingD66BA0 {
    const void* mVtable;    // 0x00
    InnerD66BA0* mInner;    // 0x08
    void* mUser;            // 0x10
    KeyD66BA0 mKey;         // 0x18
    u64 _28[4];             // 0x28
};
struct StateBindingD66BA0 : BindingD66BA0 {
    RenderStateBlock mStates;  // 0x48
};
// a shared object: the count block, then the object
template <class T>
struct SharedD66BA0 {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    T mObject;            // 0x10
};

// the binding's resource (0x130 bytes)
struct InnerD66BA0 {
    const void* mVtable;     // 0x00
    u64 m08;                 // 0x08
    u64 m10;                 // 0x10
    s32 m18;                 // 0x18
    s32 mSerial;             // 0x1C
    TKeyedPtr<void> mRef;    // 0x20
    u64 m30, m38;            // 0x30
    u32 m40;                 // 0x40
    u8 _44[4];
    u8 m48[0x40];            // 0x48
    u16 m88;                 // 0x88
    u8 m8A;                  // 0x8A
    u8 _8B[0x15];
    u8 mA0[0x70];            // 0xA0
    nn::os::MutexType mMutex;  // 0x110
};
static_assert(sizeof(InnerD66BA0) == 0x130);

// what the context's check of an entry gives (only the parts that are released are named)
struct RefTreeNodeD66BA0;
void FreeRefTreeD66BA0(void* tree, RefTreeNodeD66BA0* node) __asm__("_Z11FreeRefTreePvP11RefTreeNode");
struct RefTreeD66BA0 {
    ~RefTreeD66BA0() {
        if (mRoot)
            FreeRefTreeD66BA0(this, mRoot);
    }
    u8 _00[0x18];
    RefTreeNodeD66BA0* mRoot;  // 0x18
};
struct QueryD66BA0 {
    ~QueryD66BA0() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
    }
    u8 _00[0x50];
    RefTreeD66BA0 mTree;  // 0x50
    u8 _70[0x20];
    RefCounted* mRef;     // 0x90
    u8 _98[0x80];
};

struct ContextD66BA0;
QueryD66BA0 QueryD66BA0Fn(ContextD66BA0* ctx, EntryD66BA0* entry, TKeyedPtr<BindingD66BA0>* scratch,
                          SourceD66BA0** source) __asm__("Fn_71002A94D0");

struct ContextD66BA0 {
    u8 _00[0x30];
    u16 mState;                     // 0x30
    u8 _32[6];
    s32 mCount;                     // 0x38
    u8 _3C[4];
    EntryD66BA0* mEntries;          // 0x40
    u8 _48[0x10];
    s32 mBoundCount;                // 0x58
    u32 mBoundCapacity;             // 0x5C
    TKeyedPtr<BindingD66BA0>* mBound;  // 0x60
    u8 mMask;                       // 0x68
};

struct RangeD66BA0 {
    s32 mBegin, mEnd;
};

// the evaluator of a program's checks: vtable +0x18 checks one condition
struct CondSourceD66BA0 {
    u8 _00[0x18];
};
void InitCondSourceD66BA0(CondSourceD66BA0* out, SourceD66BA0* src, void* a, void* b)
    __asm__("_Z9InitC0C80P8ObjC0C80PhS1_");
struct CondEvalD66BA0;
struct CondEvalVtD66BA0 {
    void* _00[3];
    u32 (*Check)(CondEvalD66BA0* self, u32 arg);  // 0x18
};
struct CondEvalD66BA0 {
    const CondEvalVtD66BA0* mVtable;
    CondSourceD66BA0* mSource;
};
extern const CondEvalVtD66BA0 kCondEvalVtD66BA0 __asm__("g_7101777CA8");

extern const u8 kSharedStateBindingVtD66BA0[] __asm__("g_7101777C48");
extern const u8 kSharedBindingVtD66BA0[] __asm__("g_7101777C18");
extern const u8 kBindingVtD66BA0[] __asm__("g_7101777AF0");
extern const u8 kStateBindingVtD66BA0[] __asm__("g_7101777B38");
extern u8* const kBindingBaseVtD66BA0 __asm__("g_7101823888");   // GOT entry: 0x7101776088
extern u8* const kInnerVtGotD66BA0 __asm__("g_7101823890");      // GOT entry: 0x7101776268
extern u8 kInnerVtD66BA0[] __asm__("g_7101776268");
extern s32 gBindingSerialD66BA0 __asm__("g_710182F588");

[[gnu::always_inline]] static inline InnerD66BA0* NewInner(const void* vtable) {
    InnerD66BA0* in = (InnerD66BA0*)operator new(0x130, "NA(0)", nullptr);
    in->m10 = 0;
    in->mVtable = vtable;
    in->m08 = 0;
    in->m18 = -1;
    in->mSerial = __atomic_fetch_add(&gBindingSerialD66BA0, 1, __ATOMIC_SEQ_CST);
    new (&in->mRef) TKeyedPtr<void>();
    in->m40 = 0;
    in->m30 = 0;
    in->m38 = 0;
    FillBytesD66BA0(in->m48, 0, 0x58);
    in->m88 = 0xFFFF;
    in->m8A = 0xFF;
    FillBytesD66BA0(in->mA0, 0, 0x90);
    nn::os::InitializeMutex(&in->mMutex, true, 0);
    return in;
}

[[gnu::always_inline]] static inline void InitBinding(BindingD66BA0* b, const void* inner, const EntryD66BA0* e) {
    b->mVtable = kBindingBaseVtD66BA0 + 0x10;
    b->mInner = NewInner(inner);
    b->mUser = (void*)-1;
    b->mVtable = kBindingVtD66BA0;
    b->mKey = e->mKey;
    b->_28[0] = 0;
    b->_28[1] = 0;
    b->_28[2] = 0;
    b->_28[3] = 0;
}

[[gnu::always_inline]] static inline void CopyStates(RenderStateBlock* d, const RenderStateBlock* s) {
    CopyBytesD66BA0(d, s, 0x38);
    d->targetMode = s->targetMode;
    s32 n = s->targetCount;
    d->targetCount = n;
    for (s32 i = 0; i < n; i++)
        CopyBytesD66BA0(&d->targets[i], &s->targets[i], sizeof(RenderStateTarget));
    d->stateA0 = s->stateA0;
    s32 m = s->viewportCount;
    d->viewportCount = m;
    for (s32 i = 0; i < m; i++)
        d->viewports[i] = s->viewports[i];
    CopyBytesD66BA0(&d->stateE8, &s->stateE8, 0x2C);
}

u32 BindStatesD66BA0(OwnerD66BA0* self, ContextD66BA0* ctx, RangeD66BA0* range) __asm__(
    "_Z10InitD66BA0P9ObjD66BA0PhS1_ffffffff");
u32 BindStatesD66BA0(OwnerD66BA0* self, ContextD66BA0* ctx, RangeD66BA0* range) {
    if (ctx->mState != 1)
        return 0;
    {
        // the bound list gets one (empty) pointer per entry
        TKeyedPtr<BindingD66BA0> fill;
        s32 n = ctx->mCount;
        s32 cnt = ctx->mBoundCount;
        if (cnt != n) {
            if ((u32)cnt >= (u32)n) {
                TKeyedPtr<BindingD66BA0>* data = ctx->mBound;  // cold
                #pragma nounroll
                for (TKeyedPtr<BindingD66BA0>* p = data + n; p != data + cnt; p++)  // cold
                    p->~TKeyedPtr();  // cold
            } else {
                if (ctx->mBoundCapacity < (u32)n) {
                    TKeyedPtr<BindingD66BA0>* data =
                        (TKeyedPtr<BindingD66BA0>*)operator new[]((s64)n * 16, "NA(0)", nullptr);
                    TKeyedPtr<BindingD66BA0>* old = ctx->mBound;
                    s32 oc = ctx->mBoundCount;
                    if (oc != 0) {
                        TKeyedPtr<BindingD66BA0>* d = data;  // cold
                        #pragma nounroll
                        for (TKeyedPtr<BindingD66BA0>* p = old; p != old + oc; p++, d++)  // cold
                            new (d) TKeyedPtr<BindingD66BA0>(static_cast<TKeyedPtr<BindingD66BA0>&&>(*p));  // cold
                        TKeyedPtr<BindingD66BA0>* o = ctx->mBound;  // cold
                        #pragma nounroll
                        for (TKeyedPtr<BindingD66BA0>* p = o, *pe = o + ctx->mBoundCount; p != pe; p++)  // cold
                            p->~TKeyedPtr();  // cold
                        old = ctx->mBound;  // cold
                    }
                    if (old)
                        HeapFree(old);  // cold
                    ctx->mBound = data;
                    ctx->mBoundCapacity = n;
                }
                #pragma nounroll
                for (s64 k = ctx->mBoundCount; k < n; k++)
                    new (&ctx->mBound[k]) TKeyedPtr<BindingD66BA0>(fill);
            }
            ctx->mBoundCount = n;
        }
    }

    for (s64 i = range->mBegin; i < range->mEnd; i++) {
        EntryD66BA0* e = &ctx->mEntries[i];
        if (e->mMask & ctx->mMask)
            continue;
        RecordD66BA0* rec = &self->mRecords[e->mRecord];
        RenderStateBlock states;
        states.dirty = 0;
        states.Reset(0xFFFF);
        states.dirty = 0;
        if (rec->mSetCount != 0) {
            CondSourceD66BA0 src;
            *(u64*)src._00 = 0;
            struct {
                SourceD66BA0* mSource;
                KeyD66BA0 mKey;
            } at = {rec->mSource, e->mKey};
            struct {
                void* mAt;
                u32 m08;
                u16 m0C;
            } a = {&at, 0, 0}, b = {&at, rec->mSource->mId, rec->mSource->mSub};
            InitCondSourceD66BA0(&src, rec->mSource, &a, &b);
            for (CondSetD66BA0 *set = rec->mSets, *end = set + rec->mSetCount; set != end; set++) {
                if (set->mCount != 0) {
                    CondEvalD66BA0 ev = {&kCondEvalVtD66BA0, &src};
                    u32 bits = 0;
                    for (CondOpD66BA0 *op = set->mOps, *last = op + set->mCount; op != last; op++) {
                        switch (op->mOp) {
                        case -1:
                            bits = (ev.mVtable->Check(&ev, op->mArg) & 1) | bits << 1;
                            break;
                        case 0:
                            bits = 1 | bits << 1;
                            break;
                        case 1:
                            bits = bits << 1;
                            break;
                        case 2:
                            bits = ((((bits & 2) == 0) ^ bits) & 1) | (bits >> 2) << 1;
                            break;
                        case 3:
                            bits = ((bits ^ bits >> 1) & 1) | ((bits >> 1) & 0x7FFFFFFE);
                            break;
                        case 4:
                            bits ^= 1;
                            break;
                        case 5:
                            bits = ((bits & 3) != 2) | (bits >> 2) << 1;
                            break;
                        case 6:
                            bits = ((bits & 3) == 3) | (bits >> 2) << 1;
                            break;
                        case 7:
                            bits = ((bits & 3) != 0) | (bits >> 2) << 1;
                            break;
                        }
                    }
                    if (!(bits & 1))
                        continue;
                }
                MergeRenderStatesD66BA0(&states, &set->mStates);
            }
        }

        TKeyedPtr<BindingD66BA0> made;
        if (states.dirty != 0) {
            auto* obj = (SharedD66BA0<StateBindingD66BA0>*)operator new(0x170, "NA(0)", nullptr);
            obj->mRefCount = 1;
            obj->mVtable = kSharedStateBindingVtD66BA0;
            InitBinding(&obj->mObject, kInnerVtGotD66BA0 + 0x10, e);
            obj->mObject.mVtable = kStateBindingVtD66BA0;
            CopyStates(&obj->mObject.mStates, &states);
            made.MoveFrom(TKeyedPtr<BindingD66BA0>(&obj->mObject, (RefCounted*)obj));
        } else {
            auto* obj = (SharedD66BA0<BindingD66BA0>*)operator new(0x58, "NA(0)", nullptr);
            obj->mRefCount = 1;
            obj->mVtable = kSharedBindingVtD66BA0;
            InitBinding(&obj->mObject, kInnerVtD66BA0 + 0x10, e);
            made.MoveFrom(TKeyedPtr<BindingD66BA0>(&obj->mObject, (RefCounted*)obj));
        }
        made.mPtr->mUser = e->mUser;
        ctx->mBound[i].MoveFrom(static_cast<TKeyedPtr<BindingD66BA0>&&>(made));
    }

    // every bound entry is checked once more
    TKeyedPtr<BindingD66BA0> scratch;
    for (s64 i = range->mBegin; i < range->mEnd; i++) {
        TKeyedPtr<BindingD66BA0> b = ctx->mBound[i];
        if (!b.mPtr)
            continue;
        EntryD66BA0* e = &ctx->mEntries[i];
        SourceD66BA0* src = self->mRecords[e->mRecord].mSource;
        bool ok;
        {
            QueryD66BA0 q = QueryD66BA0Fn(ctx, e, &scratch, &src);
            InnerD66BA0* in = b.mPtr->mInner;
            ok = (*(u32 (**)(InnerD66BA0*, BindingD66BA0*, QueryD66BA0*))(*(u8**)in + 0x10))(in, b.mPtr, &q) & 1;
        }
        if (!ok)
            return 0;
    }
    return 1;
}
