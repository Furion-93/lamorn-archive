// LoadDefaultResources (MainLoop::MainLoop, mDefaultRes): a new reference-counted resource object in
// a handle. The handle adopts the fresh reference; MainLoop.h declares the function as returning a
// ResHandle (same layout), which has no adopting constructor, so it is not included here. Names are
// guesses.
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct alignas(8) ResourceListA {
    s32 mUnk00;
    s32 mUnk04;
};
struct ResourceListB {
    u64 mUnk;
};
[[gnu::noinline]] void InitResourceListA(ResourceListA* list, int unk);  // 0x71001097A0
void InitResourceListB(ResourceListB* list) __asm__("Fn_7100939568");  // src/auto

// 0x28 bytes, built by an out-of-line constructor that also sets up the reference count
class DefaultResources : public RefCounted {
public:
    [[gnu::noinline]] DefaultResources();  // 0x7100939520
    void Unk00() override;
    void Destroy() override;

    ResourceListA mListA;  // 0x10, what the handle points at
    ResourceListB mListB;  // 0x18
    u32 mUnk20;            // 0x20
};

// ResHandle that takes over the first reference
struct AdoptedHandle {
    ~AdoptedHandle();

    void* mData;
    RefCounted* mObj;
};

AdoptedHandle LoadDefaultResources();  // 0x71009394D0

// 0x71009394D0
AdoptedHandle LoadDefaultResources() {
    DefaultResources* res =
        new (AllocTagged(sizeof(DefaultResources), 2, 1, 8, "NA(0)", "uint8")) DefaultResources();
    return AdoptedHandle{&res->mListA, res};
}

// 0x7100939520
DefaultResources::DefaultResources() : mListA{0, 0}, mListB{0}, mUnk20(0) {
    InitResourceListA(&mListA, 0);
    InitResourceListB(&mListB);
}

// 0x71001097A0
void InitResourceListA(ResourceListA* list, int unk) {
    list->mUnk00 = unk;
    list->mUnk04 = 0;
}
