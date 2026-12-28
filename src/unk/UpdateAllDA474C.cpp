// Forwards an update (time step and context) to every element of a pointer array. Names are guesses.
#include "types.h"

class Elem {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Update(f32 dt, void* ctx);  // 0x40
};

struct ArrayOwner {
    u8 _00[0x28];
    s32 mCount;    // 0x28
    Elem** mData;  // 0x30

    void UpdateAll(f32 dt, void* ctx) __asm__("_ZN16ArrayOwnerDA474C9UpdateAllEfPv");  // 0x7100DA474C
};

// M: clang tail-merges the final ret into the early-return ret (b instead of ret)
// 0x7100DA474C
void ArrayOwner::UpdateAll(f32 dt, void* ctx) {  // hot 10000
    if (mCount == 0)
        return;  // hot
    Elem** it = mData;  // warm 600
#pragma nounroll
    for (s64 bytes = mCount * (s32)sizeof(Elem*); bytes != 0; bytes -= 8)  // warm 600
        (*it++)->Update(dt, ctx);  // warm 600
}
