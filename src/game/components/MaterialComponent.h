#pragma once
// The component that gives an image its material (type 0x27807E39, see ui/ImageWidget.cpp). Names
// are guesses.
#include "game/ComponentParts.h"

struct PlacementMaterial;

struct alignas(64) MaterialComponent : Component {
    // an asset with a material
    struct Resource {
        u8 _00[0x38];
        TSharedPtr<PlacementMaterial> mMaterial;  // 0x38
    };

    explicit MaterialComponent(ComponentCreateDesc* desc);

    [[gnu::always_inline]] TSharedPtr<PlacementMaterial> GetMaterial() const {
        PlacementMaterial* material = nullptr;
        RefCounted* owner = &gNullResource;
        if (mResource) {
            material = mResource->mMaterial.mPtr;
            owner = mResource->mMaterial.mOwner;
        }
        owner->AddRef();
        return TSharedPtr<PlacementMaterial>(material, owner, TSharedPtr<PlacementMaterial>::AdoptTag());
    }

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;    // 0x40
    ComponentListener mListener2;   // 0x80
    Resource* mResource = nullptr;  // 0xC0
    ComponentPlayback mPlayback;    // 0xC8
    bool mUnkE0 = false;            // 0xE0
    bool mUnkE1 = false;            // 0xE1
};
SIZE_ASSERT(MaterialComponent, 0x100);
