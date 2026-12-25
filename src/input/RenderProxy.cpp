// InputSystem: a handle to an object on the command thread, driven through ProxyCommands.
// Names are guesses (see include/input/RenderCommand.h).
#include "input/RenderCommand.h"

// 0x71008747C8
[[gnu::noinline]] ProxyCommand* NewCreateCommand(const ResHandle& target, const ResHandle& config) {  // hot 100000
    ProxyCommand* cmd = NewCommand();
    cmd->mOp = ProxyCommand::kCreate;
    AssignHandle(cmd->mTarget, target);  // inline warm 2 AssignHandle
    AssignHandle(cmd->mConfig, config);  // inline warm 3 AssignHandle
    return cmd;
}

// the object an InputSystem stands for, 0x20 bytes
class RenderObject {
public:
    RenderObject() : mUnk08(-1) {}
    virtual void Unk00();
    s32 mUnk08;  // 0x08
};

// 0x710087468C
InputSystem::InputSystem(const ResHandle& config)
    // the original builds the handle with NewHandle<RenderObject>() (InputSystem should be a ResHandle)
    : mDevice(reinterpret_cast<IDevice*>(&(new ("NA(0)", nullptr) TShared<RenderObject>())->mValue)),
      mConfig(static_cast<TRef<RefCounted>&&>(  // inline ~TRef
          TRef<RefCounted>(TShared<RenderObject>::FromValue(mDevice), TRef<RefCounted>::Adopt()))) {
    PushCommand(NewCreateCommand(AsHandle(this), config));
}

// configuration objects for the two InputSystems of MainLoop
class InputConfig {
public:
    virtual void Unk00();
};
class InputConfig2 {
public:
    virtual void Unk00();
};

// 0x7100B7D0E4
ResHandle LoadInputConfig() {
    return NewHandle<InputConfig>();
}

// 0x7100B7D1EC
ResHandle LoadInputConfig2() {
    return NewHandle<InputConfig2>();
}

struct Color {
    f32 r, g, b, a;
};

// 'BBLC': sets a color (MainLoop::Run passes opaque black)
class ColorMessage : public Message {
public:
    explicit ColorMessage(const Color& color) : Message('BBLC'), mUnk0C(1), mColor(color) {}
    u32 mUnk0C;    // 0x0C
    Color mColor;  // 0x10
};
SIZE_ASSERT(ColorMessage, 0x20);

// 0x7100B7D290
void InputSystem::Notify(const void* what) {
    Color color = *static_cast<const Color*>(what);
    Event event(0, NewHandle<ColorMessage>(color));
    Post(event);
}
