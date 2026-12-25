// Message handler of the game's main system object (called by InitE2AB30): 32 message kinds (the message is
// an object, kind at +0x08, payload from +0x10). It counts frames, ages and drops pending entries of the
// resource manager under its mutex, swaps the shared texture / event objects, tells the state listeners
// (with 1 or 2, or asks them with 0), flushes the render context's pending list, drains the request ring,
// updates the display settings (and tells the display when they change), and forwards the rest. Returns
// false for the kinds it does not handle. Names are guesses.
// Status M (tools/synth/FnDC6014.py: REAL-EQUAL 98 %, 24/24 breaks caught; the rest is the last release of
// the null resource): 1880 bytes against 1788.
#include "audio/AudioEngine.h"
#include "util/Heap.h"
#include "util/Mutex.h"
#include "util/SharedPtr.h"

struct Object_DC6014;
struct Message_DC6014 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Run();  // 0x10
    u32 mKind;           // 0x08
    u8 _0C[4];
    u8 mData[1];         // 0x10
};

template <class T>
static inline T& At(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

// resource manager: entries age by one per frame and go when they reach zero
struct Resource_DC6014 {
    u8 _00[0x144];
    s32 mAge;  // 0x144
};
struct Pending_DC6014 {
    Resource_DC6014* mRes;
    u64 mUnk08;
};
struct PendingList_DC6014 {
    s32 mCount;
    u8 _04[4];
    Pending_DC6014* mData;
};
struct Manager_DC6014 {
    u8 _000[0x238];
    PendingList_DC6014 mPending;   // 0x238
    nn::os::MutexType mMutex;      // 0x248
};
Pending_DC6014* ErasePending(PendingList_DC6014* list, Pending_DC6014* const* it)
    __asm__("_Z10InitD59090P9ObjD59090Ph");

struct Listener_DC6014 {
    u8 _00[8];
    Listener_DC6014* mNext;  // 0x08
    bool (*mFn)(u32 what);   // 0x10
};

struct Flushable_DC6014 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Flush(void* ctx);  // 0x28
};
struct FlushList_DC6014 {
    s32 mCount;
    u8 _04[4];
    TSharedPtr<Flushable_DC6014> mEntries[8];
};

struct Display_DC6014 {
    u8 mMode;             // 0x4C8
    u8 _4C9[3];
    u32 mSize;            // 0x4CC
    u32 mAppliedSize;     // 0x4D0
    f32 mScale[2];        // 0x4D4
    u8 _4DC[8];
    u32 mExtra[3];        // 0x4E4
};

extern u64 gFrameCount_DC6014 __asm__("g_7101825388");
extern Manager_DC6014* gManager_DC6014 __asm__("g_710182EF80");
extern Listener_DC6014* gListeners_DC6014 __asm__("g_7101832FC0");
extern u8 gFlushPending_DC6014 __asm__("g_710182E600");
extern void* gRenderContext_DC6014 __asm__("g_710182E500");
extern FlushList_DC6014 gFlushList_DC6014 __asm__("g_710182E548");
extern u8* gGpu_DC6014 __asm__("g_710182E4F0");
extern Display_DC6014 gDisplay_DC6014 __asm__("g_710182E4C8");
extern void* gDisplayTarget_DC6014 __asm__("g_710182E5F8");
extern void** gLoaderRef_DC6014 __asm__("g_710182C830");
extern u8 gRequests_DC6014[] __asm__("g_710182FB30");

void Post_DC6014(u64 target, u8* data) __asm__("Fn_7100D54484");
void StateChanged_DC6014() __asm__("Fn_71001A74E4");
void ResetContext_DC6014(void* ctx, u32 mask) __asm__("Fn_71001A79EC");
void RingPrepare_DC6014(void* ring) __asm__("Fn_7100DC6710");
void RingPush_DC6014(void* ring, s64 at, u8* data, u64 unk) __asm__("Fn_7100DC6F64");
u8* GetSystem_DC6014() __asm__("Fn_71001898A0");
s32 FindSlot_DC6014(const void* id) __asm__("fn_7100131530");
void SlotOn_DC6014(s32 slot) __asm__("Fn_7100D63280");
void SlotOff_DC6014(s32 slot) __asm__("Fn_7100D63300");
void Unk7D844_DC6014() __asm__("Fn_7100B7D844");
void Unk0C5490_DC6014() __asm__("Fn_71000C5490");
void Load_DC6014(void* loader) __asm__("_Z10InitB7B158P9ObjB7B158mmmmmmmffffffff");
void PostRequest_DC6014(void* requests, u8* data) __asm__("Fn_7100D63FBC");
bool CanLoad_DC6014(void* obj) __asm__("Fn_7100A1CD88");
void Unk8E5C3C_DC6014() __asm__("Fn_71008E5C3C");
void InitDC5DFC_DC6014(Object_DC6014* self, void* arg) __asm__("_Z10InitDC5DFCP9ObjDC5DFCPh");
void UnkDA3A00_DC6014(void* obj) __asm__("Fn_7100DA3A00");
void UnkA21FE0_DC6014(void* obj) __asm__("Fn_7100A21FE0");
void UnkA1DF14_DC6014(void* obj) __asm__("Fn_7100A1DF14");
void ApplyDisplay_DC6014(void* target, u8* gpu) __asm__("Fn_7100A1D1B0");
void RunRequest_DC6014(void* req, u32 arg) __asm__("Fn_7100D63140");
bool LoadNamed_DC6014(void* name) __asm__("_Z9GetD63000P9ObjD63000");
void RingPop_DC6014(void* ring, void* ring2, u64 unk) __asm__("_Z10InitDC6B44P9ObjDC6B44mPh");

