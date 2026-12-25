// Runs the exit handlers of one owner (see ExitHandlers.cpp) from the last to the first; handlers
// that one of them registers on the way run right after it. Called by _fini. Names are guesses.
#include "types.h"

struct ExitHandler {
    void (*func)(void*);
    void* arg;
    void* owner;
};

extern ExitHandler* gExitHandlersBegin;  // 0x7101822DA0
extern ExitHandler* gExitHandlersEnd;    // 0x7101822DA8
extern u64 gExitHandlerCount;            // 0x7101828000

void RunExitHandlers(void* owner, u64 first, u64 last) ;

// 0x7100D33690
void RunExitHandlers(void* owner, u64 first, u64 last) {
    ExitHandler* begin = gExitHandlersBegin;
    u64 capacity = gExitHandlersEnd - begin;
    for (u64 i = capacity < last ? capacity : last; i > first; i--) {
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
