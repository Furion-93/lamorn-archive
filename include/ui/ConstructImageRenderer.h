#pragma once
// ImageRenderer's constructor, inline, for the sources that make a renderer.
#include "ui/ImageRenderer.h"
#include "util/VectorInsert.h"

extern const ImageColor kWhite __asm__("g_71013D47EC");         // 0x71013D47EC
extern const Aabb kEmptyBounds __asm__("g_710199BAD4");         // 0x710199BAD4

// The constructors, written out: those of the language would set the vtables of this build, not the game's.
[[gnu::always_inline]] static inline void ConstructBase(ImageRenderer* self, const TSharedPtr<ImageSource>& source) {
    new (&self->mSource) TSharedPtr<ImageSource>(source);
    *(void**)self = vt_ImageRendererBase;
}

[[gnu::always_inline]] static inline void Construct(ImageRenderer* self, const TSharedPtr<ImageSource>& source) {
    ConstructBase(self, source);
    *(void**)self = vt_ImageRenderer;
    self->mOwner = nullptr;
    new (&self->mNode) TSharedPtr<ImageNode>();
    self->mFlags = (self->mFlags & 0xC0) | ImageRenderer::kActive | ImageRenderer::kVisible |
                   ImageRenderer::kUseOwnTimeStep;
    self->mChangedParams = 0;
    self->mExtraTransform.mIsSet = false;
    self->mParam0 = kWhite;
    self->mParam4 = kWhite;
    self->mParam1 = kWhite;
    self->mParam2 = kWhite;
    self->mColor = kWhite;
    self->mBounds = kEmptyBounds;
    new (&self->mScene) TSharedPtr<ImageScene>();
}
