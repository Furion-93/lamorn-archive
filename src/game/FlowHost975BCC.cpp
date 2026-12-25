// Constructor of a game flow host (vtable 0x7101807130): keeps two shared objects and an empty weak
// handle, builds its sub-objects, a mode object for the kind (kinds 0/1 the base, 2-4 the derived
// one), queues one GameFlowInput for the first frame and runs the owner's first steps. Names are guesses.
// Status M: equiv no difference at 84 % / 83 % (65 inputs); 14 of 16 mutations caught. The spin lock
// blocks and a few base registers differ.
#include "game/GameFlowInput.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

void FillBytes975BCC(void* dst, int value, size_t size) __asm__("memset");
extern const f32 kBudget975BCC __asm__("g_71013BEC88");  // 0.1
extern const char kHeapTag975BCC[] __asm__("g_71013B3A56");  // "NA(0)"

// spin lock with the back-off of the frame timing lock (WaitForLock at the end)
struct SpinLock975BCC {
    s32 mSpinCount;  // 0x00, 0 = spin 10000 times before yielding
    s32 mLock;       // 0x04
};

[[gnu::always_inline]] inline bool TryLock975BCC(SpinLock975BCC* t) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(&t->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
}

[[gnu::always_inline]] inline void Backoff975BCC(SpinLock975BCC* t, s32 i) {
    s32 n = t->mSpinCount;
    if (n == 0) {
        if ((u32)i >= 10000)  // cold
            nn::os::YieldThread();  // cold
    } else if (i < (n >> 2)) {
    } else if (i < (n >> 1)) {
        __builtin_arm_yield();
    } else if (i < n) {
        nn::os::YieldThread();
    } else {
        WaitForLock((FrameTiming*)t);  // cold
    }
}

[[gnu::always_inline]] inline void Lock975BCC(SpinLock975BCC* t) {
    for (s32 i = 0; !TryLock975BCC(t); i++)
        Backoff975BCC(t, i);
}

// control block of a weak handle; the empty handles share 0x710182C840
struct Control975BCC {
    void* mVtable;           // 0x00
    SpinLock975BCC mLock;    // 0x08
    s32 mWeakCount;          // 0x10
    s32 mStrongCount;        // 0x14
};
extern Control975BCC gNullControl975BCC __asm__("g_710182C840");

struct WeakHandle975BCC {
    Control975BCC* mControl;  // 0x00
    void* mObject;            // 0x08
};

// the object a mode keeps (Fn_71009D4BF0 builds it)
struct Shared9D4BF0 {
    ~Shared9D4BF0();
    void* mData;   // 0x00
    void* mBlock;  // 0x08
};
Shared9D4BF0 MakeShared9D4BF0() __asm__("Fn_71009D4BF0");

