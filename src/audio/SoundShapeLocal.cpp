// The box transform of the sound shapes, in a file of its own: the original does not know that it
// leaves memory alone (ShapeDistance reloads the fade widths after the call). Names are guesses.
#include "audio/SoundShape.h"
#include "math/Vectors.h"

struct OrientedBox {
    f32 mTransform[3][4];
    f32 mExtent[3];
};

// 0x71007A8B98: p in the box's frame
AudioVec3 ToLocal(const OrientedBox* box, const AudioVec3* p) {
    const f32(*m)[4] = box->mTransform;
    AudioVec3 d = vec::Sub(*p, {m[0][3], m[1][3], m[2][3]});
    return {vec::Dot({m[0][0], m[1][0], m[2][0]}, d), vec::Dot({m[0][1], m[1][1], m[2][1]}, d),
            vec::Dot({m[0][2], m[1][2], m[2][2]}, d)};
}
