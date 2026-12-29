#pragma once
// The functions of src/math that several files call. Names are guesses; the symbols keep the names that the functions
// had first. Angles are in radians.
#include "math/Types.h"

// --- vectors
f32 Vec3Length(const Vec3* v);       // 0x7100482E10
Vec3 SafeNormalized(const Vec3* v);  // 0x710034ACF4, 0 for a vector that is too short
bool NearlyEqual(const Vec3& a, const Vec3& b, f32 eps) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");  // 0x71002570A0
f32 AngleBetween(const Vec3& a, const Vec3& b) __asm__("_Z12AngleBetweenRK5Vec3fS1_");               // 0x71002570E8
bool WithinAngle(const Vec3& a, const Vec3& b, const f32& angle)
    __asm__("_Z11WithinAngleRK4Dir3S1_RKf");  // 0x71006FB338
f32 AngleBetween2D(const Vec2& a, const Vec2& b) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");  // 0x710031711C
bool WithinAngle2D(const Vec2& a, const Vec2& b, const f32& angle)
    __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");  // 0x71006CE0D4
Vec2 SafeNormalized2D(const Vec2* v) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");               // 0x71005980CC
Vec3 CrossProduct(const Vec3* a, const Vec3* b) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");       // 0x7100650E90
Vec3 Project(const Vec3* v, const Vec3* onto) __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");       // 0x71005CF5C4
Vec3 WithoutPartAlong(const Vec3* v, const Vec3* axis) __asm__("_Z12RejectFF8310PK5Vec3fS1_");      // 0x7100FF8310
f32 PitchOf(const Vec3* direction) __asm__("_Z7PitchOfPK9Dir650BD0");                               // 0x7100650BD0
// `from` turned towards `to` by at most `angle`
Vec3 RotateToward(const Vec3* from, const Vec3* to, const f32* angle) __asm__(
    "_Z18RotateToward26FD54PK9AudioVec3S1_PKf");  // 0x710026FD54

// --- quaternions
Quat QuatMul(const Quat& a, const Quat& b) __asm__("_Z7QuatMulRK5QuatWS1_");        // 0x7100277CE4
Vec3 QuatRotate(const Quat& q, const Vec3& v) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");  // 0x71001FC7D0
Vec3 QuatAxisX(const Quat& q) __asm__("_Z9QuatAxisXRK5QuatW");                      // 0x710031CE58
Vec3 QuatAxisZ(const Quat& q) __asm__("_Z15QuatAxisZ7AA5E4RK5Quat4");  // 0x71007AA5E4
Matrix34 QuatToMatrix(const Quat& q) __asm__("_Z12QuatToMatrixRK5QuatW");           // 0x71002AC088
Quat RotationToQuat(const Matrix34& m);                                             // 0x7100088B58
Quat RotationToQuat(const Matrix33& m) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");  // 0x7100113A7C
// the shortest rotation from `from` to `to`
Quat RotationBetween(const Vec3* from, const Vec3* to) __asm__("Fn_71001EE140");  // 0x71001EE140
Quat RotateTowardLimited(const Vec3* from, const Vec3* to, const f32* maxAngle) __asm__(
    "_Z19RotateTowardLimitedPK11Vec3_650E90S1_PKf");  // 0x71001EDDCC
Quat QuatSlerp(f32 t, const Quat* a, const Quat* b) __asm__("_Z9QuatSlerpfPK5Quat4S1_");             // 0x710006EC7C
Quat QuatNlerp(const Quat& a, const Quat& b, f32 t) __asm__("_Z15QuatNlerp88304CRK10Quat88304CS1_f");  // 0x710088304C

// --- matrices
Matrix34 Multiply(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");  // 0x71005712F8
Vec3 TransformPoint(const Matrix34& m, const Vec3& point) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");  // 0x710040C238
// without the translation
Vec3 RotateVector(const Matrix34* m, const Vec3* v) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");  // 0x71005A1330
// z looks from `eye` to `target`; the identity at `eye` if they are closer than minLength; the game always
// passes the same number
Matrix34 LookAt(const Vec3* eye, const Vec3* target, const Vec3* up,
                f32 minLength = 1.9073486e-06f) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC
Matrix34 MatrixFromColumns(const Vec3* x, const Vec3* y, const Vec3* z, const Vec3* translation) __asm__(
    "_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");  // 0x7100650EBC
Matrix34 WithTranslation(const Matrix34& m, const f32* translation)
    __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");  // 0x710040C28C
Matrix34 TranslationMatrix(const Vec3& t) __asm__("_Z17TranslationMatrixRK5Vec3f");  // 0x710020DF60
Matrix34 AxisAngleMatrix(const Vec3& axis, const f32& angle)
    __asm__("_Z18AxisAngleMtx726708RK10Vec3726708RKf");  // 0x7100726708
Matrix33 RotationY(const f32& angle) __asm__("_Z15RotationY633694RKf");  // 0x7100633694

// --- numbers
f64 InvSqrtRefined(f64 x) __asm__("_Z20InvSqrtRefinedB44950d");      // 0x7100B44950

// --- vectors
void NormalizeInPlace(AudioVec3* v) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");  // 0x710066BAEC
AudioVec3 SafeDelta(const AudioVec3* a, const AudioVec3* b)
    __asm__("_Z15SafeDeltaA93D30PK9AudioVec3S1_");  // 0x7100A93D30
