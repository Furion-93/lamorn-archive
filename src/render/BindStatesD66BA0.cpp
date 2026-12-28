// Makes the bindings for objects that are to be drawn, one for each entry of a batch: with which render states, and a
// resource that is looked up or loaded later. A material can have several sets of states, each with a condition; those
// whose condition holds are put together. In the end every binding is asked whether it is ready. Names are guesses.
// Status M: hand-made states (tools/synth/BindStatesD66BA0.py, equiv --real --no-step-in with the options given
// there, the merge run natively): REAL-EQUAL at 92 % / 94 % in 64 states, 22/24 mutations noticed.
#include "render/RenderStateBlock.h"
#include "util/Heap.h"
#include "util/KeyedSharedPtr.h"
#include "util/Mutex.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");
void FillBytes(void* dst, int value, size_t size) __asm__("memset");
inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}
// the groups that are set in `src` go into `dst`
void MergeRenderStates(RenderStateBlock* dst, const RenderStateBlock* src) __asm__("fn_71004613CC");  // 0x71004613CC

struct BindingKey {
    u64 mLow, mHigh;
};

struct BatchEntry {
    s32 mMaterial;    // 0x00, index in StateBinder::mMaterials
    u8 _04[4];
    BindingKey mKey;  // 0x08
    void* mUser;      // 0x18
    u8 _20[0x60];
    u8 mSkipMask;     // 0x80, not for batches with one of these bits
    u8 _81[7];
};
static_assert(sizeof(BatchEntry) == 0x88);

// a step of a condition, which works on a stack of truth values
struct ConditionStep {
    enum Kind : s32 {
        kCheck = -1,  // puts the bit mBit on the stack
        kTrue = 0,
        kFalse = 1,
        // these take the upper two (kNot one) and put the result there
        kEqual = 2,
        kNotEqual = 3,
        kNot = 4,
        kImplies = 5,
        kAnd = 6,
        kOr = 7,
    };

    s32 mKind;
    u32 mBit;
};

struct ConditionalStates {
    s32 mNumSteps;             // 0x00, 0: always
    u8 _04[4];
    ConditionStep* mSteps;     // 0x08
    RenderStateBlock mStates;  // 0x10
};
static_assert(sizeof(ConditionalStates) == 0x128);

struct Material {
    u8 _00[0x18];
    u32 mUnk18;  // 0x18
    u16 mUnk1C;  // 0x1C
};

struct MaterialStates {
    Material* mMaterial;       // 0x00
    u8 _08[0x150];
    s32 mNumSets;              // 0x158
    u8 _15C[4];
    ConditionalStates* mSets;  // 0x160
};
static_assert(sizeof(MaterialStates) == 0x168);

struct StateBinder {
    u8 _00[0x38];
    MaterialStates mMaterials[1];  // 0x38
};

// --- bindings ---

struct BindingResource;
struct Binding {
    const void* mVtable;         // 0x00
    BindingResource* mResource;  // 0x08
    void* mUser;                 // 0x10
    BindingKey mKey;             // 0x18
    u64 mUnk28[4];               // 0x28
};

// with render states of its own
struct StateBinding : Binding {
    RenderStateBlock mStates;  // 0x48
};

// a shared object: the count block, then the object
template <class T>
struct SharedObject {
    const void* mVtable;  // 0x00
    s32 mRefCount;        // 0x08
    T mObject;            // 0x10
};

struct BindingQuery;
struct BindingResource {
    typedef u32 (*IsReadyProc)(BindingResource* self, Binding* binding, BindingQuery* query);

    [[gnu::always_inline]] u32 IsReady(Binding* binding, BindingQuery* query) {
        return (*(IsReadyProc*)(*(u8**)this + 0x10))(this, binding, query);
    }

    const void* mVtable;       // 0x00
    u64 mUnk08;                // 0x08
    u64 mUnk10;                // 0x10
    s32 mUnk18;                // 0x18
    s32 mSerial;               // 0x1C
    TKeyedPtr<void> mUnk20;    // 0x20
    u64 mUnk30, mUnk38;        // 0x30
    u32 mUnk40;                // 0x40
    u8 _44[4];
    u8 mUnk48[0x40];           // 0x48
    u16 mUnk88;                // 0x88
    u8 mUnk8A;                 // 0x8A
    u8 _8B[0x15];
    u8 mUnkA0[0x70];           // 0xA0
    nn::os::MutexType mMutex;  // 0x110
};
static_assert(sizeof(BindingResource) == 0x130);

