#pragma once
// Commands for objects that live on another thread (the render/UI side). The game holds a ResHandle
// (interface pointer + owner) to such an object; InputSystem and UnkB0Target are two names for that
// handle. Every call allocates a ProxyCommand in the render command ring, fills it and sends it
// (include/render/RenderQueue.h). Layouts from InputSystem::Post (0x710005A190) and
// UnkB0Target::SetData (0x7100063BB0); names are guesses.
#include "main/Event.h"
#include "main/MainLoop.h"
#include "render/RenderQueue.h"
#include "util/Heap.h"

// placement new (no <new> in this freestanding setup)
inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// handle assignment as ResHandle::operator= (0x7100E451B8), expanded inline at every call site here
inline void AssignHandle(ResHandle& dst, const ResHandle& src) {
    if (dst.mData != src.mData) {
        if (__atomic_sub_fetch(&dst.mObj.mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            dst.mObj.mPtr->Destroy();  // inline-cold
        dst.mData = src.mData;
        dst.mObj.mPtr = src.mObj.mPtr;
        dst.mObj.mPtr->AddRef();
    }
}

// the handle part of an Event (same layout as ResHandle)
inline const ResHandle& EventHandle(const Event& event) {
    return *reinterpret_cast<const ResHandle*>(&event.mData);
}

// InputSystem/UnkB0Target are handles (data pointer at 0, owner at 8)
inline const ResHandle& AsHandle(const void* handle) {
    return *static_cast<const ResHandle*>(handle);
}

// 0x60 bytes, render command type 0x10, vtable 0x71017754C8. InputSystem::Post and UnkB0Target::SetData
// reach the vtable through its exported symbol, NewCreateCommand directly.
#ifndef PROXY_API
#define PROXY_API
#endif
class PROXY_API ProxyCommand : public RenderCommand {
public:
    enum Op {
        kCreate = 0,
        kSetData = 2,
        kPost = 3,
    };

    ProxyCommand() : RenderCommand(kRenderCmd_Proxy), mOp(-1), mKind(-1) {}

    s32 mOp;             // 0x10
    ResHandle mTarget;   // 0x18
    ResHandle mConfig;   // 0x28, kCreate
    ResHandle mData;     // 0x38, kSetData
    s32 mKind;           // 0x48, kPost: the Event
    s32 mSub;            // 0x4C, not copied
    ResHandle mPayload;  // 0x50
};
SIZE_ASSERT(ProxyCommand, 0x60);

inline void PushCommand(ProxyCommand* cmd) {
    SendRenderCommand(cmd);
}

inline ProxyCommand* NewCommand() {
    return new (gRenderRing->Reserve(sizeof(ProxyCommand))) ProxyCommand();
}

ProxyCommand* NewCreateCommand(const ResHandle& target, const ResHandle& config);  // 0x71008747C8

// make_shared-style owner: the reference count block with the object embedded after it. The handle's
// data pointer points at mValue, its owner at the block.
template <typename T>
class TShared : public RefCounted {
public:
    template <typename... Args>
    explicit TShared(Args&&... args) : mValue(static_cast<Args&&>(args)...) {}
    void Destroy() override;

    T mValue;  // 0x0C or 0x10, by alignment

    static TShared* FromValue(void* value) {
        return reinterpret_cast<TShared*>(static_cast<u8*>(value) - __builtin_offsetof(TShared, mValue));
    }
};

// new object, wrapped into a handle that owns its first reference
template <typename T, typename... Args>
inline ResHandle NewHandle(Args&&... args) {
    TShared<T>* obj = new ("NA(0)", nullptr) TShared<T>(static_cast<Args&&>(args)...);
    TRef<RefCounted> ref(obj, TRef<RefCounted>::Adopt());
    return ResHandle(&obj->mValue, static_cast<TRef<RefCounted>&&>(ref));
}

// message posted with InputSystem::Post: type tag, payload after it
class Message {
public:
    explicit Message(u32 type) : mType(type) {}
    virtual void Unk00();

    u32 mType;  // 0x08, four characters
};
