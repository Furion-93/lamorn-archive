// Constructor of the module object that Fn_7100608640 allocates: the same layout as Init9C54A4, then
// set up from the module arguments by Fn_71006087E4. Names are guesses.
#include "main/Obj9C54A4.h"

void* ModuleArgs8ADC48(void* args) __asm__("Fn_71008ADC48");                        // 0x71008ADC48
void Setup6087E4(NodePoolModule* self, void* args, u32 mode) __asm__("fn_71006087E4");  // 0x71006087E4

void Init6086B4(NodePoolModule* self, void* args, u32 mode) __asm__("fn_71006086B4");  // 0x71006086B4

// 0x71006086B4
void Init6086B4(NodePoolModule* self, void* args, u32 mode) {
    InitInline9C54A4(self);
    Setup6087E4(self, ModuleArgs8ADC48(args), mode);
}
