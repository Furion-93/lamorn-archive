// A sorted set of engine strings (red-black tree of nodes holding a String) read from a stream:
// a count, then length-prefixed strings. Names are guesses.
#include "stream/ReadLongHot.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/RBTree.h"
#include "util/String.h"

extern u8 g_71013BF994;  // 0x71013BF994, ""

// heap block of a string read from a stream: header, then the characters
struct StringBlock {
    u64 mCapacity;  // 0x00
    s32 mRefCount;  // 0x08
    u32 pad0C;
    char mChars[];  // 0x10
};

struct [[gnu::packed, gnu::aligned(8)]] StringSetNode {
    RBNode* left;           // 0x00
    RBNode* right;          // 0x08
    RBNode* parent;         // 0x10
    s32 color;              // 0x18
    const char* mData;      // 0x1C
    StringBlock* mBuffer;   // 0x24
    u64 mLength;            // 0x2C
};
static_assert(sizeof(StringSetNode) == 0x38);

struct StringSet {
    u32 unk00;
    s32 mCount;             // 0x04
    RBTreeAnchor mTree;     // 0x08
};

void ReadStringSet(StringSet* set, CInputStream& in);  // 0x7100101E64

namespace {

[[gnu::always_inline]] inline bool KeyLess(const char* a, u64 alen, const char* b, u64 blen) {
    for (u64 i = 0; i != alen; i++) {
        if (i == blen)
            return false;
        if ((u8)a[i] != (u8)b[i])
            return (u8)a[i] < (u8)b[i];
    }
    return alen != blen;
}

[[gnu::always_inline]] inline StringSetNode* NewNode(RBNode* parent, s32 color, const char* data,
                                                    StringBlock* buffer, u64 length) {
    StringSetNode* n = (StringSetNode*)operator new[](sizeof(StringSetNode), "NA(0)", nullptr);
    n->left = nullptr;
    n->right = nullptr;
    n->parent = parent;
    n->color = color;
    n->mData = data;
    n->mBuffer = buffer;
    n->mLength = length;
    return n;
}

}  // namespace

// 0x7100101E64
void ReadStringSet(StringSet* set, CInputStream& in) {
    s32 n = in.ReadLongInline();  // inline ReadLongInline
    for (s32 i = 0; i < n; i++) {  // warm
        u32 len = ReadLongHot(in);  // warm

        const char* data;  // warm
        StringBlock* buffer;  // warm
        u64 length;  // warm
        if ((s32)len > 0) {  // warm
            buffer = (StringBlock*)operator new[](len + 1 + sizeof(StringBlock), "NA(0)", nullptr);  // warm
            buffer->mCapacity = len + 1;  // warm
            char* chars = buffer->mChars;  // warm
            length = len;  // warm
            buffer->mRefCount = 1;  // warm
            in.Read(chars, length, 0);  // warm
            chars[len] = 0;  // warm
            data = chars;  // warm
        } else {
            length = 0;  // warm
            buffer = nullptr;  // warm
            data = (const char*)&g_71013BF994;  // warm
        }

        StringSetNode* node = (StringSetNode*)set->mTree.root;  // warm
        if (!node) {  // warm
            StringSetNode* root = NewNode(nullptr, kRBBlack, data, buffer, length);  // warm
            set->mTree.leftmost = (RBNode*)root;  // warm
            set->mCount++;  // warm
            set->mTree.rightmost = (RBNode*)root;  // warm
            set->mTree.root = (RBNode*)root;  // warm
            continue;  // warm
        }
        bool isAdded = false;
        for (;;) {  // warm
            if (data == node->mData && length == node->mLength)  // warm
                break;  // warm
            if (KeyLess(data, length, node->mData, node->mLength)) {  // warm
                if (!node->left) {  // warm
                    StringSetNode* added = NewNode((RBNode*)node, kRBRed, data, buffer, length);  // warm
                    node->left = (RBNode*)added;  // warm
                    if ((RBNode*)node == set->mTree.leftmost)  // warm
                        set->mTree.leftmost = (RBNode*)added;  // warm
                    set->mCount++;  // warm
                    RBTreeInsertFixup(&set->mTree, (RBNode*)added);  // warm
                    isAdded = true;
                    break;  // warm
                }
                node = (StringSetNode*)node->left;  // warm
            } else if (KeyLess(node->mData, node->mLength, data, length)) {  // warm
                if (!node->right) {  // warm
                    StringSetNode* added = NewNode((RBNode*)node, kRBRed, data, buffer, length);  // warm
                    node->right = (RBNode*)added;  // warm
                    if ((RBNode*)node == set->mTree.rightmost)  // warm
                        set->mTree.rightmost = (RBNode*)added;  // warm
                    set->mCount++;  // warm
                    RBTreeInsertFixup(&set->mTree, (RBNode*)added);  // warm
                    isAdded = true;
                    break;  // warm
                }
                node = (StringSetNode*)node->right;  // warm
            } else {
                break;  // warm
            }
        }
        // already in the set: drop the string
        if (!isAdded && buffer && __atomic_sub_fetch(&buffer->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm
            HeapFree(buffer);  // warm
    }
}
