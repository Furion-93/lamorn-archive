// Finds the object with a 20-byte id in an owner's handle array; null when none has it. Names are guesses.
#include "util/ObjId.h"

struct ObjDD4970;
struct Handle {
    ObjDD4970* mObj;
};

Handle** FindById(Handle** first, Handle** last, const ObjId* id)
    __asm__("_Z14FindByIdDD4970PP12HandleDD4970S1_PK5ObjId");  // 0x7100DD4970

struct HandleOwnerDD4920 {
    u8 mUnk000[0x198];
    s32 mCount;         // 0x198
    u8 mUnk19C[0x1D8 - 0x19C];
    Handle** mHandles;  // 0x1D8

    Handle* Find(const ObjId* id) __asm__("_ZN17HandleOwnerDD49204FindEPK5ObjId");  // 0x7100DD4920
};

// 0x7100DD4920
[[gnu::cold]] Handle* HandleOwnerDD4920::Find(const ObjId* id) {
    Handle** first = mHandles;  // hot
    Handle** last = first + mCount;
    Handle** it = FindById(first, last, id);
    if (last == it)
        return nullptr;  // warm 100
    return *it;
}
