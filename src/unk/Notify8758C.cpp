// Collects a list of callbacks (a small vector with 5 inline entries of 0x90 bytes), tells the
// listener at 0x48 about it, then destroys the list. Names are guesses.
#include "game/ComponentState.h"
#include "util/Heap.h"

struct CallbackImpl8758C {
    virtual void Unk0();
    virtual void Destroy();
};

struct Callback8758C {
    u8 mStorage[0x80];          // 0x00
    CallbackImpl8758C* mImpl;   // 0x80
    u64 mUnk88;                 // 0x88

    // profile: _ZN13Callback8758CD2Ev
    ~Callback8758C() {
        if (CallbackImpl8758C* impl = mImpl) {
            mImpl = nullptr; // count 10
            impl->Destroy(); // count 10
        }
    }
};

struct CallbackList8758C {
    s32 mTotal;                      // 0x000
    u8 mOnHeap;                      // 0x004
    s32 mInlineCount;                // 0x008
    u32 mPad0C;
    u8 mInline[5][0x90];             // 0x010
    s32 mHeapCount;                  // 0x2E0
    s32 mHeapCapacity;               // 0x2E4
    Callback8758C* mHeapData;        // 0x2E8
    Callback8758C* mBegin;           // 0x2F0

    CallbackList8758C()
        : mTotal(0), mOnHeap(0), mInlineCount(0), mHeapCount(0), mHeapCapacity(0), mHeapData(nullptr),
          mBegin((Callback8758C*)mInline) {}

    // profile: _ZN17CallbackList8758CD2Ev
    ~CallbackList8758C() {
        Callback8758C* data = mHeapData;
        if (s32 n = mHeapCount) {
            #pragma nounroll
            for (Callback8758C *it = data, *end = it + n; it != end; ++it) // count 5
                it->~Callback8758C(); // count 5
            data = mHeapData; // count 5
        }
        HeapFree(data); // count 10 // inline HeapFree
        #pragma nounroll
        for (s32 i = 0; i < mInlineCount; i++) // count 20
            ((Callback8758C*)mInline[i])->~Callback8758C(); // count 20
    }
};

struct Listener8758C {
    virtual void Unk0();
    virtual void Unk1();
    virtual void OnCallbacks(void* owner, bool enabled);
};

struct Obj8758C {
    u8 mPad0[0x1C];
    u8 mFlags;                // 0x1C
    u8 mPad1D[0x40 - 0x1D];
    u8 mOwner[8];               // 0x40
    Listener8758C* mListener;   // 0x48
    u8 mPad50[0xC8 - 0x50];
    void* mUnkC8;               // 0xC8
};

void Collect876F0(Obj8758C* self, void* arg, CallbackList8758C* out, s32 id) __asm__("Fn_71000876F0");

void Notify8758C(Obj8758C* self, void* arg) __asm__("fn_710008758C");

// 0x710008758C
void Notify8758C(Obj8758C* self, void* arg) {  // hot
    CallbackList8758C list;
    Collect876F0(self, arg, &list, -1);
    if (Listener8758C* l = self->mListener)
        l->OnCallbacks(self->mOwner, IsActiveState(self->mFlags) | (self->mUnkC8 != nullptr));
}
