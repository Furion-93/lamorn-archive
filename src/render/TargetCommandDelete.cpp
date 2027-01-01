// Deleting destructors (D0) of the render commands that hold one reference: the one with a render target
// (render/RenderTarget.h) and the scene command of kind 1 (render/SceneCommand.h). The entry goes back to the ring.
// Each translation unit that uses a command has its own copy. Names are guesses.
#include "render/RenderQueue.h"
#include "util/Atomic.h"
#include "util/RefCounted.h"

extern u8 gTargetCommandVtbl[] __asm__("g_7101775518");  // 0x7101775518
extern u8 gSceneCommand1Vtbl[] __asm__("g_7101784178");  // 0x7101784178

// the render ring pointer with no known alignment: the linker turns the GOT load into adrp + add, then the
// pointer is loaded
extern ENGINE_API u8 gRenderRingLocal[] __asm__("gRenderRing");  // 0x710182CAF0

struct CommandWithRef {
    void* mVtable;       // 0x00
    u8 _08[0x10];
    RefCounted* mOwner;  // 0x18, of the reference
};

// profile: _ZL13DeleteCommandP14CommandWithRefPh
[[gnu::always_inline]] static inline void DeleteCommand(CommandWithRef* self, u8* vtable) {  // hot 100000
    self->mVtable = vtable;
    if (DropCount(&self->mOwner->mRefCount) <= 0)
        self->mOwner->Destroy();  // cold
    RenderRing* ring = *(RenderRing**)gRenderRingLocal;
    u8* end = (u8*)self + ((u32*)self)[-1];
    StoreRelease(&ring->mRead, end);
}

void DeleteTargetCommand(CommandWithRef* self) __asm__("_Z25DeleteTargetCommandD53018P9RefHolder");
void DeleteSceneCommand1(CommandWithRef* self) __asm__("_Z19DeleteCommandDAA5DCP9RefHolder");

// 0x7100D53018
void DeleteTargetCommand(CommandWithRef* self) {  // hot 100000
    DeleteCommand(self, gTargetCommandVtbl);
}

// 0x7100DAA5DC
void DeleteSceneCommand1(CommandWithRef* self) {  // hot 100000
    DeleteCommand(self, gSceneCommand1Vtbl);
}
