// Sets a dirty flag and refreshes a cached 0x60-byte state from a virtual getter. Names are guesses.
#include "types.h"

typedef f32 F32x2 __attribute__((ext_vector_type(2)));

struct State {
    F32x2 mValues[10];  // 0x00
    u64 mUnk50[2];      // 0x50

    State& operator=(const State& o) {
        for (int i = 0; i < 10; i++)
            mValues[i] = o.mValues[i];
        mUnk50[0] = o.mUnk50[0];
        mUnk50[1] = o.mUnk50[1];
        return *this;
    }
};

struct Source118F78C {
    virtual void Vf00();
    virtual void Vf08();
    virtual void Vf10();
    virtual void Vf18();
    virtual void Vf20();
    virtual void Vf28();
    virtual State Get(void* ctx);  // +0x30
};

struct Owner {
    u8 mUnk00[0x30];
    u8 mCtx[0x10];  // 0x30
};

struct Cache118F78C {
    u8 mUnk00[8];
    Owner* mOwner;  // 0x08
    u8 mUnk10[0x30];
    State mState;   // 0x40
    u8 mDirty;      // 0xA0

    void Refresh(Source118F78C* src);  // 0x710118F78C
};

// m: the owner load is scheduled before the flag store
// 0x710118F78C
void Cache118F78C::Refresh(Source118F78C* src) {
    mDirty = 1;
    mState = src->Get(mOwner->mCtx);
}