struct RefTreeNode;
void FreeRefTree(void* tree, RefTreeNode* node) __asm__("_Z11FreeRefTreePvP11RefTreeNode");  // 0x71002A9728
struct RefTree {
    ~RefTree() {
        if (mRoot)
            FreeRefTree(this, mRoot);
    }

    u8 _00[0x18];
    RefTreeNode* mRoot;  // 0x18
};

// what a resource needs to know of an entry; only the parts that are released are named
struct BindingQuery {
    ~BindingQuery() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
    }

    u8 _00[0x50];
    RefTree mTree;     // 0x50
    u8 _70[0x20];
    RefCounted* mRef;  // 0x90
    u8 _98[0x80];
};

struct Batch {
    enum State : u16 { kIsReadyToBind = 1 };

    void SetNumBindings(s32 count);

    u8 _00[0x30];
    u16 mState;                     // 0x30
    u8 _32[6];
    s32 mNumEntries;                // 0x38
    u8 _3C[4];
    BatchEntry* mEntries;           // 0x40
    u8 _48[0x10];
    s32 mNumBindings;               // 0x58
    u32 mBindingCapacity;           // 0x5C
    TKeyedPtr<Binding>* mBindings;  // 0x60, one for each entry
    u8 mMask;                       // 0x68
};

BindingQuery MakeQuery(Batch* batch, BatchEntry* entry, TKeyedPtr<Binding>* none, Material** material)
    __asm__("Fn_71002A94D0");  // 0x71002A94D0

struct EntryRange {
    s32 mBegin, mEnd;
};

extern const u8 kSharedStateBindingVtable[] __asm__("g_7101777C48");  // 0x7101777C48
extern const u8 kSharedBindingVtable[] __asm__("g_7101777C18");       // 0x7101777C18
extern const u8 kBindingVtable[] __asm__("g_7101777AF0");             // 0x7101777AF0
extern const u8 kStateBindingVtable[] __asm__("g_7101777B38");        // 0x7101777B38
extern u8* const kBindingBaseVtable __asm__("g_7101823888");          // GOT entry of 0x7101776088
extern u8* const kResourceVtableGot __asm__("g_7101823890");          // GOT entry of 0x7101776268
extern u8 kResourceVtable[] __asm__("g_7101776268");                  // 0x7101776268
extern s32 gNextResourceSerial __asm__("g_710182F588");               // 0x710182F588

// --- conditions ---

// the bits that the conditions check
struct ConditionBits {
    s32 mCount;
    u32 mNumWords;
    u8 _08[0x10];
};
void InitConditionBits(ConditionBits* out, Material* material, void* a, void* b)
    __asm__("_Z9InitC0C80P8ObjC0C80PhS1_");  // 0x71000C0C80

struct ConditionChecker;
struct ConditionCheckerVtable {
    void* _00[3];
    u32 (*Check)(ConditionChecker* self, u32 bit);  // +0x18
};
struct ConditionChecker {
    const ConditionCheckerVtable* mVtable;
    ConditionBits* mBits;
};
extern const ConditionCheckerVtable kConditionCheckerVtable __asm__("g_7101777CA8");  // 0x7101777CA8

[[gnu::always_inline]] static inline bool IsConditionTrue(const ConditionalStates* set, ConditionBits* conditionBits) {
    if (set->mNumSteps == 0)
        return true;
    ConditionChecker checker = {&kConditionCheckerVtable, conditionBits};
    u32 stack = 0;  // the lowest bit is the top
    for (ConditionStep *step = set->mSteps, *end = step + set->mNumSteps; step != end; step++) {
        switch (step->mKind) {
        case ConditionStep::kCheck:
            stack = (checker.mVtable->Check(&checker, step->mBit) & 1) | stack << 1;
            break;
        case ConditionStep::kTrue:
            stack = 1 | stack << 1;
            break;
        case ConditionStep::kFalse:
            stack = stack << 1;
            break;
        case ConditionStep::kEqual:
            stack = ((((stack & 2) == 0) ^ stack) & 1) | (stack >> 2) << 1;
            break;
        case ConditionStep::kNotEqual:
            stack = ((stack ^ stack >> 1) & 1) | ((stack >> 1) & 0x7FFFFFFE);
            break;
        case ConditionStep::kNot:
            stack ^= 1;
            break;
        case ConditionStep::kImplies:
            stack = ((stack & 3) != 2) | (stack >> 2) << 1;
            break;
        case ConditionStep::kAnd:
            stack = ((stack & 3) == 3) | (stack >> 2) << 1;
            break;
        case ConditionStep::kOr:
            stack = ((stack & 3) != 0) | (stack >> 2) << 1;
            break;
        }
    }
    return stack & 1;
}

