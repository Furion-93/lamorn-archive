#pragma once
// Lists of delegates (util/DelegateList.h) that are called through a function, by the kinds of the arguments: P a
// pointer, U a number, B a bool. The functions are in DelegateListInvoke.cpp. Names are guesses.
#include "util/DelegateList.h"

struct DelegateListPP : DelegateList<void(void*, void*)> {
    void Invoke(void* a, void* b);  // 0x71001C9320
};

struct DelegateListUUP : DelegateList<void(u32, u32, void*)> {
    void Invoke(u32 a, u32 b, void* c);  // 0x7100B707A4
};

struct DelegateListB : DelegateList<void(u32)> {
    void Invoke(bool b) __asm__("_ZN19DelegateListB5966C86InvokeEb");  // 0x71005966C8
};
