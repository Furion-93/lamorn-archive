#pragma once
// Has `destroy(object)` called when the program ends, as __cxa_atexit does.
#include "types.h"

int RegisterExitHandler(void (*destroy)(void*), void* object, void* module) __asm__("Fn_7100015B50");  // 0x7100015B50

extern u8 gProgramHandle[] __asm__("g_71017725E0");  // the program itself, what `module` is
