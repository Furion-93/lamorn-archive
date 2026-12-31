#pragma once
// The trigger box that gives its targets a value by how far the player has come through it (type 0xC5BFD655,
// world/BoxBlend0C39B0.cpp). Names are guesses.
#include "game/ComponentParts.h"
#include "game/components/FreedTargets.h"
#include "util/String.h"

struct AudioVec3;
struct EntityWorld;

struct alignas(64) BlendBox : Component {
    explicit BlendBox(ComponentCreateDesc* desc);
    ~BlendBox() __asm__("Fn_7100BD0008");  // 0x7100BD0008

    // is the point in the box?
    bool Contains(const AudioVec3& point) const;
    // where it is along z, 0 and 1 are the ends of the box
    f32 GetPlaceAlong(const AudioVec3& point) const;

    void Update(EntityWorld* world) __asm__("fn_71000C39B0");  // 0x71000C39B0

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;          // 0x040
    ComponentUnique mObject = {nullptr};  // 0x080
    u8 mUnk88;                            // 0x088
    bool mUnk89 = false;                  // 0x089
    bool mIsPlayerInside = false;         // 0x08A
    bool mNeedsRefresh = false;           // 0x08B
    ComponentTransform mBox;              // 0x08C
    Vec3 mHalfSize = {};                  // 0x0BC
    ComponentTransform mTransform2;       // 0x0C8
    Vec3 mUnkF8 = {};                     // 0x0F8
    u8 _104[0x108 - 0x104];
    PodArray mUnk108;                                      // 0x108
    PodArray mUnk118;                                      // 0x118
    InlineUnique<FreedBlendTargets> mTargets = {nullptr};  // 0x128
    f32 mValue = 0.0f;                                     // 0x130
};
SIZE_ASSERT(BlendBox, 0x140);
