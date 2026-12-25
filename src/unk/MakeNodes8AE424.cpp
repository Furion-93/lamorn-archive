// Factories of four node classes that share the base Fn_71008AE4F0 (built from a shared pointer
// that is passed by value): each allocates 0x48 bytes, sets its own vtable, clears its fields and
// returns {true, node}. Names are guesses.
#include "util/SharedPtr.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// 0x71008AE4F0
void NodeBase8AE4F0(void* self, TSharedPtr<void>* source) __asm__("Fn_71008AE4F0");

extern u8 gNodeVtbl8AE424[] __asm__("g_71018189A0");  // 0x71018189A0
extern u8 gNodeVtblD06A70[] __asm__("g_7101818AC0");  // 0x7101818AC0
extern u8 gNodeVtblD06F44[] __asm__("g_7101818BA0");  // 0x7101818BA0
extern u8 gNodeVtblD0A938[] __asm__("g_7101819DB0");  // 0x7101819DB0

struct Node8AE424 {
    void* mVtbl;  // 0x00
    u8 _08[0x10];
    u64 m18[2];   // 0x18
    u64 m28[2];   // 0x28
    u64 m38;      // 0x38
    u32 m40;      // 0x40
};

// returned through x8
struct MadeNode8AE424 {
    bool mOk;            // 0x00
    Node8AE424* mNode;   // 0x08

    ~MadeNode8AE424();
};

template <u8* Vtbl>
[[gnu::always_inline]] inline MadeNode8AE424 MakeNode(const TSharedPtr<void>& source) {
    Node8AE424* n = (Node8AE424*)operator new(0x48, "NA(0)", nullptr);
    TSharedPtr<void> copy(source);
    NodeBase8AE4F0(n, &copy);
    n->mVtbl = Vtbl;
    n->m18[0] = 0;
    n->m18[1] = 0;
    n->m28[0] = 0;
    n->m28[1] = 0;
    n->m38 = 0;
    n->m40 = 0;
    return {true, n};
}

MadeNode8AE424 MakeNode8AE424(void* factory, const TSharedPtr<void>& source);  // 0x71008AE424
MadeNode8AE424 MakeNodeD06A70(void* factory, const TSharedPtr<void>& source);  // 0x7100D06A70
MadeNode8AE424 MakeNodeD06F44(void* factory, const TSharedPtr<void>& source);  // 0x7100D06F44
MadeNode8AE424 MakeNodeD0A938(void* factory, const TSharedPtr<void>& source);  // 0x7100D0A938

// 0x71008AE424
MadeNode8AE424 MakeNode8AE424(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtbl8AE424>(source);
}

// 0x7100D06A70
MadeNode8AE424 MakeNodeD06A70(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD06A70>(source);
}

// 0x7100D06F44
MadeNode8AE424 MakeNodeD06F44(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD06F44>(source);
}

// 0x7100D0A938
MadeNode8AE424 MakeNodeD0A938(void* factory, const TSharedPtr<void>& source) {  // hot
    return MakeNode<gNodeVtblD0A938>(source);
}
