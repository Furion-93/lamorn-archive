// Deleting destructors (D0) of render commands that hold one counted reference: the vtable is
// reset, the reference released and the entry handed back to the render ring. Each translation unit
// that uses the command has its own copy. Names are guesses.
#include "render/RenderQueue.h"
#include "util/RefCounted.h"

extern u8 gTargetCommandVtbl[] __asm__("g_7101775518");  // 0x7101775518
extern u8 gCommandVtblDAA5DC[] __asm__("g_7101784178");  // 0x7101784178

// the render ring pointer, reached directly in these translation units (not through the GOT) and
// with no known alignment (adrp + add, then the load)
extern u8 gRenderRingLocal[] __asm__("gRenderRing");  // 0x710182CAF0

struct RefHolder {
    void* mVtbl;                 // 0x00
    u8 _08[0x10];
    RefCounted* mRef;            // 0x18
};

void DeleteTargetCommandD53018(RefHolder* self);  // 0x7100D53018
void DeleteCommandDAA5DC(RefHolder* self);        // 0x7100DAA5DC

// M: scheduling only: the ring pointer is loaded before the new read position is computed
// 0x7100D53018
void DeleteTargetCommandD53018(RefHolder* self) {  // hot 100000
    self->mVtbl = gTargetCommandVtbl;
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // cold
    __atomic_store_n(&(*(RenderRing**)gRenderRingLocal)->mRead, ((u32*)self)[-1] + (u8*)self,
                     __ATOMIC_RELEASE);
}

// M: scheduling only (as DeleteTargetCommandD53018)
// 0x7100DAA5DC
void DeleteCommandDAA5DC(RefHolder* self) {  // hot 100000
    self->mVtbl = gCommandVtblDAA5DC;
    if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        self->mRef->Destroy();  // cold
    __atomic_store_n(&(*(RenderRing**)gRenderRingLocal)->mRead, ((u32*)self)[-1] + (u8*)self,
                     __ATOMIC_RELEASE);
}
