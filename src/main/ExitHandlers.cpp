// Registration of handlers run at exit (the static destructor registrations of hundreds of
// translation units call it). A fixed table, filled with an atomic counter. Names are guesses.
#include "types.h"

struct ExitHandler {
    void (*func)(void*);
    void* arg;
    void* owner;
};

extern ExitHandler* gExitHandlersBegin;  // 0x7101822DA0
extern ExitHandler* gExitHandlersEnd;    // 0x7101822DA8
extern u64 gExitHandlerCount;            // 0x7101828000

// 0x7100015B50 (callers use the placeholder name, see src/shapes/StaticDescInit.h)
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) {
    if (owner) {
        ExitHandler* begin = gExitHandlersBegin;
        u64 capacity = gExitHandlersEnd - begin;
        if (capacity > gExitHandlerCount) {
            u64 index = __atomic_fetch_add(&gExitHandlerCount, 1, __ATOMIC_SEQ_CST);
            if (capacity > index) {
                begin[index] = ExitHandler{func, arg, owner};
                return 0;
            }
        }
    }
    return -1;
}
