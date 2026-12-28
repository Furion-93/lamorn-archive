#pragma once
// The commands that change a scene of images (ui/ImageRenderer.h) on the side of the render thread. Each names the
// scene and then what it is about. They are made in the ring of the render thread and sent later. Names are
// guesses.
#include "render/RenderQueue.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

struct SceneCommand {
    enum Kind : s32 {
        kSceneKind1 = 1,
        kSceneKind2 = 2,  // with a second reference
        kUpdate = 3,      // with a number, 0 or a time (a guess)
        kAddNode = 4,
        kRemoveNode = 5,
        kSceneKind6 = 6,  // with a second reference, and a third one with an id
    };

    // `vtable`: the one of the kind
    [[gnu::always_inline]] void Init(const void* vtable, Kind kind) {
        mVtable = vtable;
        mType = kRenderCmd_Scene;
        mKind = kind;
    }

    const void* mVtable;  // 0x00
    u32 mType;            // 0x08
    s32 mKind;            // 0x0C
};

// what the functions that make a command return; the receiver sends it or gives it back
template <typename T>
struct SceneCommandPtr {
    SceneCommandPtr(T* command) : mCommand(command) {}
    SceneCommandPtr(const SceneCommandPtr& other) : mCommand(other.mCommand) {}

    T* mCommand;
};

template <typename T>
[[gnu::always_inline]] inline T* ReserveCommand() {
    return (T*)gRenderRing->Reserve(sizeof(T));
}
