#pragma once
// How a QuadRenderer makes its node. Names are guesses.
#include "ui/ImageRenderer.h"

// what the node of an image is made from
struct QuadNodeDesc {
    const void* mVtable;         // 0x00
    void* mLoader;               // 0x08
    AssetGuid mTexture;          // 0x10
    AssetGuid mMaterial;         // 0x20
    u64 mSceneKey[2];            // 0x30
    TSharedPtr<void> mUnk40;     // 0x40
    u32 mUnk50 = 1, mUnk54 = 1;  // 0x50
    u32 mPicture = 0;            // 0x58
    f32 mUnk5C;                  // 0x5C
    bool mUnk60;                 // 0x60, mUnk5C is not 0
    f32 mScale[3];               // 0x64
    ImageColor mColor;           // 0x70
    u16 mFlags;                  // 0x80
    u8 mUnk82;                   // 0x82
    u32 mUnk84;                  // 0x84
    u32 mUnk88;                  // 0x88
    f32 mClipMin[2];             // 0x8C
    f32 mClipMax[2];             // 0x94
    f32 mUnk9C[2];               // 0x9C, with mUnkA4
    bool mUnkA4 = false;         // 0xA4
    Mtx34 mUnkA8;                // 0xA8, with mUnkDC
    u32 mUnkD8;                  // 0xD8
    bool mUnkDC = false;         // 0xDC
};
OFFSET_ASSERT(QuadNodeDesc, mUnk5C, 0x5C);
OFFSET_ASSERT(QuadNodeDesc, mClipMin, 0x8C);
OFFSET_ASSERT(QuadNodeDesc, mUnkA4, 0xA4);
OFFSET_ASSERT(QuadNodeDesc, mUnkDC, 0xDC);
QuadNode* MakeQuadNode(const TSharedPtr<ImageScene>* scene, const QuadNodeDesc* desc, const Mtx34* transform,
                       bool isDrawn);  // 0x7100121A54
