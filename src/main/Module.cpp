// Module registration (include/main/Module.h). Names are guesses.
#include "main/Module.h"

// 0x710097DED0
void RegisterModule(u64 tag, ModuleFn f0, ModuleFn f1, ModuleFn f2, ModuleFn f3, ModuleFn f4, ModuleFn f5,
                    ModuleFn f6, ModuleCb0 c0, ModuleCb0 c1, ModuleCb1 c2, ModuleCb0 c3, ModuleCb2 c4,
                    ModuleCb3 c5, ModuleCb4 c6, ModuleCb5 c7, ModuleCb6 c8, ModuleCb7 c9, ModuleCb8 c10,
                    ModuleCb0 c11, ModuleCb9 c12) {
    ReserveModules(gModuleCount + 1);
    Module module((u32)tag, f0, f1, f2, f3, f4, f5, f6, c0, c1, c2, c3, c4, c5, c6, c7, c8, c9, c10, c11, c12);
    AddModule(module);
}
