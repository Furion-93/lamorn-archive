#pragma once
// shape: 0x710024A658 args: 0x10
// shape: 0x7100D53098 args: 0x18
// shape: 0x71006C1A1C args: 0x20
// shape: 0x7100E7E088 args: 0x30
// shape: 0x7100FDA5C4 args: 0x48
// shape: 0x7101159814 args: 0x38
// shape: 0x7100D62580 args: 0x28
// shape: 0x71010A0190 args: 0x40
// shape: 0x7100FBD728 args: 0x60
// shape: 0x71010A0098 args: 0x50
// shape: 0x710101A8DC args: 0x190
// shape: 0x71010047F4 args: 0xa0
// shape: 0x7100FDF420 args: 0x78
// shape: 0x7100F352F0 args: 0x80
// shape: 0x7100DBA850 args: 0x58
// member: void (void** self)
// refs: Vtbl
//
// Complete destructor (D1) of a class that holds a reference to a RefCounted object (at Offset): reset the
// vtable, release the reference. DeletingRefHolderDtor is the deleting destructor (D0).
#include "util/RefCounted.h"

template <u8* Vtbl, int Offset>
[[gnu::always_inline]] inline void RefHolderDtor(void** self) {
    *self = Vtbl;
    ((TRef<RefCounted>*)((u8*)self + Offset))->~TRef();
}
