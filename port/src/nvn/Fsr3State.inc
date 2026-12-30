// What Fsr3Pass.inc keeps from image to image. Part of NvnGl.cpp, inside gl.
struct Fsr3Constants {  // cbFSR3UPSCALER_t
    int renderSize[2], renderBefore[2], upscaleSize[2], upscaleBefore[2], maxRender[2], maxUpscale[2];
    float deviceToView[4], jitter[2], jitterBefore[2], motionScale[2], downscale[2], cancel[2];
    float tanHalfFov, sequence, deltaTime, deltaPreExposure, toMeters, frame, velocity, reactive, shading, addedPerFrame, minDisocclusion, _pad[3];
};
static_assert(sizeof(Fsr3Constants) == 160);
struct Fsr3 {
    enum Pass { kInputs, kLuma, kChangePyramid, kChange, kReactivity, kInstability, kAccumulate, kPasses };
    // what the shaders read and write; the ones with two are swapped with every image
    enum Tex { kDepth, kMotion, kReactive, kLut, kInfo, kAtomic, kDilatedDepth, kDilatedMotion, kPrevDepth, kFarthest, kFarthestHalf, kChanged,
               kLocks, kMips, kMasks, kAccum0, kAccum1, kLuma0, kLuma1, kHistory0, kHistory1, kColor0, kColor1, kBright0, kBright1, kTextures };
    GLuint program[kPasses] = {}, texture[kTextures] = {}, constants = 0, spd = 0, motionFbo = 0, oneFbo = 0;
    int w = 0, h = 0, toW = 0, toH = 0;
    Fsr3Constants c = {};
    WorldCmd before = {};
    uint64_t image = 0;     // count of images put together
    uint64_t present = 0;   // gPresents of the last one
    // of the image being made
    const void *color = nullptr, *depth = nullptr;  // the game's textures of the world, known from the image before
    int view[2] = {};       // their part that is drawn
    int shown = 0;          // width of the picture
    bool drawn = false, done = false;
    GLuint large = 0;       // the result
    GLuint small = 0;       // the world's texture that the large one stands in for
    std::chrono::steady_clock::time_point time;
} gFsr3;
bool gFsr3On = false;  // the player may switch it at any moment: only between two images
bool Fsr3On() { return gFsr3On; }
int EdgeSmoothing() { return gFsr3On ? 0 : port::settings::Value(port::settings::Smoothing); }  // it has smooth edges, twice only blurs
int PictureSharpening() { return gFsr3On ? 0 : port::settings::Value(port::settings::Sharpening); }  // kFsr3Sharp does it for the world
bool Fsr3Fail() { return port::Fsr3Failed(), false; }
float gJitter[2] = {};  // of the image being made, in pixels of the world
// The draw is one of the world's (its colour, or the depth before that): ApplyViewportScissor shifts it by gJitter
bool Fsr3World(const GpuState& g) {
    const Fsr3& f = gFsr3;
    if (!f.depth || g.targets.depth.texture != f.depth || !(g.depthStencil.flags & 1) || !(g.viewportsSet & 1)) return false;
    const float* const v = g.viewports[0];
    return v[0] == 0 && v[1] == 0 && (int)v[2] == f.view[0] && (int)v[3] == f.view[1];
}
// Added to the mip level of the world's textures: the game chooses it for the small size, this gives the one of the large picture.
// AMD's guide takes 1 more off. Not here: small lamps in the distance turned from white to cyan, away from the look at full size
float Fsr3Finer(const GpuState& g) {
    const Fsr3& f = gFsr3;
    return gFsr3On && f.shown && Fsr3World(g) ? std::log2((float)f.view[0] / (float)f.shown) : 0.0f;
}
