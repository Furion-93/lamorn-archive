// Finds the object with a 20-byte id in an owner's handle array; null when none has it. Names are guesses.
#include "util/ObjId.h"

struct ObjDD4970;
struct HandleDD4970 {
    ObjDD4970* mObj;
};

HandleDD4970** FindByIdDD4970(HandleDD4970** first, HandleDD4970** last, const ObjId* id);  // 0x7100DD4970

struct HandleOwnerDD4920 {
    u8 mUnk000[0x198];
    s32 mCount;               // 0x198
    u8 mUnk19C[0x1D8 - 0x19C];
    HandleDD4970** mHandles;  // 0x1D8

    HandleDD4970* Find(const ObjId* id);  // 0x7100DD4920
};

// 0x7100DD4920
[[gnu::cold]] HandleDD4970* HandleOwnerDD4920::Find(const ObjId* id) {
    HandleDD4970** first = mHandles;  // hot
    HandleDD4970** last = first + mCount;
    HandleDD4970** it = FindByIdDD4970(first, last, id);
    if (last == it)
        return nullptr;  // warm 100
    return *it;
}
