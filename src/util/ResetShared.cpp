// Lets a shared pointer own another object: a new reference counter for it, the empty one for no object. Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/NullBytes.h"
#include "util/RefCounted.h"

struct PointerBlock {
    void* mVtbl;    // 0x00
    s32 mRefCount;  // 0x08
    void* mObject;  // 0x10
};

struct AnyShared {
    void* mObject;       // 0x00
    RefCounted* mOwner;  // 0x08

    template <u8* Vtbl>
    [[gnu::always_inline]] void Reset(void* object) {
        if (mObject == object)
            return;
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();  // count 100
        mObject = object;
        if (object) {
            PointerBlock* block = AllocFor<PointerBlock>();
            block->mRefCount = 1;
            block->mObject = object;
            block->mVtbl = Vtbl;
            mOwner = (RefCounted*)block;
        } else {
            mOwner = (RefCounted*)gNullBytes;  // cold
            mOwner->AddRef();                  // cold
        }
    }
};

extern u8 vt_PointerBlockA[] __asm__("g_71017C0578");  // 0x71017C0578
void ResetSharedF0890C(AnyShared* self, void* object) __asm__("Fn_7100F0890C");
// 0x7100F0890C
[[gnu::cold]] void ResetSharedF0890C(AnyShared* self, void* object) {  // hot
    self->Reset<vt_PointerBlockA>(object);
}

extern u8 vt_PointerBlockB[] __asm__("g_71017B8890");  // 0x71017B8890
void ResetShared6868FC(AnyShared* self, void* object) __asm__("Fn_71006868FC");
// 0x71006868FC
[[gnu::cold]] void ResetShared6868FC(AnyShared* self, void* object) {  // hot
    self->Reset<vt_PointerBlockB>(object);
}
