// build-flags: -falign-loops=16
// Returns a 64 KB slot to the render scratch buffer (sets its bit in the free mask, see
// src/render/ScratchAlloc.cpp) or frees memory from the thread's allocator. Names are guesses.
// Status M: the original peels the first compare-and-swap out of the retry loop. Hand-made states
// (tools/synth/FreeScratch.py, equiv --real --no-step-in): REAL-EQUAL, all but the retry loop covered (60 %);
// a wrong slot shift and a wrong buffer size are caught.
#include "types.h"

struct RenderScratchSlots {
    u8* mBuffer;  // 0x00, 2 MB
    u32 mCount;   // 0x08, 64 KB slots
    u32 mFree;    // 0x0C, bit per free slot
};
extern RenderScratchSlots gRenderScratch;  // 0x7101832A28

void Free(void* ptr);  // 0x7100002A38
void FreeScratch(void* ptr);  // 0x7100B84350

// 0x7100B84350
void FreeScratch(void* ptr) {
    u8* p = (u8*)ptr;
    if (gRenderScratch.mBuffer <= p && p < gRenderScratch.mBuffer + 0x200000) {
        u64 bit = 1ull << ((u64)(p - gRenderScratch.mBuffer) >> 16);  // cold
        u32 mask = __atomic_load_n(&gRenderScratch.mFree, __ATOMIC_ACQUIRE);  // cold
        while (!__atomic_compare_exchange_n(&gRenderScratch.mFree, &mask, mask | bit, true, __ATOMIC_SEQ_CST,  // cold
                                            __ATOMIC_SEQ_CST)) {  // cold
        }
        return;  // cold
    }
    Free(ptr);  // cold
}
