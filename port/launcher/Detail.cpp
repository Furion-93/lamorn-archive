// "Object Detail" of the PC settings. A model of the game has up to a few versions, coarser ones for farther away: the game compares
// the distance to the camera, times a factor, with the distances the model names (SelectModelLod and its copies in InitDA6F0,
// Init13A170, InitDBCF00). Two such factors, one for things and scenery and one for characters, stand behind the camera's place in
// every render layer (mBounds of RenderLayer, src/render/RenderLayerCtor.cpp); the game always has 1 there. A layer made from
// another one takes over its factors, so only a 1 is replaced: the factor never applies twice.
#include <cstdint>

#include "port/Settings.h"

#define GAME extern "C" __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

GAME void __real__ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm(
    u8* self, void* creator, const void* params, const void* range, u64 a, u64 b, const void* bounds, const void* range2, u32 c, u64 flags);

GAME void __wrap__ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm(
    u8* self, void* creator, const void* params, const void* range, u64 a, u64 b, const void* bounds, const void* range2, u32 c, u64 flags) {
    __real__ZN11RenderLayerC1EP18RenderLayerCreatorPK11LayerParamsPK10LayerRangemmPK11LayerBoundsS7_jm(self, creator, params, range, a, b, bounds, range2, c, flags);
    const int farther = port::settings::Value(port::settings::ObjectDetail);
    if (farther == 1) return;
    for (int offset : {0x3C8, 0x3D0}) {
        float& factor = *reinterpret_cast<float*>(self + offset);
        if (factor == 1.0f) factor = farther ? 1.0f / (float)farther : 2.0f;  // 0, "Low": the coarser one at half the distance
    }
}
