// A 0x3E0-byte tree node: child nodes in an inline-storage array, shared references, buffers (callers
// 0x710034DEB0, 0x710034EF40, 0x71004E4C8C, ...). Names are guesses.
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"
#include "util/SharedPtr.h"

// a buffer from the global operator new, freed when owned
struct OwnedNewBuffer {
    ~OwnedNewBuffer() {
        if (mOwned && mData)
            ::operator delete(mData);
    }
    bool mOwned;
    void* mData;  // 0x08
};

struct NodeTreeRefElem {
    u8 unk00[0x10];
    TSharedPtr<void> mRef;  // 0x10
};

struct NodeTreeArrays {
    u64 unk00;
    PodArray mArray08;  // 0x08
    PodArray mArray18;  // 0x18
    u64 unk28;
};

struct NodeTree {
    ~NodeTree();  // 0x710034F2A0

    OwnedNewBuffer mName;                       // 0x000
    u8 unk10[0x28];
    InlineVector<u8> mUnk38;                    // 0x038
    InlineVector<u8> mUnk58;                    // 0x058
    InlineVector<u8> mUnk78;                    // 0x078
    InlineVector<u8> mUnk98;                    // 0x098
    InlineVector<NodeTreeRefElem> mRefs;        // 0x0B8
    InlineVector<NodeTree> mChildren;           // 0x0D8
    u8 unkF8[0x18];
    TRef<RefCounted> mRef;                      // 0x110
    u8 unk118[0x38];
    InlineVector<u8> mUnk150;                   // 0x150
    InlineVector<u8> mUnk170;                   // 0x170
    InlineVector<u8> mUnk190;                   // 0x190
    InlineVector<u8> mUnk1B0;                   // 0x1B0
    InlineVector<u8> mUnk1D0;                   // 0x1D0
    InlineVector<u8> mUnk1F0;                   // 0x1F0
    InlineVector<u8> mUnk210;                   // 0x210
    InlineVector<u8> mUnk230;                   // 0x230
    NodeTreeArrays mArrays250;                  // 0x250
    NodeTreeArrays mArrays280;                  // 0x280
    NodeTreeArrays mArrays2B0;                  // 0x2B0
    NodeTreeArrays mArrays2E0;                  // 0x2E0
    NodeTreeArrays mArrays310;                  // 0x310
    NodeTreeArrays mArrays340;                  // 0x340
    NodeTreeArrays mArrays370;                  // 0x370
    NodeTreeArrays mArrays3A0;                  // 0x3A0
    u8 unk3D0[0x10];
};
SIZE_ASSERT(NodeTree, 0x3E0);

// 0x710034F2A0
NodeTree::~NodeTree() {}
