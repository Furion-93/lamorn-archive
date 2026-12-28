// Finds the first handle in a range whose object carries the given 20-byte id; the end when none does.
// Names are guesses.
#include "util/ObjId.h"

struct ObjDD4970 {
    u8 _00[0x4C];
    ObjId mId;  // 0x4C
};

struct Handle {
    ObjDD4970* mObj;
};

Handle** FindById(Handle** first, Handle** last, const ObjId* id)
    __asm__("_Z14FindByIdDD4970PP12HandleDD4970S1_PK5ObjId");  // 0x7100DD4970

// 0x7100DD4970
Handle** FindById(Handle** first, Handle** last, const ObjId* id) {  // hot
    if (first == last)
        return first;
    do {
        if (Handle* h = *first) {  // count 50
            ObjDD4970* o = h->mObj;  // count 50
            if (o->mId.a == id->a) {  // count 1
                if (o->mId.b == id->b &&  // cold
                    o->mId.c == id->c)  // cold
                    return first;
            }
        }
    } while (++first != last);
    return last;
}
