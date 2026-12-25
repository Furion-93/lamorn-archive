// Small destructors declared in main/MainLoop.h and main/Startup.h.
#include "main/MainLoop.h"
#include "main/Startup.h"

// 0x7100B3D38C: the overlay listener (DebugStats+0x18, see src/debug/DebugStats.cpp) is a reference
DebugStats::~DebugStats() {
    reinterpret_cast<TRef<RefCounted>*>(unk18)->~TRef();
}

void DestroyUnkB0Target(UnkB0Target* target) __asm__("Fn_71011F3C40");  // 0x71011F3C40

// 0x7100A68E1C
UnkObjectC::~UnkObjectC() {
    if (UnkB0Target* old = target) {
        target = nullptr;
        DestroyUnkB0Target(old);
    }
}

// 0x7100E43818
FrameClock::~FrameClock() {
    sInstance = nullptr;
}

// 0x7100D3DE04
StartupHeapB::~StartupHeapB() {}
