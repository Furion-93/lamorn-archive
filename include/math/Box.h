#pragma once
// A box along the axes, from its lowest to its highest corner.
#include "math/Types.h"
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

struct Box {
    // bit 0 of the index picks x of the highest corner instead of the lowest, bit 1 y and bit 2 z
    Vec3 Corner(u32 index) const __asm__("_ZNK9BoxD5B7846CornerEj");  // 0x7100D5B784
    // the farthest one in a direction
    Vec3 Corner(const Vec3* dir) const __asm__("_ZNK9Box7B31686CornerEPK11Vec3_7B3168");  // 0x71007B3168
    // the highest corner is lower than the lowest on some axis, as in kEmptyBox
    bool IsEmpty() const __asm__("_ZNK9BoxD5B7487IsEmptyEv");  // 0x7100D5B748
    f32 Volume() const __asm__("_ZNK9Box81D2006VolumeEv");     // 0x710081D200
    // grows it until it contains the point or the other box
    void Extend(const Vec3* p) __asm__("_ZN9Box5DA8606ExtendEPK11Point5DA860");  // 0x71005DA860
    void Extend(const Box* box) __asm__("_ZN9BoxDABC786ExtendEPKS_");            // 0x7100DABC78

    Vec3 mMin;  // 0x00
    Vec3 mMax;  // 0x0C
};

// from 1e12 to -1e12: extended by a point it is just this point
extern const Box kEmptyBox __asm__("g_71013C2E70");  // 0x71013C2E70

// a Box whose highest z is not needed: the code copies only the other five values
struct BoxWithoutMaxZ {
    Vec3 mMin;
    f32 mMax[2];
};
extern const BoxWithoutMaxZ kEmptyBoxWithoutMaxZ __asm__("g_71013C2E70");
