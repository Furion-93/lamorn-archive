// Writing a 3x4 transform (rows of x, y, z, translation) to an output stream. Names are guesses.
#include "game/OutputStream.h"

struct Transform34 {
    f32 m[3][4];
    void PutTo(COutputStream& out) const;  // 0x7100D4D570
};

// 0x7100D4D570
void Transform34::PutTo(COutputStream& out) const {
#pragma clang loop unroll(full)
    for (s32 i = 0; i < 3; i++)
#pragma clang loop unroll(full)
        for (s32 j = 0; j < 4; j++)
            out.WriteFloat(m[i][j]);
}
