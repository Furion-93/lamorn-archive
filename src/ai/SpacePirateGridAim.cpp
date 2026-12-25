// Static data of the space pirate grid aim (0x7100E49C10 initializes it): bone names with hashes.
#include "ai/BoneName.h"

extern BoneName gSpacePirateGridAimBones[28];  // 0x7101874E50

// Atexit destructor of the bone name array, last element first; only the buffer check is hot.
// 0x7100E48FB0
void DestroySpacePirateGridAimBones() {
#pragma clang loop unroll(full)
    for (int i = 27; i >= 0; i--) {
        BoneName& b = gSpacePirateGridAimBones[i];
        StringBuffer* buf = b.mName.mBuffer;
        if (!buf)
            continue;
        if (__atomic_sub_fetch(&buf->refCount, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            HeapFree(b.mName.mBuffer);  // cold
    }
}
