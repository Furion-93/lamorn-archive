// Builds a 64 x 64 RGBA texture of a white disc (radius 32, alpha 0xFF everywhere) on a heap buffer,
// hands the buffer to a texture description and creates the texture from it (0x7100630E0C). Names are
// guesses.
#include "util/FlaggedBuffer.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct BufferArray8E9070 {
    s32 mCount;                  // 0x00
    s32 mCapacity;               // 0x04
    FlaggedBuffer* mData;  // 0x08
};
void ReserveBuffers8E9070(BufferArray8E9070* self, s64 capacity) __asm__("Fn_71008E63BC");   // 0x71008E63BC
void PushBuffer8E9070(BufferArray8E9070* self, FlaggedBuffer* buf) __asm__("Fn_71008E6234");  // 0x71008E6234

struct TextureDesc8E9070;
void FreeDesc8E9070(TextureDesc8E9070* self) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");  // 0x71008E62B4

struct TextureDesc8E9070 {
    u32 mKind;                     // 0x00
    u32 mFormat;                   // 0x04
    u32 mUnk08;                    // 0x08
    u32 _0C;
    BufferArray8E9070 mBuffers;    // 0x10
    u32 mWidth;                    // 0x20
    u32 mHeight;                   // 0x24
    u32 mDepth;                    // 0x28
    u8 mUnk2C;                     // 0x2C
    u32 mUnk30;                    // 0x30
    u32 mUnk34;                    // 0x34
    u64 mUnk38;                    // 0x38
    u32 mUnk40;                    // 0x40
    u32 mUnk44;                    // 0x44
    u32 mUnk48;                    // 0x48
    u32 mUnk4C;                    // 0x4C
    u32 mUnk50;                    // 0x50
    f32 mUnk54;                    // 0x54
    u32 mUnk58;                    // 0x58
    u32 mUnk5C;                    // 0x5C
    u32 mUnk60;                    // 0x60

    ~TextureDesc8E9070() { FreeDesc8E9070(this); }
};

// what 0x7100630E0C builds (x8)
struct Texture8E9070 {
    u8 mData[0x18];
};
Texture8E9070 CreateTexture8E9070(TextureDesc8E9070* desc) __asm__("Fn_7100630E0C");  // 0x7100630E0C

void CircleTexture8E9070(Texture8E9070* out) __asm__("fn_71008E9070");  // 0x71008E9070

// 0x71008E9070
void CircleTexture8E9070(Texture8E9070* out) {
    TextureDesc8E9070 desc;
    desc.mKind = 1;
    desc.mFormat = 0xC;
    desc.mUnk08 = 0;
    desc.mBuffers.mCount = 0;
    desc.mBuffers.mCapacity = 0;
    desc.mBuffers.mData = nullptr;
    desc.mWidth = 64;
    desc.mHeight = 64;
    desc.mDepth = 1;
    desc.mUnk2C = 0xFF;
    desc.mUnk30 = 1;
    desc.mUnk34 = 0;
    desc.mUnk38 = 0;
    desc.mUnk40 = 1;
    desc.mUnk44 = 1;
    desc.mUnk48 = 1;
    desc.mUnk4C = 0xFFFFFFFF;
    desc.mUnk50 = 0;
    desc.mUnk54 = 16.0f;
    desc.mUnk58 = 0;
    desc.mUnk5C = 0xFFFFFFFF;
    desc.mUnk60 = 0;
    ReserveBuffers8E9070(&desc.mBuffers, 1);
    HeldBuffer pixels;
    pixels.mData = (u8*)operator new[](0x4000, "NA(0)", nullptr);
    pixels.mOwned = pixels.mData != nullptr;
    u32 i = 0;
    for (s32 y = 0; y < 64; y++) {
        for (s32 x = 0; x < 64; x++) {
            s32 dx = x - 32, dy = y - 32;
            u8 v = (u32)(dx * dx + dy * dy) <= 0x400 ? 0xFF : 0;
            pixels.mData[i] = v;
            pixels.mData[i + 1] = v;
            pixels.mData[i + 2] = v;
            pixels.mData[i + 3] = 0xFF;
            i += 4;
        }
    }
    {
        FlaggedBuffer buf(pixels, 0x4000);
        PushBuffer8E9070(&desc.mBuffers, &buf);
    }
    new (out) Texture8E9070(CreateTexture8E9070(&desc));
}
