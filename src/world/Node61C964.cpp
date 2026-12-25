// Constructor of a scene node (vtable 0x71017C9970, base 0x71017BDA60) from its description: takes
// over the description's two owned pointers (+0x40/+0x48 and +0x50/+0x58), copies its id and flag into
// the header, starts an empty child list and an empty weak handle (the shared null control block).
// Names are guesses.
#include "types.h"
#include "util/SharedHandle.h"

extern u8 vt_71017BDA60[] __asm__("g_71017BDA60");
extern u8 vt_71017C9970[] __asm__("g_71017C9970");

struct Owned61C964 {
    bool mOwned;  // 0x00
    u8 _01[7];
    void* mPtr;   // 0x08
};

struct Desc61C964 {
    u8 _00[0x18];
    u32 mId;            // 0x18
    u8 _1C[0x3C - 0x1C];
    bool mFlag;         // 0x3C
    u8 _3D[3];
    Owned61C964 mOwnerA;  // 0x40
    Owned61C964 mOwnerB;  // 0x50
};

struct Info61C964 {
    u8 _00[0x38];
    u8 mMode;  // 0x38
};

struct Node61C964 {
    void* mVtable;          // 0x00
    Owned61C964 mOwnerA;    // 0x08
    u32 mId;                // 0x18
    u8 mState : 3;          // 0x1C
    u8 mFlag : 1;
    u8 mKind : 4;
    u8 _1D[3];
    u64 mUnk20;             // 0x20
    bool mOwnedB;           // 0x28
    u8 _29[7];
    Info61C964* mInfo;      // 0x30
    u32 mUnk38;             // 0x38
    u8 mUnk3C;              // 0x3C
    u8 _3D[3];
    u32 mUnk40;             // 0x40
    u8 _44[4];
    u8 mChildHead[0x10];    // 0x48
    u64 mUnk58;             // 0x58
    u64 mUnk60;             // 0x60
    void* mChildTail;       // 0x68
    u8 mMode;               // 0x70
    u8 _71[7];
    u64 mUnk78;             // 0x78
    WeakHandle mWeak;       // 0x80
};

void InitNode61C964(Node61C964* self, Desc61C964* desc) __asm__("Fn_710061C964");

// 0x710061C964
void InitNode61C964(Node61C964* self, Desc61C964* desc) {  // hot
    self->mVtable = vt_71017BDA60;
    self->mOwnerA.mOwned = desc->mOwnerA.mOwned;
    self->mOwnerA.mPtr = desc->mOwnerA.mPtr;
    desc->mOwnerA.mOwned = false;
    self->mId = desc->mId;
    self->mState = 0;
    self->mFlag = desc->mFlag;
    self->mKind = 13;
    self->mUnk20 = 0;
    self->mOwnedB = desc->mOwnerB.mOwned;
    self->mInfo = (Info61C964*)desc->mOwnerB.mPtr;
    desc->mOwnerB.mOwned = false;
    self->mUnk38 = 0;
    self->mUnk3C = 0;
    self->mUnk40 = 0;
    self->mVtable = vt_71017C9970;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mChildTail = self->mChildHead;
    self->mMode = self->mInfo->mMode;
    self->mUnk78 = 0;
    SharedControl* control = &gNullSharedControl;
    SpinLock* lock = &control->mLock;
#pragma clang loop unroll(disable)
    for (s32 i = 0; !lock->TryLock(); i++) {
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if (i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            __asm__ volatile("yield");  // warm 100
        } else if (n > i) {  // warm 100
            nn::os::YieldThread();  // warm 100
        } else {
            nn::os::SleepThread({1000000});  // cold
        }
    }
    control->mWeakCount++;
    control->mLock.Unlock();
    self->mWeak.mControl = control;
    self->mWeak.mObject = nullptr;
}
