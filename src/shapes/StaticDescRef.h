#pragma once
// shape: 0x71004CE4F0 args: 2
// shape: 0x71009F29BC args: 3
// shape: 0x710078710C args: 1
// shape: 0x71006F2008 args: 4
// shape: 0x71009186F4 args: 6
// shape: 0x710086DE78 args: 7
// shape: 0x71009FFE60 args: 5
// shape: 0x7100A1746C args: 0xa
// shape: 0x7100A12880 args: 9
// shape: 0x71007ABA18 args: 0xb
// member: DescRef ()
// refs: Init Desc
// param Init: void ()
// param Desc: got
//
// Returns {descriptor, N} after making sure the descriptor (an ENGINE_API static, filled once by Init
// under a guard, e.g. 0x71004CE510) is initialized.
#include "types.h"

struct DescRef {
    void* desc;
    u32 count;
};

template <void (*Init)(), u8* Desc, u32 N>
[[gnu::always_inline]] inline DescRef StaticDescRef() {
    Init();
    return {Desc, N};
}
