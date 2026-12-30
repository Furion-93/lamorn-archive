// Runs the exit handlers of one owner (see ExitHandlers.cpp) from the last to the first; handlers
// that one of them registers on the way run right after it. Called by _fini. Names are guesses.
#include "main/ExitHandlerList.h"
#include "math/MinMax.h"
#include "types.h"

void RunExitHandlers(void* owner, u64 first, u64 last) ;

// 0x7100D33690
void RunExitHandlers(void* owner, u64 first, u64 last) {
    ExitHandler* begin = gExitHandlersBegin;
    u64 capacity = gExitHandlersEnd - begin;
    for (u64 i = SmallerOf(capacity, last); i > first; i--) {
        u64 before = gExitHandlerCount;
        u64 after = before;
        ExitHandler* h = &begin[i - 1];
        if (h->owner == owner) {
            h->func(h->arg);
            after = gExitHandlerCount;
        }
        RunExitHandlers(owner, before, after);
    }
}
