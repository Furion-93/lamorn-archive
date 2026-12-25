// An object made of arrays with inline-storage allocators (callers 0x71006014A0, 0x7100EB2CD4). Element types are
// only known by size and their virtual destructors. Names are guesses.
#include "util/InlineBuffer.h"

struct PolyElem58 {
    virtual ~PolyElem58();
    u8 unk08[0x50];
};
struct PolyElem68 {
    virtual ~PolyElem68();
    u8 unk08[0x60];
};
struct PolyElem70 {
    virtual ~PolyElem70();
    u8 unk08[0x68];
};
struct PolyElem80 {
    virtual ~PolyElem80();
    u8 unk08[0x78];
};
struct PolyObject {
    virtual ~PolyObject();
};

struct InlineVectorSet {
    ~InlineVectorSet();  // 0x7100601520

    OwnedBuffer mOwned;                        // 0x000
    u64 unk10[2];                              // 0x010
    InlineVector<InlinePoly<PolyObject>> mUnk20;  // 0x020
    InlineVector<PolyElem68> mUnk40;           // 0x040
    InlineVector<PolyElem70> mUnk60;           // 0x060
    InlineVector<PolyElem58> mUnk80;           // 0x080
    InlineVector<PolyElem80> mUnkA0;           // 0x0A0
    InlineVector<PolyElem58> mUnkC0;           // 0x0C0
    InlineVector<PolyElem58> mUnkE0;           // 0x0E0
    InlineVector<PolyElem58> mUnk100;          // 0x100
    InlineVector<u8> mUnk120;                  // 0x120
};

// 0x7100601520
InlineVectorSet::~InlineVectorSet() {}
