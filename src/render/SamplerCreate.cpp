// Creates an NVN sampler from a small engine sampler description. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/Mutex.h"

struct NVNdevice;
struct NVNsamplerBuilder {
    alignas(8) u8 storage[0x40];
};
struct NVNsampler {
    alignas(8) u8 storage[0x40];
};

// the proc pointers (src/nvn/NvnLoadCProcs.cpp); most are reached through the GOT here
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetDefaults)(NVNsamplerBuilder*);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetLodBias)(NVNsamplerBuilder*, f32);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetLodClamp)(NVNsamplerBuilder*, f32, f32);
extern void (*pfnc_nvnSamplerBuilderSetMinMagFilter)(NVNsamplerBuilder*, s32, s32);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetWrapMode)(NVNsamplerBuilder*, s32, s32, s32);
extern void (*pfnc_nvnSamplerBuilderSetBorderColor)(NVNsamplerBuilder*, const f32*);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetMaxAnisotropy)(NVNsamplerBuilder*, f32);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetCompare)(NVNsamplerBuilder*, s32, s32);
extern ENGINE_API void (*pfnc_nvnSamplerBuilderSetDevice)(NVNsamplerBuilder*, NVNdevice*);
extern ENGINE_API u8 (*pfnc_nvnSamplerInitialize)(NVNsampler*, const NVNsamplerBuilder*);

extern const s32 kSamplerWrapModes[5];  // 0x71013C2770
struct SamplerBorderColor {
    f32 rgba[4];
    u32 unk10;
};
extern const SamplerBorderColor kSamplerBorderColors[];  // 0x71013C2738

struct SamplerDesc {
    s32 mFilter;       // 0x00, 0 nearest, 1 linear
    s32 mMipFilter;    // 0x04, 1 linear
    s32 mWrap[3];      // 0x08
    s32 mCompare;      // 0x14, -1 = none
    f32 mLodMin;       // 0x18
    f32 mLodMax;       // 0x1C
    f32 mLodBias;      // 0x20
    s32 mBorderColor;  // 0x24, -1 = none
    s32 mAnisotropy;   // 0x28, 0..4 = 1x..16x, -1 = keep
};

struct EngineSampler {
    NVNsampler mSampler;  // 0x00
    bool mValid;          // 0x40
};
SIZE_ASSERT(EngineSampler, 0x48);

struct SamplerDevice {
    u8 unk00[8];
    u8 mDevice[0x7460 - 8];     // 0x08, the NVNdevice
    nn::os::MutexType mMutex;   // 0x7460
};

void CreateSampler(EngineSampler** out, SamplerDevice* device, const SamplerDesc* desc);  // 0x71000D74B0

namespace {

inline s32 WrapMode(s32 mode) {
    return (u32)mode < 5 ? kSamplerWrapModes[mode] : 1;
}

}  // namespace

// 0x71000D74B0
void CreateSampler(EngineSampler** out, SamplerDevice* device, const SamplerDesc* desc) {
    NVNsamplerBuilder builder;
    pfnc_nvnSamplerBuilderSetDefaults(&builder);
    pfnc_nvnSamplerBuilderSetLodBias(&builder, desc->mLodBias);
    pfnc_nvnSamplerBuilderSetLodClamp(&builder, desc->mLodMin, desc->mLodMax);
    s32 minFilter;
    if (desc->mFilter == 1)
        minFilter = desc->mMipFilter == 1 ? 5 : 3;
    else if (desc->mFilter == 0)
        minFilter = desc->mMipFilter == 1 ? 4 : 2;
    else
        minFilter = 2;
    pfnc_nvnSamplerBuilderSetMinMagFilter(&builder, minFilter, desc->mFilter == 1);
    pfnc_nvnSamplerBuilderSetWrapMode(&builder, WrapMode(desc->mWrap[0]), WrapMode(desc->mWrap[1]),
                                      WrapMode(desc->mWrap[2]));
    if (desc->mBorderColor != -1)
        pfnc_nvnSamplerBuilderSetBorderColor(&builder, kSamplerBorderColors[desc->mBorderColor].rgba);
    f32 aniso = 1.0f;
    switch (desc->mAnisotropy) {
    case -1:
        goto noAniso;
    case 1:
        aniso = 2.0f;
        break;
    case 2:
        aniso = 4.0f;
        break;
    case 3:
        aniso = 8.0f;
        break;
    case 4:
        aniso = 16.0f;
        break;
    }
    pfnc_nvnSamplerBuilderSetMaxAnisotropy(&builder, aniso);
noAniso:
    if (desc->mCompare != -1) {
        s32 func;
        switch (desc->mCompare) {
        case 0:
            func = 1;
            break;
        case 2:
            func = 6;
            break;
        case 3:
            func = 2;
            break;
        case 4:
            func = 4;
            break;
        case 5:
            func = 3;
            break;
        case 6:
            func = 7;
            break;
        case 7:
            func = 5;
            break;
        default:
            func = 8;
            break;
        }
        pfnc_nvnSamplerBuilderSetCompare(&builder, 1, func);
    }
    EngineSampler* sampler = (EngineSampler*)AllocTagged(sizeof(EngineSampler), 0, 1, 8, "NA(0)", nullptr);
    sampler->mValid = false;
    pfnc_nvnSamplerBuilderSetDevice(&builder, (NVNdevice*)device->mDevice);
    nn::os::LockMutex(&device->mMutex);
    u8 ok = pfnc_nvnSamplerInitialize(&sampler->mSampler, &builder);
    nn::os::UnlockMutex(&device->mMutex);
    sampler->mValid = ok == 1;
    if (ok != 1) {
        HeapFree(sampler);
        sampler = nullptr;
    }
    *out = sampler;
}
