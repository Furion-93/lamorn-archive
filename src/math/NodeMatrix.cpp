// The matrix of a transform node (include/math/Transform.h). Names are guesses.
#include "math/Transform.h"
#include "util/Product.h"

extern const Matrix34 kIdentityMatrix34;  // 0x71013C0168
extern "C" void* memcpy(void* dst, const void* src, size_t n);

void BuildNodeMatrix(OptionalMatrix34* out, TransformSource* source, const TransformNode* node) {
    if (node->mMode == 0) {
        bool wasValid = out->mValid;
        memcpy(&out->mMatrix, &kIdentityMatrix34, sizeof(Matrix34));
        if (!wasValid)
            out->mValid = 1;
    } else if (node->mMode == 2) {
        SourceTransform t = source->GetTransform(node);
        f32* o = &out->mMatrix.m[0][0];
        f32 a = t.mQuat[0], b = t.mQuat[1], c = t.mQuat[2], d = t.mQuat[3];
        o[3] = 0.0f;
        bool wasValid = out->mValid;
        o[7] = 0.0f;
        o[11] = 0.0f;
        f32 b2 = b + b;
        f32 c2 = c + c;
        f32 ad = a * (d + d);
        f32 dd = d * (d + d);
        f32 one = 1.0f - Product(b, b2);
        o[8] = Product(b2, d) - Product(a, c2);
        o[9] = Product(a, b2) + Product(c2, d);
        o[0] = (1.0f - Product(c, c2)) - dd;
        o[1] = Product(b2, c) - ad;
        o[2] = Product(b2, d) + Product(a, c2);
        o[4] = Product(b2, c) + ad;
        o[5] = one - dd;
        o[6] = Product(c2, d) - Product(a, b2);
        o[10] = one - Product(c, c2);
        if (!wasValid)
            out->mValid = 1;
    } else {
        out->mValid = 0;
    }
}
