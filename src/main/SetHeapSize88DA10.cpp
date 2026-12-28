// Sets the memory heap size, retrying every 10 ms while the OS reports the heap as busy
// (description 4 of module 1). Names are guesses.
#include "nn/Result.h"
#include "util/Opaque.h"
#include "util/SharedHandle.h"

namespace nn {
namespace os {
Result SetMemoryHeapSize(u64 size);
}  // namespace os
}  // namespace nn

bool SetHeapSize(u64 size) __asm__("_Z17SetHeapSize88DA10m");  // 0x710088DA10

// 0x710088DA10
bool SetHeapSize(u64 size) {  // hot
    nn::Result r = nn::os::SetMemoryHeapSize(size);
    if ((r.mValue & 0x3FFE00) == 0x800) {  // cold
        s64 ns = Opaque<s64>(10000000);  // warm 1
        do {  // cold
            nn::os::SleepThread({ns});  // cold
            r = nn::os::SetMemoryHeapSize(size);  // cold
        } while ((r.mValue & 0x3FFE00) == 0x800);  // cold
    }  // cold
    return r.IsSuccess();
}
