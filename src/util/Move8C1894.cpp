// Move constructor of a {keyed pointer, two weak handles, u64} record: the moved-from weak handles are
// left on the shared null control block with one more weak reference. Names are guesses.
// M (equiv --real with tools/synth/Move8C1894.py): 85 differing lines, the block order of the two
// inlined spin-lock back-offs (as in SharedControl::Lock / WeakRef, util/SharedHandle.h).
#include "util/KeyedSharedPtr.h"
#include "util/SharedHandle.h"

struct WeakRef8C1894 {
    [[gnu::always_inline]] WeakRef8C1894(WeakRef8C1894&& other) : mRef(other.mRef) {
        SharedControl* null = &gNullSharedControl;
        null->mLock.Lock();
        null->mWeakCount++;
        null->mLock.Unlock();
        other.mRef.mControl = null;
        other.mRef.mObject = nullptr;
    }

    struct Ref {
        SharedControl* mControl;  // 0x00
        void* mObject;            // 0x08
    } mRef;
};

struct Record8C1894 {
    static void* operator new(size_t, void* where) { return where; }
    [[gnu::always_inline]] Record8C1894(Record8C1894&& other)
        : mKeyed(static_cast<TKeyedPtr<void>&&>(other.mKeyed)), mFirst(static_cast<WeakRef8C1894&&>(other.mFirst)),
          mSecond(static_cast<WeakRef8C1894&&>(other.mSecond)), mUnk30(other.mUnk30) {}

    TKeyedPtr<void> mKeyed;  // 0x00
    WeakRef8C1894 mFirst;    // 0x10
    WeakRef8C1894 mSecond;   // 0x20
    u64 mUnk30;              // 0x30
};
static_assert(sizeof(Record8C1894) == 0x38, "Record8C1894");

void Move8C1894(Record8C1894* self, Record8C1894* other) __asm__("Fn_71008C1894");  // 0x71008C1894

// 0x71008C1894
void Move8C1894(Record8C1894* self, Record8C1894* other) {
    new (self) Record8C1894(static_cast<Record8C1894&&>(*other));
}
