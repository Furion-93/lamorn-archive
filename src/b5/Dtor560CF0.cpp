// Destructor of an object with inline buffer slots, two LocalArrays, a shared count block and a set of
// further LocalArrays. Names are guesses.
#include "util/LocalArrayRelease.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineBufferSlots {
    ~InlineBufferSlots();  // 0x7100561064
    u8 raw[0x388];
};

namespace b5 {

struct LocalArrays560E04 {
    ~LocalArrays560E04();  // 0x7100560E04
    u8 raw[0x218];
};

// a block whose count at +8 frees it through Free when it drops to zero
struct SharedBlock560CF0 {
    u64 unk00;
    s32 mCount;  // 0x08
};
struct SharedBlockRef560CF0 {
    ~SharedBlockRef560CF0() {
        if (mBlock) {  // cold
            if (__atomic_sub_fetch(&mBlock->mCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
                Free(mBlock);  // cold
        }
    }
    SharedBlock560CF0* mBlock;
};

struct OwnLocalArray560CF0 {
    ~OwnLocalArray560CF0() { ReleaseLocalArray(mArray); }
    LocalArray<u8> mArray;
};

struct Obj560CF0 {
    ~Obj560CF0();  // 0x7100560CF0

    u8 unk00[0x20];
    InlineBufferSlots mSlots;  // 0x20
    u8 unk3A8[0x30];
    OwnLocalArray560CF0 m3D8;  // 0x3D8
    u8 unk3F8[0x30];
    OwnLocalArray560CF0 m428;  // 0x428
    u8 unk448[0x40];
    SharedBlockRef560CF0 mShared;  // 0x488
    u8 unk490[0x68];
    LocalArrays560E04 mArrays;  // 0x4F8
};
static_assert(offsetof(Obj560CF0, m3D8) == 0x3D8);
static_assert(offsetof(Obj560CF0, m428) == 0x428);
static_assert(offsetof(Obj560CF0, mShared) == 0x488);
static_assert(offsetof(Obj560CF0, mArrays) == 0x4F8);

// 0x7100560CF0
Obj560CF0::~Obj560CF0() {  // hot
}  // inline ~SharedBlockRef560CF0 ~OwnLocalArray560CF0 ~OwnLocalArray560CF0

}  // namespace b5
