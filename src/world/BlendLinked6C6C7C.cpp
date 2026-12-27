// Drives the objects that a component is linked to: a curve over the component's time gives the strength from 0 to 1,
// another linked object the place that it comes from. At strength 0 the objects are put at rest. What is driven is not
// known (Fn_7100434960). Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityLookup.h"
#include "game/RangedCurve.h"
#include "math/Transform.h"
#include "math/Vectors.h"
#include "ui/LinkIterator.h"
#include "util/String.h"

static constexpr u32 kLinkDriven = 0x15739134;
static constexpr u32 kLinkOrigin = 0x5061ED8F;
extern const f32 kEpsilon __asm__("g_71013BEEAC");                  // 0x71013BEEAC, 1e-5
extern const void* const kAnyLinkVtable[] __asm__("g_71017BDB50");  // 0x71017BDB50

struct DriverProps {
    u8 _00[8];
    RangedCurve mStrength;  // 0x08
    String mName;           // 0x38
    u32 m50;                // 0x50
    f32 m54;                // 0x54
    f32 m58;                // 0x58, only with an origin
    f32 m5C;                // 0x5C, only with an origin
};

struct LinkedDriver : CEntityComponent {
    void Update(EntityWorld* world)
        __asm__("_Z17BlendLinked6C6C7CP10Comp6C6C7CP11World6C6C7C");  // 0x71006C6C7C

    u8 _28[8];
    DriverProps* mProps;  // 0x30
    u8 _38[0x48];
    f32 mTime;  // 0x80
};

struct AnyLink {
    const void* mVtable;
};
OptionalMatrix34 GetLinkedMatrix(EntityWorld* world, CEntityComponent* self, u32 kind, AnyLink* filter)
    __asm__("fn_7100128170");  // 0x7100128170

// a copy of a string that keeps its characters
struct NameRef {
    NameRef(const String& name) : mData(name.mData), mBuffer(name.mBuffer), mLength(name.mLength) {
        if (mBuffer)
            __atomic_add_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    }
    ~NameRef() {
        if (mBuffer && __atomic_sub_fetch(&mBuffer->refCount, 1, __ATOMIC_SEQ_CST) == 0)
            Free(mBuffer);
    }

    const char* mData;
    StringBuffer* mBuffer;
    size_t mLength;
};

struct DriveArgs {
    DriveArgs(f32 strength, const AudioVec3& origin, f32 a, f32 b, const DriverProps* props)
        : mStrength(strength),
          mOrigin(origin),
          m10(a),
          m14(b),
          m18(props->m54),
          m1C(props->m50),
          mHasName(props->mName.mLength != 0),
          mName(props->mName),
          m50(false) {}

    f32 mStrength;      // 0x00
    AudioVec3 mOrigin;  // 0x04
    f32 m10;
    f32 m14;
    f32 m18;
    u32 m1C;
    bool mHasName;  // 0x20
    NameRef mName;  // 0x28
    u8 _40[0x10];
    bool m50;
};

void Drive(EntityWorld* world, EntityBase* object, DriveArgs* args) __asm__("Fn_7100434960");  // 0x7100434960
void PutAtRest(EntityBase* object) __asm__("Fn_7100661B00");                                   // 0x7100661B00

// M: the original keeps the clamp / wrap blocks and the matrix translation load out of line (layout)
// 0x71006C6C7C
void LinkedDriver::Update(EntityWorld* world) {
    if (!HasLinkOfKind(mDef, kLinkDriven))
        return;

    DriverProps* props = mProps;
    f32 strength = vec::Clamp(props->mStrength.Evaluate(mTime), 0.0f, 1.0f);

    AudioVec3 origin = {0.0f, 0.0f, 0.0f};
    AnyLink filter = {kAnyLinkVtable};
    OptionalMatrix34 matrix = GetLinkedMatrix(world, this, kLinkOrigin, &filter);
    bool hasOrigin = matrix.mValid;
    if (hasOrigin)
        origin = {matrix.mMatrix.m[0][3], matrix.mMatrix.m[1][3], matrix.mMatrix.m[2][3]};

    LinkKindQuery query(this, (StateContext*)world, kLinkDriven);
    for (LinkCursor it = LinkCursor::First(&query); !it.IsAtEnd();
         FindLink(it.mQuery, &it, it.mEnd, &it.mTargets)) {
        EntityBase* object = FindLiveEntity(world, it.mTargets.mHandle);
        if (!object)
            continue;
        if (__builtin_fabsf(strength) < kEpsilon) {
            PutAtRest(object);
        } else {
            DriveArgs args(strength, origin, hasOrigin ? props->m58 : 0.0f, hasOrigin ? props->m5C : 0.0f, props);
            Drive(world, object, &args);
        }
    }
}
