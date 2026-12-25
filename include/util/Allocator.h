#pragma once
// The engine's allocator interface. gDefaultAllocator (0x710182C368) points at the installed one,
// gBuiltinAllocator (0x710182C2B8) is used when the game passes none. Slots seen so far:
//   +0x10 Init (InstallAllocator), +0x18 OnInstalled, +0x20 Release (ShutdownAllocator),
//   +0x30 Free(ptr) (inline Free), +0x68 Update(dt) (MainLoop::Run).
#include "types.h"

class Allocator {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool Init();                   // +0x10
    virtual void OnInstalled();            // +0x18
    virtual void Release();                // +0x20
    virtual void Unk28();
    virtual void Free(void* ptr);          // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Update(f32 dt);           // +0x68
};

extern Allocator* gDefaultAllocator;  // 0x710182C368
extern Allocator gBuiltinAllocator;   // 0x710182C2B8
