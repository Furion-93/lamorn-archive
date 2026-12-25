// Forwards an update (time step and context) to every element of a pointer array. Names are guesses.
#include "types.h"

class ElemDA474C {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void Update(f32 dt, void* ctx);  // 0x40
};

struct ArrayOwnerDA474C {
    u8 _00[0x28];
    s32 mCount;          // 0x28
    ElemDA474C** mData;  // 0x30

    void UpdateAll(f32 dt, void* ctx);  // 0x7100DA474C
};

// M: clang tail-merges the final ret into the early-return ret (b instead of ret)
// 0x7100DA474C
void ArrayOwnerDA474C::UpdateAll(f32 dt, void* ctx) {  // hot 10000
    if (mCount == 0)
        return;  // hot
    ElemDA474C** it = mData;  // warm 600
#pragma nounroll
    for (s64 bytes = mCount * (s32)sizeof(ElemDA474C*); bytes != 0; bytes -= 8)  // warm 600
        (*it++)->Update(dt, ctx);  // warm 600
}
