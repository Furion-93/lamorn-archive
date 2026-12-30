// Calls every listener of a singly linked list (member function delegates). Names are guesses.
#include "util/DelegateList.h"

using ListenerList = DelegateList<void()>;

void CallListeners(ListenerList* list) __asm__("_Z19CallListeners2381F0P18ListenerList2381F0");  // 0x71002381F0

// 0x71002381F0
[[gnu::cold]] void CallListeners(ListenerList* list) {
    CallAll(list->mHead);
}
