// More destructors (second batch, with a vtable); members are heap pointers, ref-pair arrays, Strings and LocalArrays; the
// frees and releases are out of line (only the checks run in the original). Generated from the
// member offsets in the original; names are guesses.
#include "util/InlineFree.h"
#include "util/LocalArrayRelease.h"
#include "util/RefCounted.h"

namespace b5 {

struct DtorRefPair {
    u64 mKey;
    RefCounted* mRef;
};

// String with its fields reachable (util/String.h)
struct DtorString {
    const char* mData;
    StringBuffer* mBuffer;
    u64 mLength;
};

struct DtorRefPairs {
    s32 mCount;
    s32 mCapacity;
    DtorRefPair* mData;
};

extern "C" const void* const vt_710179F8A0[];
struct Dtor3E51B0 {
    const void* mVt0;  // 0x0
    u8 unk8[0x10];
    void* m18;  // 0x18
    u8 unk20[0x8];
    void* m28;  // 0x28
    u8 unk30[0x8];
    void* m38;  // 0x38
    u8 unk40[0x8];
    void* m48;  // 0x48
    u8 unk50[0x8];
    void* m58;  // 0x58
    u8 unk60[0x8];
    void* m68;  // 0x68

    ~Dtor3E51B0();  // 0x71003E51B0
};
static_assert(offsetof(Dtor3E51B0, m68) == 0x68);

// 0x71003E51B0
Dtor3E51B0::~Dtor3E51B0() {
    mVt0 = vt_710179F8A0;
    if (m68)
        HeapFree(m68);  // warm 300
    if (m58)
        HeapFree(m58);  // warm 300
    if (m48)
        HeapFree(m48);  // warm 300
    if (m38)
        HeapFree(m38);  // warm 300
    if (m28)
        HeapFree(m28);  // warm 300
    if (m18)
        HeapFree(m18);  // warm 300
}

}  // namespace b5