struct Deletable975BCC {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

void CtorWorker57CF7C(void* self, Shared9D4BF0* shared) __asm__("Fn_710057CF7C");  // 0x27D0 bytes
void CtorMode11DDFF0(void* self) __asm__("Fn_71011DDFF0");
void StartModeA64FC0(void* self) __asm__("Fn_7100A64FC0");
void CtorOwner81F538(void* self) __asm__("Fn_710081F538");  // 0x10E0 bytes
void CtorPart8AC080(void* self) __asm__("fn_71008AC080");

// mode object of kinds 0 and 1 (vtable 0x7101807110, 0x50 bytes); its constructor is Fn_71011DDFF0
struct Mode975BCC {
    void* mVtable;              // 0x00
    Shared9D4BF0 mShared;       // 0x08
    u64 mUnk18;                 // 0x18
    u64 mUnk20;                 // 0x20
    bool mUnk28;                // 0x28
    u64 mUnk30;                 // 0x30
    u64 mUnk38;                 // 0x38
    u64 mUnk40;                 // 0x40
    Deletable975BCC* mWorker;   // 0x48
};
// kinds 2-4 (vtable 0x7101807460, 0x60 bytes)
struct ModeB975BCC : Mode975BCC {
    Shared9D4BF0 mShared2;  // 0x50
};
extern u8 gModeVtable975BCC[] __asm__("g_7101807110");
extern u8 gModeBVtable975BCC[] __asm__("g_7101807460");
extern u8 gVtable975BCC[] __asm__("g_7101807130");

struct Blob20 {
    u32 mWords[5];
};
extern const Blob20 gDefault975BCC __asm__("g_71013CB294");

struct alignas(16) Key16 {
    u64 a, b;
};
extern const Key16 gKindKeys975BCC[] __asm__("g_7101877180");

extern const f32 gFrameStepTimes975BCC[2] __asm__("g_71013BF400");  // {1/60, 1/30}
extern s32 gFrameRateMode975BCC __asm__("g_7101826D70");           // 0 = 30 fps
extern u32 gAudioFrameNumber975BCC __asm__("g_7101850D18");
extern u32 gUnk850DCC __asm__("g_7101850DCC");
extern u32 gAudioStreamSeed975BCC __asm__("g_7101850CA0");

struct FlowHost975BCC;
struct BackRef975BCC : HeapObject {
    FlowHost975BCC* mHost;
};

void FinishOwner2AC390(void* owner, FlowHost975BCC* host, u32 mode, f32 budget) __asm__("fn_71002AC390");
bool StepOwner29C50(void* owner, FlowHost975BCC* host, u32 mode) __asm__("Fn_7100029C50");
u32 RegisterOwner7E9150(void* owner, FlowHost975BCC* host, Key16* key, u32 mode) __asm__("Fn_71007E9150");
void StartOwner698D84(void* owner, FlowHost975BCC* host, u32* id, u32 mode) __asm__("Fn_7100698D84");

struct Zeroed0D8 {
    u8 mData[0xD8];
};

struct Vec4u {
    u32 x, y, z, w;
};

// the zero-initialized block at +0x6F0288 (0x1F0 bytes)
struct Block6F0288 {
    u8 mUnk00[0x80];
    BackRef975BCC* mBackRef;  // 0x80
    u8 mUnk88[0x150];
    Blob20 mDefault;          // 0x1D8
    u8 mUnk1EC;
    u8 mFlag1ED;              // 0x1ED
    u8 mPad1EE[2];
};
static_assert(sizeof(Block6F0288) == 0x1F0);

struct FlowHost975BCC {
    void* mVtable;                  // 0x00
    s32 mKind;                      // 0x08
    TSharedPtr<void> mShared10;     // 0x10
    WeakHandle975BCC mWeak;         // 0x20
    Zeroed0D8* mUnk30;              // 0x30
    u8 mPart[0x6F0228];             // 0x38, Fn_71008AC080
    void* mOwner;                   // 0x6F0260
    u64 mUnk6F0268;                 // 0x6F0268
    TSharedPtr<void> mShared270;    // 0x6F0270
    Mode975BCC* mMode;              // 0x6F0280
    Block6F0288 mBlock;             // 0x6F0288
    s32 mInputCount;                // 0x6F0478
    union {
        GameFlowInput mInputs[1];   // 0x6F0480
    };
    s32 mInputCapacity;             // 0x6F0908
    bool mUnk6F090C;                // 0x6F090C
    u64 mUnk6F0910;                 // 0x6F0910
    u64 mUnk6F0918;                 // 0x6F0918
    bool mUnk6F0920;                // 0x6F0920
    bool mUnk6F0921;                // 0x6F0921
    bool mUnk6F0922;                // 0x6F0922
    s32 mUnk6F0924;                 // 0x6F0924
    bool mUnk6F0928;                // 0x6F0928
    f32 mUnk6F092C;                 // 0x6F092C
    f32 mUnk6F0930;                 // 0x6F0930
    u32 mUnk6F0934;                 // 0x6F0934
    u32 mUnk6F0938;                 // 0x6F0938
    Vec4u mColor;                   // 0x6F093C
    u32 mUnk6F094C;                 // 0x6F094C
    u64 mUnk6F0950;                 // 0x6F0950
    u64 mUnk6F0958;                 // 0x6F0958
    FlowHost975BCC() = delete;
};
static_assert(__builtin_offsetof(FlowHost975BCC, mInputCount) == 0x6F0478);
static_assert(__builtin_offsetof(FlowHost975BCC, mUnk6F0920) == 0x6F0920);
static_assert(__builtin_offsetof(FlowHost975BCC, mColor) == 0x6F093C);
static_assert(__builtin_offsetof(FlowHost975BCC, mUnk6F0958) == 0x6F0958);

void CtorFlowHost975BCC(FlowHost975BCC* self, s32 kind, const Vec4u* color, const TSharedPtr<void>* a,
                        const TSharedPtr<void>* b) __asm__("fn_7100975BCC");
void CtorFlowHost975BCC(FlowHost975BCC* self, s32 kind, const Vec4u* color, const TSharedPtr<void>* a,
                        const TSharedPtr<void>* b) {  // hot
    u32 id;
    self->mKind = kind;
    self->mVtable = gVtable975BCC;
    new (&self->mShared10) TSharedPtr<void>(*a);

    // an empty weak handle on the shared null control block
    Control975BCC* null = &gNullControl975BCC;
    Lock975BCC(&null->mLock);
    null->mWeakCount++;
    __atomic_store_n(&null->mLock.mLock, 0, __ATOMIC_RELEASE);
    self->mWeak.mControl = null;
    self->mWeak.mObject = nullptr;

    Zeroed0D8* zeroed = (Zeroed0D8*)operator new(sizeof(Zeroed0D8), kHeapTag975BCC, nullptr);
    FillBytes975BCC(zeroed, 0, sizeof(Zeroed0D8));
    self->mUnk30 = zeroed;
    CtorPart8AC080(self->mPart);
    void* owner = operator new(0x10E0, kHeapTag975BCC, nullptr);
    CtorOwner81F538(owner);
    self->mOwner = owner;
    self->mUnk6F0268 = 0;
    new (&self->mShared270) TSharedPtr<void>(*b);

    Mode975BCC* mode;
    s32 k = self->mKind;
    switch (k) {
    case 2:
    case 3:
    case 4: {
        ModeB975BCC* m = (ModeB975BCC*)operator new(sizeof(ModeB975BCC), kHeapTag975BCC, nullptr);
        CtorMode11DDFF0(m);
        m->mVtable = gModeBVtable975BCC;
        new (&m->mShared2) Shared9D4BF0(MakeShared9D4BF0());
        mode = m;
        break;
    }
    case 0:
    case 1: {
        Mode975BCC* m = (Mode975BCC*)operator new(sizeof(Mode975BCC), kHeapTag975BCC, nullptr);
        m->mVtable = gModeVtable975BCC;
        new (&m->mShared) Shared9D4BF0(MakeShared9D4BF0());
        m->mUnk28 = false;
        m->mUnk18 = 0;
        m->mUnk20 = 0;
        m->mUnk30 = 0;
        m->mUnk38 = 0;
        m->mUnk40 = 0;
        m->mWorker = nullptr;
        Deletable975BCC* worker = (Deletable975BCC*)operator new(0x27D0, kHeapTag975BCC, nullptr);
        CtorWorker57CF7C(worker, &m->mShared);
        Deletable975BCC* old = m->mWorker;
        if (old != worker) {
            m->mWorker = worker;
            if (old)
                old->Delete();
        }
        if (k == 1)
            StartModeA64FC0(m);
        mode = m;
        break;
    }
    default:
        mode = nullptr;
        break;
    }
    self->mMode = mode;

    FillBytes975BCC(&self->mBlock, 0, sizeof(self->mBlock));
    self->mBlock.mFlag1ED = 0;
    self->mInputCount = 0;
    self->mUnk6F090C = false;
    self->mUnk6F0924 = 0;
    self->mUnk6F0928 = false;
    self->mBlock.mDefault = gDefault975BCC;
    self->mInputCapacity = 1;
    self->mUnk6F0910 = 0;
    self->mUnk6F0918 = 0;
    self->mUnk6F0920 = false;
    self->mUnk6F0921 = true;
    self->mUnk6F0922 = false;
    self->mUnk6F092C = 0.0f;
    self->mUnk6F0930 = 1.0f;
    self->mUnk6F0934 = 0;
    self->mUnk6F0938 = 0;
    self->mColor = *color;
    self->mUnk6F0950 = 0;
    self->mUnk6F0958 = 0;

    BackRef975BCC* ref = (BackRef975BCC*)operator new(sizeof(BackRef975BCC), kHeapTag975BCC, nullptr);
    ref->mHost = self;
    BackRef975BCC* oldRef = self->mBlock.mBackRef;
    if (oldRef != ref) {
        self->mBlock.mBackRef = ref;
        delete oldRef;
    }

    gAudioFrameNumber975BCC++;
    gUnk850DCC = 0;
    gAudioStreamSeed975BCC = 0;

    {
        GameFlowInput input = MakeGameFlowInput(gFrameStepTimes975BCC[gFrameRateMode975BCC == 0], 0, nullptr);
        new (&self->mInputs[self->mInputCount]) GameFlowInput(input);
        self->mInputCount++;
    }

    {
        Key16 key = gKindKeys975BCC[self->mKind];
        id = RegisterOwner7E9150(self->mOwner, self, &key, 1);
    }
    f32 budget = kBudget975BCC;
    do
        FinishOwner2AC390(self->mOwner, self, 1, budget);
    while (StepOwner29C50(self->mOwner, self, 1));
    StartOwner698D84(self->mOwner, self, &id, 1);
}
