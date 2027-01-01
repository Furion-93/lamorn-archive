// Small functions of different classes. Names are guesses.
#include "nn/os.h"
#include "types.h"
#include "util/PlacementNew.h"

extern nn::os::MutexType gMutexD7A14 __asm__("g_710182EE38");
extern u32 gFrameD7A14 __asm__("g_710182EE60");
extern u8 gListsD7A14[][0x100] __asm__("g_710182EB38");
void Room0D7A14(void*, size_t) __asm__("Fn_71000D7E20");
void Push0D7A14(void*, const s32* __attribute__((noescape))) __asm__("Fn_71000D7DC0");
void Queue0D7A14(const s32* ids, u32 count) __asm__("Fn_71000D7A14");

// 0x71000D7A14
void Queue0D7A14(const s32* ids, u32 count) {
    if (count == 0)
        return;
    nn::os::LockMutex(&gMutexD7A14);  // cold
    u8* list = gListsD7A14[gFrameD7A14] + 0x70;  // cold
    u64 left = count;  // cold
    Room0D7A14(list, left);  // cold
    do {
        s32 id = *ids++;
        if (id != -1)
            Push0D7A14(list, &id);
    } while (--left);
    nn::os::UnlockMutex(&gMutexD7A14);  // cold
}

struct Event1381950 {
    u32 mKind;
    u32 mOne;
    u32 mA;
    u32 mB;
    u64 mFrom;  // 0x10
    u64 mX, mY;  // 0x18
    u64 m28, m30;
    void* mSelf;  // 0x38
};
struct Obj1381950 {
    u8 unk00[0x75F0];
    u8* mSource;  // 0x75F0
    u32 unk75F8;
    u32 mB;  // 0x75FC
    u8 unk7600[0x100E0];
    void* mSink;  // 0x176E0
};
extern ENGINE_API void SendTo1381950(void*, const Event1381950*) __attribute__((weak)) __asm__("ZSTD_trace_decompress_end");
void Send1381950(Obj1381950* self, u64 x, u64 y) __asm__("Fn_7101381950");

// 0x7101381950
void Send1381950(Obj1381950* self, u64 x, u64 y) {
    void* sink = self->mSink;
    if (!sink || !SendTo1381950)
        return;
    Event1381950 e = {0x290A, 1};
    if (self->mSource) {
        e.mA = *(u32*)(self->mSource + 0x6AB4);
        e.mFrom = *(u64*)(self->mSource + 0x10);
        e.mB = self->mB;
    }
    e.mX = x;
    e.mY = y;
    e.mSelf = self;
    SendTo1381950(sink, &e);
}

struct PoolD9A0C4 {
    u32 mMask;
    u32 unk04;
    u8 mPool[0x10];
};
struct ObjD9A0C4 {
    u8 unk00[0xA0];
    u8* mKinds;  // 0xA0
    u8 unkA8[0x48];
    s32 mCount;  // 0xF0
    PoolD9A0C4* mPools;  // 0xF8
};
struct KeyD9A0C4 {
    const void* mVt;
    u64 mValue;
};
struct RefD9A0C4 {
    u8 mIndex;
    u8 mSet;
};
extern const u8 gVtD9A0C4[] __asm__("g_71017826D0");
RefD9A0C4 FindD69A40(void*, const KeyD9A0C4*) __asm__("Fn_7100D69A40");
RefD9A0C4 FindD9A0C4(ObjD9A0C4* self, u16 kind, u64 value) __asm__("Fn_7100D9A0C4");

// 0x7100D9A0C4
[[gnu::cold]] RefD9A0C4 FindD9A0C4(ObjD9A0C4* self, u16 kind, u64 value) {
    RefD9A0C4 r;  // mIndex stays unset when nothing is found, as in the original
    PoolD9A0C4 *it = self->mPools, *end = self->mCount + it;
    u32 bit = 1 << *(u16*)(self->mKinds + kind * 0x40);
#pragma nounroll
    for (; it != end; ++it) {
        if (it->mMask & bit) {
            KeyD9A0C4 key = {gVtD9A0C4, value};
            return FindD69A40(it->mPool, &key);
        }
    }
    r.mSet = false;
    return r;
}

