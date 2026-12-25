// make_shared of a small holder object: one 0x38-byte block ("NA(0)") with the control object
// (vtable 0x71017C7030, count 1) and the object at +0x10. The object's base (vtable 0x71017E3790)
// holds an empty reference at +0x10; the middle class (vtable 0x71017F77B8) builds and drops a
// temporary empty reference; the final class (vtable 0x71017F7728) copies a 16-byte value to +0x18.
// Returns {object, control block}. Names are guesses.
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);

extern u8 G_71017C7030[] __asm__("g_71017C7030");  // control block vtable
extern u8 G_71017E3790[] __asm__("g_71017E3790");  // base vtable
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");  // middle vtable
extern u8 G_71017F7728[] __asm__("g_71017F7728");  // final vtable

struct Value929A10 {
    u64 a, b;
};

struct Holder929A10 {
    void* mVtbl;               // 0x00
    void* mUnk08;              // 0x08
    TRef<RefCounted> mRef;     // 0x10
    Value929A10 mValue;        // 0x18
};

struct ControlBlock929A10 {
    void* mVtbl;               // 0x00
    s32 mRefCount;             // 0x08
    u8 _0C[4];
    Holder929A10 mObject;      // 0x10
};

struct Shared929A10 {
    Holder929A10* ptr;
    ControlBlock929A10* owner;
    ~Shared929A10();
};

Shared929A10 MakeSharedHolder929A10(const Value929A10* value);  // 0x7100929A10

// 0x7100929A10
Shared929A10 MakeSharedHolder929A10(const Value929A10* value) {  // hot
    ControlBlock929A10* block =
        (ControlBlock929A10*)operator new(sizeof(ControlBlock929A10), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = G_71017C7030;
    Holder929A10* o = &block->mObject;
    RefCounted* null = &gNullResource;
    null->AddRef();
    o->mVtbl = G_71017E3790;
    o->mUnk08 = nullptr;
    *(RefCounted**)&o->mRef = null;
    null->AddRef();  // the middle constructor's temporary empty reference
    o->mVtbl = G_71017F77B8;
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // cold
    o->mVtbl = G_71017F7728;
    o->mValue = *value;
    return {o, block};
}
