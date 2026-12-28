// Ordering of a key made of an id and two Guids (lexicographic). Names are guesses.
#include "util/Guid.h"

struct GuidPairKey {
    u32 id;
    Guid first;   // 0x4
    Guid second;  // 0x14
};

// compared as two 64-bit halves
static inline bool GuidEqual(const Guid& a, const Guid& b) {
    typedef u64 U64u __attribute__((aligned(4)));
    const U64u* x = (const U64u*)&a;
    const U64u* y = (const U64u*)&b;
    return x[0] == y[0] && x[1] == y[1];
}

static inline bool GuidLess(const Guid& a, const Guid& b) {
    if (a.data1 != b.data1)
        return a.data1 < b.data1;
    if (a.data2 != b.data2)
        return a.data2 < b.data2;
    if (a.data3 != b.data3)
        return a.data3 < b.data3;
    for (int i = 0; i < 8; i++) {
        if (a.data4[i] < b.data4[i])
            return true;
        if (a.data4[i] > b.data4[i])
            return false;
    }
    return false;
}

bool GuidPairKeyLess(const GuidPairKey* a, const GuidPairKey* b)
    __asm__("_Z21GuidPairKeyLess3813B0PK17GuidPairKey3813B0S1_");  // 0x71003813B0

// M: the original loads the second half of the first Guid only after the first halves are equal
// and reloads the bytes for the compare; block order differs
// 0x71003813B0
bool GuidPairKeyLess(const GuidPairKey* a, const GuidPairKey* b) {
    if (a->id != b->id)
        return a->id < b->id;
    if (!GuidEqual(a->first, b->first))
        return GuidLess(a->first, b->first);
    return GuidLess(a->second, b->second);  // cold
}