struct Twelve {
    u32 m[12];
};
struct Box6A5C64 {
    Box6A5C64() : mSet(false) {}
    Box6A5C64(const Twelve& a) : mSet(true) { new (&m) Twelve(a); }

    union {
        Twelve m;
    };
    bool mSet;
};
void Step6A5C64(void*, void*, const void*, const void*, const Box6A5C64&, const Box6A5C64&) __asm__("Fn_71006A5CF0");
void Done6A5C64(void*, void*) __asm__("Fn_71006A5ED0");
struct Obj6A5C64 {
    u8 unk00[0x20];
    u8* mOwner;
    u8 unk28[0x68];
    u8 mPart[0xBCC];  // 0x90
    bool mOn;  // 0xC5C
};
void Update6A5C64(Obj6A5C64* self, void* world) __asm__("Fn_71006A5C64");

// 0x71006A5C64
void Update6A5C64(Obj6A5C64* self, void* world) {
    if (!self->mOn)
        return;
    u8* at = self->mOwner + 0x18;  // cold
    Step6A5C64(self->mPart, world, self->mOwner + 0x18, at, Box6A5C64(**(Twelve**)(self->mOwner + 0x38)), Box6A5C64());  // cold
    Done6A5C64(self, world);  // cold
}

bool Can74888C(void*, void*, s32) __asm__("Fn_71007A37C0");
void Send74888C(void*, u32, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
extern u32 gStateA __asm__("g_71019E9998");
extern u32 gStateB __asm__("g_71019E99A0");
extern u32 gStateC __asm__("g_71019E99A4");
extern u32 gStateD __asm__("g_71019E99A8");
struct Obj74888C {
    u8 unk00[0x1E4];
    u32 mTime;  // 0x1E4
    s32 mLast;  // 0x1E8
    s32 mNow;   // 0x1EC
};
void Enter74888C(Obj74888C* self, void* ctx, s32 state) __asm__("Fn_710074888C");

// 0x710074888C
void Enter74888C(Obj74888C* self, void* ctx, s32 state) {
    if (!Can74888C(self, ctx, state))
        return;
    s32 last = self->mNow;
    self->mNow = state;
    self->mTime = 0;
    if (last == state)
        return;
    self->mLast = last;
    const u32* to;
    switch (state) {
    case 1:
        to = &gStateA;
        break;
    case 3:
        to = &gStateB;
        break;
    case 5:
        to = &gStateC;
        break;
    case 7:
        to = &gStateD;
        break;
    default:
        return;
    }
    Send74888C(self, *to, ctx);
}

struct Filter8B5970 {
    ~Filter8B5970() __asm__("_ZN10TUniquePtrI12BiquadFilterED2Ev");

    void* mPtr;
};
struct Pair8B5970 {
    f32 a, b, c, d;
};
struct Obj8B5970 {
    u8 unk00[8];
    u32 mRate;
    u8 unk0C[0x18C];
    u8 m198[0x1AC];
    u8 m344[0x14];
    u8 m358[8];
};
Filter8B5970 New8B5970(const u32&, void*, const Pair8B5970&) __asm__("Fn_71008B5A20");
void Set8B5970(void*, Obj8B5970*, void*, s32, s32) __asm__("Fn_71008B60A8");
void Ready8B5970(void*) __asm__("Fn_71008B59FC");
void Add8B5970(void*, Filter8B5970*) __asm__("Fn_71008B5CF0");
void Start8B5970(Obj8B5970* self) __asm__("Fn_71008B5970");

// 0x71008B5970
void Start8B5970(Obj8B5970* self) {
    Filter8B5970 filter = New8B5970(u32(self->mRate), self->m344, {1.0f, 1.0f, 1.0f, 0.0f});
    void* f = filter.mPtr;
    if (f) {
        Set8B5970(f, self, self->m198, 6, 0);
        Ready8B5970(f);
        Add8B5970(self->m358, &filter);
    }
}

