// Factories of four node classes that share the base Fn_71008AE4F0 (built from a shared pointer
// that is passed by value): each allocates 0x48 bytes, sets its own vtable, clears its fields and
// returns {true, node}. Names are guesses.
#include "util/SharedPtr.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// 0x71008AE4F0
void NodeBase(void* self, TSharedPtr<void>* source) __asm__("Fn_71008AE4F0");

extern u8 gNodeVtbl[] __asm__("g_71018189A0");        // 0x71018189A0
extern u8 gNodeVtblD06A70[] __asm__("g_7101818AC0");  // 0x7101818AC0
extern u8 gNodeVtblD06F44[] __asm__("g_7101818BA0");  // 0x7101818BA0
extern u8 gNodeVtblD0A938[] __asm__("g_7101819DB0");  // 0x7101819DB0

struct Node {
    void* mVtbl;  // 0x00
    u8 _08[0x10];
    u64 m18[2];   // 0x18
    u64 m28[2];   // 0x28
    u64 m38;      // 0x38
    u32 m40;      // 0x40
};

// returned through x8
struct MadeNode {
    bool mOk;     // 0x00
    Node* mNode;  // 0x08

    ~MadeNode();
};

template <u8* Vtbl>
[[gnu::always_inline]] inline MadeNode MakeNode(const TSharedPtr<void>& source) {
    Node* n = (Node*)operator new(0x48, "NA(0)", nullptr);
    TSharedPtr<void> copy(source);
    NodeBase(n, &copy);
    n->mVtbl = Vtbl;
    n->m18[0] = 0;
    n->m18[1] = 0;
    n->m28[0] = 0;
    n->m28[1] = 0;
    n->m38 = 0;
    n->m40 = 0;
    return {true, n};
}

MadeNode MakeNode8AE424(void* factory, const TSharedPtr<void>& source)
    __asm__("_Z14MakeNode8AE424PvRK10TSharedPtrIvE");  // 0x71008AE424
MadeNode MakeNodeD06A70(void* factory, const TSharedPtr<void>& source)
    __asm__("_Z14MakeNodeD06A70PvRK10TSharedPtrIvE");  // 0x7100D06A70
MadeNode MakeNodeD06F44(void* factory, const TSharedPtr<void>& source)
    __asm__("_Z14MakeNodeD06F44PvRK10TSharedPtrIvE");  // 0x7100D06F44
MadeNode MakeNodeD0A938(void* factory, const TSharedPtr<void>& source)
    __asm__("_Z14MakeNodeD0A938PvRK10TSharedPtrIvE");  // 0x7100D0A938

// 0x71008AE424
MadeNode MakeNode8AE424(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtbl>(source);
}

// 0x7100D06A70
MadeNode MakeNodeD06A70(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD06A70>(source);
}

// 0x7100D06F44
MadeNode MakeNodeD06F44(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD06F44>(source);
}

// 0x7100D0A938
MadeNode MakeNodeD0A938(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD0A938>(source);
}