// puts the states of a material together whose condition holds
[[gnu::always_inline]] static inline void CollectStates(MaterialStates* material, const BatchEntry* entry,
                                                        RenderStateBlock* states) {
    if (material->mNumSets == 0)
        return;
    ConditionBits bits;
    bits.mCount = 0;
    bits.mNumWords = 0;
    struct {
        Material* mMaterial;
        BindingKey mKey;
    } what = {material->mMaterial, entry->mKey};
    struct {
        void* mWhat;
        u32 mUnk08;
        u16 mUnk0C;
    } a = {&what, 0, 0}, b = {&what, material->mMaterial->mUnk18, material->mMaterial->mUnk1C};
    InitConditionBits(&bits, material->mMaterial, &a, &b);
    for (ConditionalStates *set = material->mSets, *end = set + material->mNumSets; set != end; set++) {
        if (IsConditionTrue(set, &bits))
            MergeRenderStates(states, &set->mStates);
    }
}

// --- making bindings ---

[[gnu::always_inline]] static inline BindingResource* NewResource(const void* vtable) {
    BindingResource* resource = (BindingResource*)operator new(sizeof(BindingResource), "NA(0)", nullptr);
    resource->mUnk10 = 0;
    resource->mVtable = vtable;
    resource->mUnk08 = 0;
    resource->mUnk18 = -1;
    resource->mSerial = __atomic_fetch_add(&gNextResourceSerial, 1, __ATOMIC_SEQ_CST);
    new (&resource->mUnk20) TKeyedPtr<void>();
    resource->mUnk40 = 0;
    resource->mUnk30 = 0;
    resource->mUnk38 = 0;
    FillBytes(resource->mUnk48, 0, 0x58);  // up to mUnkA0
    resource->mUnk88 = 0xFFFF;
    resource->mUnk8A = 0xFF;
    FillBytes(resource->mUnkA0, 0, 0x90);  // up to the end
    nn::os::InitializeMutex(&resource->mMutex, true, 0);
    return resource;
}

[[gnu::always_inline]] static inline void InitBinding(Binding* binding, const void* resourceVtable,
                                                      const BatchEntry* entry) {
    binding->mVtable = kBindingBaseVtable + 0x10;
    binding->mResource = NewResource(resourceVtable);
    binding->mUser = (void*)-1;
    binding->mVtable = kBindingVtable;
    binding->mKey = entry->mKey;
    binding->mUnk28[0] = 0;
    binding->mUnk28[1] = 0;
    binding->mUnk28[2] = 0;
    binding->mUnk28[3] = 0;
}

[[gnu::always_inline]] static inline void CopyStates(RenderStateBlock* to, const RenderStateBlock* from) {
    CopyBytes(to, from, 0x38);
    to->targetMode = from->targetMode;
    s32 numTargets = from->targetCount;
    to->targetCount = numTargets;
    for (s32 i = 0; i < numTargets; i++)
        CopyBytes(&to->targets[i], &from->targets[i], sizeof(RenderStateTarget));
    to->stateA0 = from->stateA0;
    s32 numViewports = from->viewportCount;
    to->viewportCount = numViewports;
    for (s32 i = 0; i < numViewports; i++)
        to->viewports[i] = from->viewports[i];
    CopyBytes(&to->stateE8, &from->stateE8, 0x2C);
}

// the binding keeps the states when there are any
[[gnu::always_inline]] static inline void MakeBinding(TKeyedPtr<Binding>* out, const BatchEntry* entry,
                                                      const RenderStateBlock* states) {
    if (states->dirty != 0) {
        auto* shared = (SharedObject<StateBinding>*)operator new(0x170, "NA(0)", nullptr);
        shared->mRefCount = 1;
        shared->mVtable = kSharedStateBindingVtable;
        InitBinding(&shared->mObject, kResourceVtableGot + 0x10, entry);
        shared->mObject.mVtable = kStateBindingVtable;
        CopyStates(&shared->mObject.mStates, states);
        out->MoveFrom(TKeyedPtr<Binding>(&shared->mObject, (RefCounted*)shared));
    } else {
        auto* shared = (SharedObject<Binding>*)operator new(0x58, "NA(0)", nullptr);
        shared->mRefCount = 1;
        shared->mVtable = kSharedBindingVtable;
        InitBinding(&shared->mObject, kResourceVtable + 0x10, entry);
        out->MoveFrom(TKeyedPtr<Binding>(&shared->mObject, (RefCounted*)shared));
    }
}

