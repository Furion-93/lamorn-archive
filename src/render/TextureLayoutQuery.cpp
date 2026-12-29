// Fills the size, alignment, flags, stride, sparse tile layout and swizzle of a texture from its NVN
// builder. Names are guesses.
#include "util/Mutex.h"

struct NVNdevice;
struct NVNtextureBuilder {
    u8 storage[0x80];
};
struct NVNtextureSparseTileLayout {
    s32 numTiledLevels;
    s32 tileWidth;
    s32 tileHeight;
    s32 tileDepth;
    s32 flags;
    s32 reserved[3];
};

extern ENGINE_API void (*pfnc_nvnTextureBuilderSetDevice)(NVNtextureBuilder*, NVNdevice*);
extern ENGINE_API u64 (*pfnc_nvnTextureBuilderGetStorageSize)(const NVNtextureBuilder*);
extern ENGINE_API u64 (*pfnc_nvnTextureBuilderGetStorageAlignment)(const NVNtextureBuilder*);
extern ENGINE_API u32 (*pfnc_nvnTextureBuilderGetFlags)(const NVNtextureBuilder*);
extern ENGINE_API u32 (*pfnc_nvnTextureBuilderGetStride)(const NVNtextureBuilder*);
extern ENGINE_API void (*pfnc_nvnTextureBuilderGetSparseTileLayout)(const NVNtextureBuilder*, NVNtextureSparseTileLayout*);
extern void (*pfnc_nvnTextureBuilderGetSwizzle)(const NVNtextureBuilder*, s32*, s32*, s32*, s32*);

// NVNtextureFlags, by what is asked for them
enum TextureFlags : u32 { kIsLinear = 1 << 4, kIsSparse = 1 << 5 };

struct TextureQueryDevice {
    u8 unk00[8];
    u8 mDevice[0x7460 - 8];    // 0x08, the NVNdevice
    nn::os::MutexType mMutex;  // 0x7460
};

struct TextureLayoutInfo {
    u8 unk00[0x70];
    u64 mSize;          // 0x70
    u64 mAlignment;     // 0x78
    u64 mSizeCopy;      // 0x80
    u64 mAlignCopy;     // 0x88
    u32 mFlags;         // 0x90
    u8 unk94[0x14];
    s32 mTileWidth;     // 0xA8
    s32 mTileHeight;    // 0xAC
    s32 mTileDepth;     // 0xB0
    u8 unkB4[0x14];
    u8 mSwizzle[4];     // 0xC8
    u32 mUnkCC;          // 0xCC
    u32 mUnkD0;          // 0xD0
    u32 mStride;        // 0xD4
};

void QueryTextureLayout(TextureLayoutInfo* info, TextureQueryDevice* device, NVNtextureBuilder* builder,
                        u32 unkCC, u32 unkD0);  // 0x71001EAE50

// 0x71001EAE50
void QueryTextureLayout(TextureLayoutInfo* info, TextureQueryDevice* device, NVNtextureBuilder* builder,
                        u32 unkCC, u32 unkD0) {
    pfnc_nvnTextureBuilderSetDevice(builder, (NVNdevice*)device->mDevice);
    nn::os::LockMutex(&device->mMutex);
    info->mSize = pfnc_nvnTextureBuilderGetStorageSize(builder);
    info->mAlignment = pfnc_nvnTextureBuilderGetStorageAlignment(builder);
    info->mFlags = pfnc_nvnTextureBuilderGetFlags(builder);
    nn::os::UnlockMutex(&device->mMutex);
    info->mUnkCC = unkCC;
    info->mUnkD0 = unkD0;
    info->mSizeCopy = info->mSize;
    info->mAlignCopy = info->mAlignment;
    if (info->mFlags & kIsLinear)
        info->mStride = pfnc_nvnTextureBuilderGetStride(builder);
    if (info->mFlags & kIsSparse) {
        NVNtextureSparseTileLayout layout;
        pfnc_nvnTextureBuilderSetDevice(builder, (NVNdevice*)device->mDevice);
        nn::os::LockMutex(&device->mMutex);
        pfnc_nvnTextureBuilderGetSparseTileLayout(builder, &layout);
        nn::os::UnlockMutex(&device->mMutex);
        info->mTileWidth = layout.tileWidth;
        info->mTileHeight = layout.tileHeight;
        info->mTileDepth = layout.tileDepth;
    }
    s32 r, g, b, a;
    pfnc_nvnTextureBuilderGetSwizzle(builder, &r, &g, &b, &a);
    info->mSwizzle[0] = (u8)r;
    info->mSwizzle[1] = (u8)g;
    info->mSwizzle[2] = (u8)b;
    info->mSwizzle[3] = (u8)a;
}