struct NameBuffer_DC6014 {
    void* mUnk00;
    s32 mRefs;  // 0x08
};
struct Name_DC6014 {
    const char* mStr;
    NameBuffer_DC6014* mBuffer;
    u64 mLength;
    ~Name_DC6014() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->mRefs, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(mBuffer);  // cold
    }
};

struct Request_DC6014 {
    u8 _00[0x18];
    void* mTarget;  // 0x18
    u8 _20[8];
    u32 mArg;       // 0x28
    u8 _2C[4];
};
struct Ring_DC6014 {
    Request_DC6014* mData;  // 0x38
    u64 mStart;             // 0x40
    u8 _48[8];
    s32 mCapacity;          // 0x50
    s32 mCount;             // 0x54
};

struct Signal_DC6014 {
    u32 mSet;
    u8 mEvent[1];  // 0x04, nn::os::LightEventType
};

struct Object_DC6014 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Suspend();  // 0x30
    TSharedPtr<Signal_DC6014> mSignal;  // 0x08
    TSharedPtr<void> mTexture;          // 0x18
    void* mUnk28;                       // 0x28
    u32* mStatus;                       // 0x30
    Ring_DC6014 mRing;                  // 0x38
    bool mUnk58;                        // 0x58
};

static inline void Notify(u32 what) {
    for (Listener_DC6014* l = gListeners_DC6014; l; l = l->mNext)
        if (l->mFn)
            l->mFn(what);
}

u32 Fn_7100DC6014(Object_DC6014* self, Message_DC6014* msg) __asm__("Fn_7100DC6014");

