// Destructor of an object with three LocalArrays and a shared count block. Names are guesses.
#include "util/LocalArrayRelease.h"

void Free(void* ptr);  // 0x7100002A38

namespace b5 {

// a block whose count at +8 frees it through Free when it drops to zero
struct SharedBlock56ED34 {
    u64 unk00;
    s32 mCount;  // 0x08
};
struct SharedBlockRef56ED34 {
    ~SharedBlockRef56ED34() {
        if (mBlock) {  // cold
            if (__atomic_sub_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
                Free(mBlock);  // cold
        }
    }
    SharedBlock56ED34* mBlock;
};

struct OwnLocalArray56ED34 {
    ~OwnLocalArray56ED34() { ReleaseLocalArray(mArray); }
    LocalArray<u8> mArray;
};

struct Obj56ED34 {
    ~Obj56ED34();  // 0x710056ED34

    OwnLocalArray56ED34 m00;      // 0x00
    u8 unk20[0x18];
    SharedBlockRef56ED34 mShared;  // 0x38
    u8 unk40[8];
    OwnLocalArray56ED34 m48;      // 0x48
    u8 unk68[0x20];
    OwnLocalArray56ED34 m88;      // 0x88
};
static_assert(offsetof(Obj56ED34, mShared) == 0x38);
static_assert(offsetof(Obj56ED34, m48) == 0x48);
static_assert(offsetof(Obj56ED34, m88) == 0x88);

// 0x710056ED34
[[gnu::cold]] Obj56ED34::~Obj56ED34() {  // hot
}  // inline ~OwnLocalArray56ED34 ~OwnLocalArray56ED34 ~SharedBlockRef56ED34 ~OwnLocalArray56ED34

}  // namespace b5
