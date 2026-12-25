#pragma once
// The common base of the event handlers with a name, like "GameLoaderIOWin", "GameFlowIOWin" or "CGameIOWin". The name
// of the class is a guess from the end these names share. Vtable 0x71017B5B50, constructor 0x7100929744 (from a
// String), destructor 0x7100928748.
#include "main/GameSystem.h"

class IOWin : public IEventHandler {
public:
    explicit IOWin(const char* name) : mName(name) {}
    ~IOWin() override;  // 0x7100928748
    int HandleEvent(Event* event, EventQueue* commands, void* callback) override;  // 0x7100E75BB8
    // what they answer unless a window has its own
    virtual int Unk18();  // +0x18, 0x7100E75BCC: 0
    virtual int Unk20();  // +0x20, 0x7100E75BD4: 0
    virtual int Unk28();  // +0x28, 0x7100E75BDC: 1

    String mName;  // 0x08
};
SIZE_ASSERT(IOWin, 0x20);
