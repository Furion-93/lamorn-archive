// First AddStartupRef: startup level, context object, configuration (0x710097CE10)
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "util/String.h"

class StartupContext {
public:
    StartupContext();  // 0x710097CE9C

    u8 unk00[0x38];
};

extern u32 gStartupLevel;                 // 0x710182A784
extern StartupContext* gStartupContext;   // 0x710182A788

void ConfigureStartup(u32 level, u64 flags, const String& workDir, const String& config);  // 0x710097F620
void FinishStartup();                     // 0x710097D1E0

// 0x710097CE10
void InitStartup(u32 level, u64 flags, const String& workDir, const String& config) {
    gStartupLevel = LargerOf(level, 1);
    if (!gStartupContext)
        gStartupContext = new ("NA(0)", nullptr, 0, 0x16) StartupContext();  // hot
    ConfigureStartup(gStartupLevel, flags, workDir, config);
    FinishStartup();
}
