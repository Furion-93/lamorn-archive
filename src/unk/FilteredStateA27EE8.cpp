// Copies the matrix of the entity and lets the innermost filter delegate adjust it.
// Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/Delegate.h"
#include "world/Entity.h"

using Filter = Delegate<void(void* arg, Matrix34* m)>;

struct Host {
    u8 mUnk00[0x20];
    Entity* mEntity;   // 0x20
    u8 mUnk28[0x378 - 0x28];
    s32 mFilterCount;  // 0x378
    u8 mUnk37C[0x3D8 - 0x37C];
    Filter* mFilters;  // 0x3D8

    Matrix34 GetMatrix(void* arg) __asm__("_ZN10HostA27EE88GetStateEPv");  // 0x7100A27EE8
};

// 0x7100A27EE8
Matrix34 Host::GetMatrix(void* arg) {
    Matrix34 m;
    CopyBytes(&m, mEntity->mPlace, sizeof(m));
    if (!mFilterCount)
        return m;  // hot
    Filter& f = mFilters[mFilterCount - 1];  // warm 10
    f(arg, &m);  // warm 10
    return m;  // warm 10
}
