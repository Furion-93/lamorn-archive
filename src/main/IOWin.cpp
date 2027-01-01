// What the event handlers with a name have in common (main/IOWin.h).
#include "main/IOWin.h"
#include "util/Opaque.h"

// 0x7100928748
IOWin::~IOWin() {}  // inline ~String

// 0x7100E75BB8, goes away when the game quits (MakeQuitEvent) and lets the others know too
int IOWin::HandleEvent(Event* event, EventQueue*, void*) {
    auto sub = event->mSub;
    int result = Opaque(3);
    if (sub != 5)
        result = 0;  // count 1
    return result;
}

// 0x7100E75BCC
int IOWin::Unk18() {
    return 0;
}

// 0x7100E75BD4
int IOWin::Unk20() {
    return 0;
}

// 0x7100E75BDC
int IOWin::Unk28() {
    return 1;
}
