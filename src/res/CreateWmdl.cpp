// The WMDL factory: builds the resource through two helpers and returns the second one's shared pointer.
// Built for size in the original ([[gnu::cold]]). Names are guesses.
#include "util/KeyedSharedPtr.h"

// the first step's pointer; its release is not marked (the TKeyedPtr destructor's cold marker moves the
// Destroy call behind the epilogue)
struct WmdlBase {
    void* mPtr;
    RefCounted* mOwner;
    ~WmdlBase() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();
    }
};

WmdlBase MakeWmdlBase() __asm__("_Z10InitE3A5BCP9ObjE3A5BC");               // 0x7100E3A5BC
TKeyedPtr<void> MakeWmdl(const WmdlBase* base) __asm__("Fn_7100E30820");  // 0x7100E30820

// the second step's pointer is moved out (its stack slot lies above the first one's)
[[gnu::always_inline]] inline TKeyedPtr<void> FinishWmdl(const WmdlBase* base) {
    TKeyedPtr<void> wmdl = MakeWmdl(base);
    return static_cast<TKeyedPtr<void>&&>(wmdl);
}

TKeyedPtr<void> CreateWmdl() __asm__("_Z10CreateWmdlv");
// 0x7100E30750
[[gnu::cold]] TKeyedPtr<void> CreateWmdl() {
    WmdlBase base = MakeWmdlBase();
    return FinishWmdl(&base);
}
