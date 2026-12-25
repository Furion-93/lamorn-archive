// Works through an asset loader's pending requests (list +0xC8 .. +0xD0) unless it is stopped (+0x149) or
// has none (+0xE8): the asset source of the request's slot is locked (looked up again when the slot
// changed, +0x1D8 / +0x1E0), the request gets its reader (source vtable +0x60 -> +0x10, kept at +0x58) and
// its data (InitB63080, +0x60 / +0x68), then the loader's vtable +0x80 tries to load it. A finished
// request reports its result (or a failure code: 1 no source, 4 no reader, 5 no data, 6 load failed) to
// its output (+0x70) and is removed and deleted; one still loading stays queued. Names are guesses.
// Status M: registers and block layout differ (size 0xA84, original 0xA88). Hand-made states
// (tools/synth/ProcessRequestsD4EE94.py, equiv --real --no-step-in): REAL-EQUAL 78 %/78 % in 36 states (also
// taken locks); a wrong error code, a wrong done state and a broken unlink are caught (DIFFERENT).
#include "util/RefCounted.h"
#include "util/SharedHandle.h"

namespace nn::os {
struct Tick {
    u64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

WeakHandle FindAssetSource(s32 slot);  // 0x710001A3BC
SharedHandle* AssignShared49B170(SharedHandle* self, const SharedHandle* other);  // 0x710049B170
void AssignWeakD4EE94(WeakHandle* self, const WeakHandle* other) __asm__("fn_7100B7AF98");
void FreeGameMemoryD4EE94(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14

// a strong handle from a weak one; an empty one (on the shared empty control block) when the object is gone
static inline SharedHandle LockSourceD4EE94(const WeakHandle& weak) {
    SharedControl* control = weak.mControl;
    control->mLock.Lock();
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        return SharedHandle(control, weak.mObject);
    }
    control->mLock.Unlock();
    gNullSharedControl.AddRef();
    return SharedHandle(&gNullSharedControl, nullptr);
}

struct ReaderD4EE94 {
    virtual ~ReaderD4EE94();
};
struct FactoryD4EE94 {
    virtual void Unk00();
    virtual void Unk08();
    virtual ReaderD4EE94* Create(const u32* key);  // 0x10
};
struct SourceD4EE94 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual FactoryD4EE94* Factory();  // 0x60
};

struct ReaderPtrD4EE94 {
    ReaderD4EE94* mPtr;
    void Reset(ReaderD4EE94* p) {
        ReaderD4EE94* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                delete old;
        }
    }
    ~ReaderPtrD4EE94() {
        if (ReaderD4EE94* p = mPtr) {
            mPtr = nullptr;
            delete p;
        }
    }
};

// the request's data with the object that owns it
struct DataRefD4EE94 {
    void* mData;
    RefCounted* mOwner;
    DataRefD4EE94& operator=(DataRefD4EE94&& other) {
        if (mData != other.mData) {
            mOwner->Release();
            mData = other.mData;
            mOwner = other.mOwner;
            other.mData = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
        return *this;
    }
    ~DataRefD4EE94() { mOwner->Release(); }
};

struct OutD4EE94 {
    void* mResult;  // 0x00
    u16 mKind;      // 0x08
    u8 mState;      // 0x0A, 1 done, 2 failed
    u8 mError;      // 0x0B
};

struct RequestD4EE94 {
    RequestD4EE94* mPrev;  // 0x00
    RequestD4EE94* mNext;  // 0x08
    u32 mKey;              // 0x10
    u8 _14[0x40 - 0x14];
    s32 mSlot;             // 0x40
    u8 _44[0x50 - 0x44];
    TRef<RefCounted> mOwner;  // 0x50
    ReaderPtrD4EE94 mReader;  // 0x58
    DataRefD4EE94 mData;      // 0x60
    OutD4EE94* mOut;          // 0x70

    static void operator delete(void* p) { FreeGameMemoryD4EE94(p); }
};

struct LoadResultD4EE94 {
    bool mOwned;   // 0x00
    void* mValue;  // 0x08
    bool mHas;     // 0x10

    void* Take() {
        if (mOwned) {
            mOwned = false;
            return mValue;
        }
        return nullptr;
    }
    ~LoadResultD4EE94() {
        if (mHas && mOwned && mValue)
            delete (ReaderD4EE94*)mValue;
    }
};

class LoaderD4EE94;
DataRefD4EE94 MakeDataD4EE94(LoaderD4EE94* self, u32 key) __asm__("_Z10InitB63080P9ObjB63080j");  // 0x7100B63080

class LoaderD4EE94 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual LoadResultD4EE94 Load(const u32* key, SourceD4EE94* source, void* unused);  // 0x80

    u8 _08[0xC8 - 0x08];
    RequestD4EE94* mFirst;  // 0xC8
    RequestD4EE94* mEnd;    // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mPending;           // 0xE8
    u8 _EC[0x140 - 0xEC];
    s32 mFinished;          // 0x140, atomic
    u8 _144[0x149 - 0x144];
    bool mStopped;          // 0x149
    u8 _14A[0x1D8 - 0x14A];
    s32 mSourceSlot;        // 0x1D8
    u8 _1DC[4];
    WeakHandle mSource;     // 0x1E0

    void Finish(RequestD4EE94* r) {
        RequestD4EE94* next = r->mNext;
        if (mFirst == r)
            mFirst = next;
        r->mPrev->mNext = r->mNext;
        r->mNext->mPrev = r->mPrev;
        delete r;
        mPending--;
        __atomic_add_fetch(&mFinished, 1, __ATOMIC_SEQ_CST);
    }
    void Fail(RequestD4EE94* r, u8 error) {
        OutD4EE94* out = r->mOut;
        out->mState = 2;
        out->mError = error;
        out->mKind = 8;
        Finish(r);
    }

    void ProcessRequests();  // 0x7100D4EE94
};

// 0x7100D4EE94
void LoaderD4EE94::ProcessRequests() {
    if (mStopped || !mPending)
        return;
    SharedHandle source = LockSourceD4EE94(mSource);
    for (RequestD4EE94 *r = mFirst, *next; r != mEnd; r = next) {
        nn::os::GetSystemTick();
        if (!source.mObject) {
            if (mSourceSlot != r->mSlot) {
                WeakHandle found = FindAssetSource(r->mSlot);
                AssignWeakD4EE94(&mSource, &found);
                mSourceSlot = r->mSlot;
            }
            SharedHandle locked = LockSourceD4EE94(mSource);
            AssignShared49B170(&source, &locked);
        }
        next = r->mNext;
        if (!source.mObject) {
            Fail(r, 1);
            continue;
        }
        SourceD4EE94* src = (SourceD4EE94*)source.mObject;
        if (!r->mReader.mPtr) {
            r->mReader.Reset(src->Factory()->Create(&r->mKey));
            if (!r->mReader.mPtr) {
                Fail(r, 4);
                continue;
            }
        }
        if (!r->mData.mData) {
            r->mData = MakeDataD4EE94(this, r->mKey);
            if (!r->mData.mData) {
                Fail(r, 5);
                continue;
            }
        }
        LoadResultD4EE94 res = Load(&r->mKey, src, nullptr);
        if (!res.mHas) {
            Fail(r, 6);
            continue;
        }
        if (!res.mValue)
            continue;
        r->mReader.Reset(nullptr);
        OutD4EE94* out = r->mOut;
        out->mResult = res.Take();
        out->mState = 1;
        out->mError = 0;
        out->mKind = 8;
        Finish(r);
    }
}
