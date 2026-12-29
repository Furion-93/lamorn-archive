// Constructor of the map directory that GameModule::ReadMapDirectory (src/main/Modules.cpp) allocates: the same as
// Init (0x71009C54A4), then read from the save data by Setup. Names are guesses.
#include "main/Obj9C54A4.h"

void* ModuleArgs(void* args) __asm__("Fn_71008ADC48");  // 0x71008ADC48
void Setup(NewMapDirectory* self, void* args, u32 mode) __asm__("fn_71006087E4");  // 0x71006087E4

void Init(NewMapDirectory* self, void* args, u32 mode) __asm__("fn_71006086B4");  // 0x71006086B4

// 0x71006086B4
void Init(NewMapDirectory* self, void* args, u32 mode) {
    InitInline(self);
    Setup(self, ModuleArgs(args), mode);
}
