// The box transform of the sound shapes, in a file of its own: the original does not know that it
// leaves memory alone (ShapeDistance reloads the fade widths after the call). Names are guesses.
#include "audio/SoundShape.h"
#include "math/MatrixMath.h"
#include "math/Vectors.h"

struct OrientedBox {
    f32 mTransform[3][4];
    f32 mExtent[3];
};

// 0x71007A8B98: p in the box's frame
AudioVec3 ToLocal(const OrientedBox* box, const AudioVec3* p) {
    const f32(*m)[4] = box->mTransform;
    AudioVec3 d = *p - PositionOf(m);
    return {vec::Dot(LeftOf(m), d), vec::Dot(UpOf(m), d),
            vec::Dot(ForwardOf(m), d)};
}