// 0x7100DC6014
u32 Fn_7100DC6014(Object_DC6014* self, Message_DC6014* msg) {
    u8* data = msg->mData;
    switch (msg->mKind) {
    case 0:
        gFrameCount_DC6014++;
        break;
    case 21:
        Post_DC6014(At<u64>(msg, 0x10), (u8*)msg + 0x20);
        break;
    case 1: {
        Manager_DC6014* m = gManager_DC6014;
        if (!m)
            break;
        nn::os::LockMutex(&m->mMutex);
        Pending_DC6014* it = m->mPending.mData;
#pragma clang loop unroll(disable)
        while (it != m->mPending.mData + m->mPending.mCount) {
            Resource_DC6014* r = it->mRes;
            if (r->mAge == 0 || --r->mAge == 0)
                it = ErasePending(&m->mPending, &it);
            else
                ++it;
        }
        nn::os::UnlockMutex(&m->mMutex);
        break;
    }
    case 2:
        self->mSignal = At<TSharedPtr<Signal_DC6014>>(data, 0);
        StateChanged_DC6014();
        Notify(1);
        break;
    case 3: {
        self->Suspend();
        Notify(2);
        void* ctx = gRenderContext_DC6014;
        if (gFlushPending_DC6014 == 1) {
            TSharedPtr<Flushable_DC6014>* e = gFlushList_DC6014.mEntries;
            TSharedPtr<Flushable_DC6014>* end = e + gFlushList_DC6014.mCount;
#pragma nounroll
            for (; e != end; ++e)
                e->mPtr->Flush(ctx);
            ctx = gRenderContext_DC6014;
            gFlushPending_DC6014 = 0;
        }
        u32* mask = (u32*)(gGpu_DC6014 + 0x7440);
        __atomic_store_n(mask + 1, ~(u32)(~0ull << *mask), __ATOMIC_RELEASE);
        ResetContext_DC6014(ctx, 0xFF);
        break;
    }
    case 9:
        RingPrepare_DC6014(&self->mRing);
        RingPush_DC6014(&self->mRing, self->mRing.mCount, data, 0);
        break;
    case 10: {
        u8* sys = GetSystem_DC6014();
        sys[0x1C070] = 0;
        At<u64>(sys, 0x1C078) = 0;
        At<u64>(sys, 0x1C080) = 0;
        break;
    }
    case 11:
        SlotOn_DC6014(FindSlot_DC6014(data));
        break;
    case 12:
        SlotOff_DC6014(FindSlot_DC6014(data));
        break;
    case 23: {
        u8 mode = data[0];
        if (gDisplay_DC6014.mMode != mode) {
            gDisplay_DC6014.mMode = mode;
            gDisplay_DC6014.mAppliedSize = gDisplay_DC6014.mSize;
            ApplyDisplay_DC6014(gDisplayTarget_DC6014, gGpu_DC6014);  // cold
        }
        gDisplay_DC6014.mExtra[0] = At<u32>(data, 4);
        gDisplay_DC6014.mExtra[1] = At<u32>(data, 8);
        gDisplay_DC6014.mExtra[2] = At<u32>(data, 0xC);
        break;
    }
    case 24: {
        u32 size = At<u32>(data, 0);
        if (gDisplay_DC6014.mSize != size || gDisplay_DC6014.mScale[0] != At<f32>(data, 4) ||
            gDisplay_DC6014.mScale[1] != At<f32>(data, 8)) {
            gDisplay_DC6014.mSize = size;
            gDisplay_DC6014.mAppliedSize = size;
            At<u64>(gDisplay_DC6014.mScale, 0) = At<u64>(data, 4);
            ApplyDisplay_DC6014(gDisplayTarget_DC6014, gGpu_DC6014);
        }
        break;
    }
    case 28: {
        FlushList_DC6014& l = gFlushList_DC6014;
        new (&l.mEntries[l.mCount]) TSharedPtr<Flushable_DC6014>(At<TSharedPtr<Flushable_DC6014>>(data, 0));
        l.mCount++;
        break;
    }
    case 29:
        msg->Run();
        break;
    case 30:
        Unk7D844_DC6014();
        break;
    case 5:
        Unk0C5490_DC6014();
#pragma clang loop unroll(disable)
        while (self->mRing.mCount != 0) {
            Ring_DC6014& r = self->mRing;
            u64 at = r.mStart;
            Request_DC6014* q = &r.mData[at - (at < (u64)(s64)r.mCapacity ? 0 : (u64)(s64)r.mCapacity)];
            if (q->mTarget && q->mArg != 0) {
                RunRequest_DC6014(q->mTarget, q->mArg);
            } else {
                nn::os::GetSystemTick();
                LoadNamed_DC6014(q);
            }
            RingPop_DC6014(&self->mRing, &self->mRing, 0);
        }
        __atomic_store_n(&self->mSignal.mPtr->mSet, 1, __ATOMIC_RELEASE);
        nn::os::SignalLightEvent((nn::os::LightEventType*)self->mSignal.mPtr->mEvent);
        self->mSignal.MoveFrom(TSharedPtr<Signal_DC6014>());
        Load_DC6014(*gLoaderRef_DC6014);
        break;
    case 6:
        *self->mStatus = 1;
        return 1;
    case 7:
        self->mTexture = At<TSharedPtr<void>>(data, 0);
        break;
    case 8:
        __atomic_exchange_n(At<u32*>(data, 0), 1, __ATOMIC_SEQ_CST);
        return 1;
    case 13:
        PostRequest_DC6014(gRequests_DC6014, data);
        break;
    case 18: {
        void* obj = At<void*>(data, 0);
        if (!CanLoad_DC6014(obj)) {
            *self->mStatus = 2;
            break;
        }
        Unk8E5C3C_DC6014();
        GetSystem_DC6014();
        if ((*(bool (**)(void*))(*(u8**)obj + 0x10))(obj)) {
            bool ok;
            {
                Name_DC6014 name = {"MaterialArchive.arc", nullptr, 19};
                nn::os::GetSystemTick();
                ok = LoadNamed_DC6014(&name);
            }
            if (!ok) {
                *self->mStatus = 2;
                break;
            }
        }
        Listener_DC6014* l = gListeners_DC6014;
        if (!l)
            break;
        bool all = true;
        for (; l; l = l->mNext)
            if (l->mFn)
                all &= l->mFn(0);
        if (!all)
            *self->mStatus = 2;
        break;
    }
    case 19: {
        InitDC5DFC_DC6014(self, self->mUnk28);
        void* obj = At<void*>(data, 0);
        UnkDA3A00_DC6014(obj);
        UnkA21FE0_DC6014(obj);
        break;
    }
    case 20:
        UnkA1DF14_DC6014(At<void*>(data, 0));
        break;
    case 22:
    case 26:
        return 1;
    case 31:
        self->mUnk58 = false;
        break;
    default:
        return 0;
    }
    return 1;
}
