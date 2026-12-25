// Visits the objects linked to a context under 0xA294E192 (cursor Fn_71003DD130 / Fn_7100230F70, as in
// Ctor3DD890.cpp): every alive one whose parameter node resolves (Fn_71003DDAA8, CastEntity3DDE78) gets
// Fn_71003DDEC0 with a copy of the shared handle when the asked id is 0x1344B4AA or the cursor's key.
// Returns whether the counter ended up positive. Names are guesses.
#include "game/EntityWorld.h"

struct Result3DDC24 {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
Result3DDC24 Fn_71003DD130(void*) __asm__("Fn_71003DD130");
EntityBase* Fn_71003DDAA8(void*, void*) __asm__("Fn_71003DDAA8");
EntityBase* CastEntity3DDE78(EntityBase* e);  // 0x71003DDE78
void Fn_71003DDEC0(EntityBase*, void*, void*, void*, s32*) __asm__("Fn_71003DDEC0");

struct RefCounted3DDC24 {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
    s32 mCount;              // 0x08
};

struct SharedRef3DDC24 {
    void* mObject;
    RefCounted3DDC24* mCtrl;
};

struct Obj3DDC24 {
    u8 mPad0[0x10];
    u8* mUnk10;  // 0x10
};

bool VisitLinked3DDC24(Obj3DDC24* self, EntityWorld* world, const SharedRef3DDC24* ref, const u32* id, s32* count)
    __asm__("fn_71003DDC24");

[[gnu::always_inline]] inline void Release3DDC24(RefCounted3DDC24* ctrl) {
    if (__atomic_sub_fetch(&ctrl->mCount, 1, __ATOMIC_ACQ_REL) <= 0)
        ctrl->Destroy();  // cold
}

// M: block layout and register choice differ; harness with random worlds: 3000 cases, all
// 149 instructions covered, 0 different.
// 0x71003DDC24
bool VisitLinked3DDC24(Obj3DDC24* self, EntityWorld* world, const SharedRef3DDC24* ref, const u32* id, s32* count) {
    alignas(16) u8 frame[0x1D0];
    At<void*>(frame, 0x140) = self;
    At<void*>(frame, 0x148) = (u8*)world + 0x38;
    At<void*>(frame, 0x138) = self->mUnk10 + 0x40;
    At<u32>(frame, 0x150) = 0xA294E192;
    At<void*>(frame, 0x158) = (frame + 0x160);
    At<void*>(frame, 0x160) = G_71017BDB50;
    new ((frame + 0x28)) Result3DDC24(Fn_71003DD130((frame + 0x138)));
    while (At<u64>(frame, 0x28) != At<u64>(frame, 0x30)) {
        u32 handle = At<u32>(frame, 0x130);
        if (EntityBase* e = handle != 0xFFFFFFFF ? FindAliveEntity(world, handle) : nullptr) {
            void* node = *(void**)((u8*)e + 0x20);
            if (node) {
                if (EntityBase* target = CastEntity3DDE78(Fn_71003DDAA8(node, world))) {
                    u32 want = *id;
                    if (want == 0x1344B4AA) {
                        SharedRef3DDC24* copy = (SharedRef3DDC24*)(frame + 0x18);
                        *copy = *ref;
                        __atomic_add_fetch(&copy->mCtrl->mCount, 1, __ATOMIC_ACQ_REL);
                        Fn_71003DDEC0(target, world, self, copy, count);
                        Release3DDC24(copy->mCtrl);
                    } else if (want == At<u32>(At<void*>(frame, 0x110), 8)) {
                        SharedRef3DDC24* copy = (SharedRef3DDC24*)(frame + 0x8);
                        *copy = *ref;
                        __atomic_add_fetch(&copy->mCtrl->mCount, 1, __ATOMIC_ACQ_REL);
                        Fn_71003DDEC0(target, world, self, copy, count);
                        Release3DDC24(copy->mCtrl);
                    }
                }
            }
        }
        Fn_7100230F70((frame + 0x28));
    }
    if (At<u8>(frame, 0x128) != 0)
        Release3DDC24(At<RefCounted3DDC24*>(frame, 0x118));
    return *count > 0;
}