// new ones are empty
// profile: _Z10InitD66BA0P9ObjD66BA0PhS1_ffffffff
[[gnu::always_inline]] inline void Batch::SetNumBindings(s32 count) {
    TKeyedPtr<Binding> empty;
    s32 oldCount = mNumBindings;
    if (oldCount == count)
        return;
    if ((u32)oldCount >= (u32)count) {
        TKeyedPtr<Binding>* data = mBindings;  // cold
#pragma nounroll
        for (TKeyedPtr<Binding>* it = data + count; it != data + oldCount; it++)  // cold
            it->~TKeyedPtr();  // cold
    } else {
        if (mBindingCapacity < (u32)count) {
            TKeyedPtr<Binding>* data =
                (TKeyedPtr<Binding>*)operator new[]((s64)count * sizeof(TKeyedPtr<Binding>), "NA(0)", nullptr);
            TKeyedPtr<Binding>* old = mBindings;
            s32 numOld = mNumBindings;
            if (numOld != 0) {
                TKeyedPtr<Binding>* to = data;  // cold
#pragma nounroll
                for (TKeyedPtr<Binding>* it = old; it != old + numOld; it++, to++)  // cold
                    new (to) TKeyedPtr<Binding>(static_cast<TKeyedPtr<Binding>&&>(*it));  // cold
                old = mBindings;  // cold
#pragma nounroll
                for (TKeyedPtr<Binding>* it = old, *end = old + mNumBindings; it != end; it++)  // cold
                    it->~TKeyedPtr();  // cold
                old = mBindings;  // cold
            }
            if (old)
                HeapFree(old);  // cold
            mBindings = data;
            mBindingCapacity = count;
        }
#pragma nounroll
        for (s64 i = mNumBindings; i < count; i++)
            new (&mBindings[i]) TKeyedPtr<Binding>(empty);
    }
    mNumBindings = count;
}

[[gnu::always_inline]] static inline void MakeBindings(StateBinder* self, Batch* batch, const EntryRange* range) {
    for (s64 i = range->mBegin; i < range->mEnd; i++) {
        BatchEntry* entry = &batch->mEntries[i];
        if (entry->mSkipMask & batch->mMask)
            continue;
        RenderStateBlock states;
        states.dirty = 0;
        states.Reset(0xFFFF);
        states.dirty = 0;
        CollectStates(&self->mMaterials[entry->mMaterial], entry, &states);

        TKeyedPtr<Binding> binding;
        MakeBinding(&binding, entry, &states);
        binding.mPtr->mUser = entry->mUser;
        batch->mBindings[i].MoveFrom(static_cast<TKeyedPtr<Binding>&&>(binding));
    }
}

[[gnu::always_inline]] static inline bool AreBindingsReady(StateBinder* self, Batch* batch, const EntryRange* range) {
    TKeyedPtr<Binding> none;
    for (s64 i = range->mBegin; i < range->mEnd; i++) {
        TKeyedPtr<Binding> binding = batch->mBindings[i];
        if (!binding.mPtr)
            continue;
        BatchEntry* entry = &batch->mEntries[i];
        Material* material = self->mMaterials[entry->mMaterial].mMaterial;
        bool isReady;
        {
            BindingQuery query = MakeQuery(batch, entry, &none, &material);
            isReady = binding.mPtr->mResource->IsReady(binding.mPtr, &query) & 1;
        }
        if (!isReady)
            return false;
    }
    return true;
}

u32 BindBatch(StateBinder* self, Batch* batch, EntryRange* range) __asm__("_Z10InitD66BA0P9ObjD66BA0PhS1_ffffffff");

// A virtual function (+0x18). Does the entries in `range`; returns whether all of them are ready.
// 0x7100D66BA0
u32 BindBatch(StateBinder* self, Batch* batch, EntryRange* range) {
    if (batch->mState != Batch::kIsReadyToBind)
        return false;
    batch->SetNumBindings(batch->mNumEntries);
    MakeBindings(self, batch, range);
    return AreBindingsReady(self, batch, range);
}
