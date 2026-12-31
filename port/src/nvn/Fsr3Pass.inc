// "Upscaling" with "FSR 3": the world is drawn smaller, each image shifted by another part of a pixel, and AMD FidelityFX Super Resolution 3.1
// puts the images together to a large one. Part of NvnGl.cpp, inside gl.
// It works on the light of the world, before the game's glow, its colours and the displays: those read the large texture in place of the
// small one. The order of the passes and what they are given follows ffx_fsr3upscaler.cpp of the SDK (licenses/AMD-FidelityFX-MIT.txt).
// The game keeps no motion of its things: what a pixel did is taken from its depth and the two cameras, so for things that stand still.
#include "Fsr3Shaders.inc"

// struct Fsr3 and gJitter: Fsr3State.inc
// How bright each place of the world is, kept for the image after: see kFsr3Changed
PassShader kFsr3Bright{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    float l = dot(max(texelFetch(image, ivec2(gl_FragCoord.xy), 0).rgb, vec3(0.0)), vec3(0.3, 0.6, 0.1));
    color = vec4(l / (1.0 + l));
})"};
GLuint ComputeProgram(const char* text, const char* problem) {
    const GLuint shader = glf.CreateShader(GL_COMPUTE_SHADER), p = glf.CreateProgram();
    glf.ShaderSource(shader, 1, &text, nullptr);
    glf.CompileShader(shader);
    glf.AttachShader(p, shader);
    glf.DeleteShader(shader);
    glf.LinkProgram(p);
    GLint ok = 0;
    glf.GetProgramiv(p, GL_LINK_STATUS, &ok);
    if (ok) return p;
    char log[1200] = "";
    glf.GetProgramInfoLog(p, sizeof(log), nullptr, log);
    port::Log("gl: %s: %s", problem, log);
    return 0;
}

// Where the pixel was in the image before, 0..1 of the picture against now, as far as the camera moved; and its depth as the SDK takes it:
// 0.1 / distance, 0 for the sky
PassShader kFsr3Motion{R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 1) uniform vec4 lens;  // tan of half the angles, [10] and [11] of the projection
layout(location = 2) uniform vec4 toRight; layout(location = 3) uniform vec4 toUp; layout(location = 4) uniform vec4 toAhead;
layout(location = 5) uniform vec4 place;  // size, shift of this image in pixels
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 motion;
layout(location = 1) out vec4 depth;
void main() {
    float d = texelFetch(depths, ivec2(gl_FragCoord.xy), 0).r;
    vec2 at = (gl_FragCoord.xy - place.zw) / place.xy;
    motion = vec4(0.0), depth = vec4(0.2);
    if (d < 0.046875) return;  // the arm cannon goes with the camera: MovePass knows more
    bool sky = d > 0.999999;
    float z = sky ? 5000.0 : lens.w / (lens.z + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
    vec4 p = vec4((at * 2.0 - 1.0) * lens.xy * z, z, 1.0);
    vec3 old = vec3(dot(toRight, p), dot(toUp, p), dot(toAhead, p));
    depth = vec4(sky ? 0.0 : min(0.1 / z, 0.95));
    if (old.z > 0.01) motion = vec4(old.xy / (lens.xy * old.z) * 0.5 + 0.5 - at, 0.0, 0.0);
})"};
// Sparks, shots and smoke have no motion of their own. They show in a brightness that nothing around the place had before: there the image
// before counts less
PassShader kFsr3Changed{R"(#version 450
layout(binding = 0) uniform sampler2D motion;
layout(binding = 1) uniform sampler2D now;
layout(binding = 2) uniform sampler2D before;
layout(location = 5) uniform vec4 place;  // size, how much further this image is shifted than the one before
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 changed;
void main() {
    ivec2 at = ivec2(gl_FragCoord.xy), there = ivec2(floor(gl_FragCoord.xy + texelFetch(motion, at, 0).xy * place.xy - place.zw));
    float least = 1e9, most = 0.0, l = texelFetch(now, at, 0).r;
    for (int y = -1; y <= 1; y++)
        for (int x = -1; x <= 1; x++) {
            float b = texelFetch(before, clamp(there + ivec2(x, y), ivec2(0), ivec2(place.xy) - 1), 0).r;
            least = min(least, b), most = max(most, b);
        }
    float off = max(max(least - l, l - most), 0.0) / (l + most + 0.02);
    changed = vec4(clamp(off * 8.0 - 0.2, 0.0, 0.9));
})"};

// Shots and sparks are a few pixels of very strong light that the image before had not. FSR mixes light on a scale that ends at 1, which
// leaves them ragged and with little of the game's glow around them. Where the mask says that something new shows and it is far brighter, the light of now comes through
PassShader kFsr3Sparks{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(binding = 1) uniform sampler2D now;
layout(binding = 2) uniform sampler2D changed;
layout(location = 1) uniform vec4 place;  // size of the world, shift of this image
layout(location = 2) uniform vec2 size;   // of the picture
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec4 c = texelFetch(image, ivec2(gl_FragCoord.xy), 0);
    vec2 at = gl_FragCoord.xy / size * place.xy + place.zw - 0.5, part = fract(at);
    ivec2 p = ivec2(floor(at)), last = ivec2(place.xy) - 1;
    vec4 light = vec4(0.0);  // rgb, how much of it is new
    for (int y = 0; y < 2; y++)
        for (int x = 0; x < 2; x++) {
            ivec2 q = clamp(p + ivec2(x, y), ivec2(0), last);
            light += vec4(max(texelFetch(now, q, 0).rgb, vec3(0.0)), texelFetch(changed, q, 0).r) * (x == 0 ? 1.0 - part.x : part.x) * (y == 0 ? 1.0 - part.y : part.y);
        }
    float n = max(light.r, max(light.g, light.b)), o = max(c.r, max(c.g, c.b));
    color = vec4(mix(c.rgb, light.rgb, clamp(light.a / 0.9, 0.0, 1.0) * smoothstep(1.1, 1.7, n / (o + 0.02))), c.a);
})"};

// The passes over the picture (weather, shafts, sky, ...) read the depth of the world and take a surface's slope from its neighbours: with the
// small depth, shifted in each image, the ground had stripes. This is the depth in the size of the picture, without the shift. On a
// surface (depth is linear over a plane) between the four around it, at an edge the nearest one
PassShader kFsr3Depth{R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 1) uniform vec4 place;  // size of the world, shift of this image
layout(location = 2) uniform vec4 lens;   // size of the picture, [10] and [11] of the projection
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 depth;
float Far(float d) { return lens.w / (lens.z + (d - 0.046875) / 0.953125 * 2.0 - 1.0); }
void main() {
    vec2 at = gl_FragCoord.xy / lens.xy * place.xy + place.zw - 0.5, part = fract(at);
    ivec2 p = ivec2(floor(at)), last = ivec2(place.xy) - 1;
    vec4 d;  // left and right below, left and right above
    for (int i = 0; i < 4; i++) d[i] = texelFetch(depths, clamp(p + ivec2(i & 1, i >> 1), ivec2(0), last), 0).r;
    float least = min(min(d.x, d.y), min(d.z, d.w)), most = max(max(d.x, d.y), max(d.z, d.w));
    bool one = least >= 0.0469 && most <= 0.999999 && Far(least) > Far(most) * 0.9;  // no arm cannon, no sky, no edge
    depth = vec4(one ? mix(mix(d.x, d.y, part.x), mix(d.z, d.w, part.x), part.y) : d[(part.x < 0.5 ? 0 : 1) + (part.y < 0.5 ? 0 : 2)]);
})"};

// "Sharpening" with FSR 3.1: its own last step (RCAS, after ffx_fsr1.h) on the world alone, before glow, colours and displays. Light has no
// upper end, the step needs one: it works on c / (1 + the brightest part of c)
PassShader kFsr3Sharp{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform float amount;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
vec3 At(ivec2 p) {
    vec3 c = max(texelFetch(image, clamp(p, ivec2(0), textureSize(image, 0) - 1), 0).rgb, vec3(0.0));
    return c / (1.0 + max(c.r, max(c.g, c.b)));
}
void main() {
    ivec2 p = ivec2(gl_FragCoord.xy);
    vec3 c = At(p), n = At(p + ivec2(0, -1)), s = At(p + ivec2(0, 1)), w = At(p + ivec2(-1, 0)), e = At(p + ivec2(1, 0));
    vec3 lo = min(min(n, s), min(w, e)), hi = max(max(n, s), max(w, e));
    vec3 room = max(-min(lo, c) / max(4.0 * hi, vec3(1.0 / 65536.0)), (1.0 - max(hi, c)) / min(4.0 * lo - 4.0, vec3(-1.0 / 65536.0)));
    float k = max(-0.1875, min(max(room.r, max(room.g, room.b)), 0.0)) * amount;
    c = clamp(((n + s + w + e) * k + c) / (4.0 * k + 1.0), 0.0, 0.9999);
    color = vec4(c / (1.0 - max(c.r, max(c.g, c.b))), 1.0);
})"};

float Halton(int index, int base) {
    float f = 1, sum = 0;
    for (; index > 0; index /= base) f /= (float)base, sum += f * (float)(index % base);
    return sum;
}
int Fsr3Phases(int from, int to) { return std::max(8, (int)(8.0f * (float)to * (float)to / ((float)from * (float)from))); }

bool Fsr3Programs() {
    if (gFsr3.program[0]) return true;
    static const char* const kText[Fsr3::kPasses] = {kFsr3_prepare_inputs, kFsr3_luma_pyramid, kFsr3_shading_change_pyramid, kFsr3_shading_change,
                                                     kFsr3_prepare_reactivity, kFsr3_luma_instability, kFsr3_accumulate};
    // NVIDIA's OpenGL has 8 image units, 12 are needed; Mesa's llvmpipe fell over its own memory in the second image
    if (!gVulkan) return port::Log("gl: FSR 3 works with Vulkan only"), false;
    static const char* const kProblem = "FSR 3 has no effect";
    for (int i = 0; i < Fsr3::kPasses; i++)
        if (!(gFsr3.program[i] = ComputeProgram(kText[i], kProblem))) return false;
    return true;
}

void Fsr3Clear(int t, std::initializer_list<float> v) {
    float color[4] = {};
    std::copy(v.begin(), v.end(), color);
    for (int level = 0; level < (t == Fsr3::kMips ? 1 + (int)std::log2(std::max(gFsr3.w, gFsr3.h) / 2) : 1); level++)
        glf.ClearTexImage(gFsr3.texture[t], level, GL_RGBA, GL_FLOAT, color);
}
bool Fsr3Textures(int w, int h, int toW, int toH) {
    Fsr3& f = gFsr3;
    if (f.w == w && f.h == h && f.toW == toW && f.toH == toH) return true;
    // Another size of the world alone (dynamic resolution): what is known of the images before goes on, scaled
    const bool goesOn = f.texture[0] && f.image && f.toW == toW && f.toH == toH;
    GLuint old[Fsr3::kTextures];
    std::copy(std::begin(f.texture), std::end(f.texture), old);
    const int oldW = f.w, oldH = f.h;
    glf.CreateTextures(GL_TEXTURE_2D, Fsr3::kTextures, f.texture);
    const int hw = std::max(1, w / 2), hh = std::max(1, h / 2), levels = 1 + (int)std::log2(std::max(hw, hh));
    const auto make = [&](int t, GLenum format, int tw, int th, int n = 1) { glf.TextureStorage2D(f.texture[t], n, format, tw, th); };
    for (int t : {Fsr3::kDepth, Fsr3::kDilatedDepth}) make(t, GL_R32F, w, h);
    for (int t : {Fsr3::kMotion, Fsr3::kDilatedMotion}) make(t, GL_RG16F, w, h);
    for (int t : {Fsr3::kFarthest, Fsr3::kLuma0, Fsr3::kLuma1}) make(t, GL_R16F, w, h);
    for (int t : {Fsr3::kAccum0, Fsr3::kAccum1}) make(t, GL_R8, w, h);
    for (int t : {Fsr3::kHistory0, Fsr3::kHistory1, Fsr3::kMasks}) make(t, GL_RGBA8, w, h);
    for (int t : {Fsr3::kColor0, Fsr3::kColor1}) make(t, GL_RGBA16F, toW, toH);
    make(Fsr3::kLocks, GL_R8, toW, toH);
    make(Fsr3::kPrevDepth, GL_R32UI, w, h);
    make(Fsr3::kMips, GL_RG16F, hw, hh, levels);
    make(Fsr3::kFarthestHalf, GL_R16F, hw, hh);
    make(Fsr3::kChanged, GL_R8, hw, hh);
    for (int t : {Fsr3::kBright0, Fsr3::kBright1}) make(t, GL_R16F, w, h);
    make(Fsr3::kReactive, GL_R8, w, h);
    make(Fsr3::kInfo, GL_RGBA32F, 1, 1);
    make(Fsr3::kAtomic, GL_R32UI, 1, 1);
    make(Fsr3::kLut, GL_R16F, 128, 1);
    float lut[128];
    for (int i = 0; i < 128; i++) {
        const float x = 2.0f * (float)i / 127.0f, a = 3.14159265358979f * x;
        lut[i] = x < 1e-6f ? 1.0f : std::sin(a) / a * (std::sin(0.5f * a) / (0.5f * a));
    }
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    glf.TextureSubImage2D(f.texture[Fsr3::kLut], 0, 0, 0, 128, 1, GL_RED, GL_FLOAT, lut);
    f.w = w, f.h = h, f.toW = toW, f.toH = toH;
    static GLuint from = 0, to = 0;
    if (!from) glf.CreateFramebuffers(1, &from), glf.CreateFramebuffers(1, &to);
    const auto keep = [&](std::initializer_list<int> list, int fw, int fh, int tw, int th) {
        for (int t : list) {
            glf.NamedFramebufferTexture(from, GL_COLOR_ATTACHMENT0, old[t], 0);
            glf.NamedFramebufferTexture(to, GL_COLOR_ATTACHMENT0, f.texture[t], 0);
            glf.BlitNamedFramebuffer(from, to, 0, 0, fw, fh, 0, 0, tw, th, GL_COLOR_BUFFER_BIT, fw == tw ? GL_NEAREST : GL_LINEAR);
        }
    };
    if (goesOn) {
        glf.Disable(GL_SCISSOR_TEST);
        keep({Fsr3::kAccum0, Fsr3::kAccum1, Fsr3::kLuma0, Fsr3::kLuma1, Fsr3::kHistory0, Fsr3::kHistory1, Fsr3::kBright0, Fsr3::kBright1}, oldW, oldH, w, h);
        keep({Fsr3::kColor0, Fsr3::kColor1}, toW, toH, toW, toH);
        keep({Fsr3::kInfo}, 1, 1, 1, 1);
    } else f.image = 0;
    if (old[0]) glf.DeleteTextures(Fsr3::kTextures, old);
    if (!f.motionFbo) glf.CreateFramebuffers(1, &f.motionFbo);
    glf.NamedFramebufferTexture(f.motionFbo, GL_COLOR_ATTACHMENT0, f.texture[Fsr3::kMotion], 0);
    glf.NamedFramebufferTexture(f.motionFbo, GL_COLOR_ATTACHMENT1, f.texture[Fsr3::kDepth], 0);
    const GLenum both[] = {GL_COLOR_ATTACHMENT0, GL_COLOR_ATTACHMENT1};
    glf.NamedFramebufferDrawBuffers(f.motionFbo, 2, both);
    if (!f.oneFbo) glf.CreateFramebuffers(1, &f.oneFbo);
    if (!f.constants) {
        glf.CreateBuffers(1, &f.constants), glf.CreateBuffers(1, &f.spd);
        glf.NamedBufferStorage(f.constants, sizeof(Fsr3Constants), nullptr, GL_DYNAMIC_STORAGE_BIT);
        glf.NamedBufferStorage(f.spd, 32, nullptr, GL_DYNAMIC_STORAGE_BIT);
    }
    if (static int lines = 0; ++lines <= 40) port::Log("gl: FSR 3.1: the world is %d x %d, the picture %d x %d", w, h, toW, toH);
    return true;
}

// row i of the change from this camera (right, up, ahead) to the one before
void CameraBefore(const WorldCmd& c, const WorldCmd& o, float to[3][4]) {
    const float *const now[3] = {c.right, c.up, c.back}, *const old[3] = {o.right, o.up, o.back};
    const float sign[3] = {1, 1, -1}, moved[3] = {c.eye[0] - o.eye[0], c.eye[1] - o.eye[1], c.eye[2] - o.eye[2]};
    const auto dot = [](const float* a, const float* b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; };
    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 3; k++) to[i][k] = dot(old[i], now[k]) * sign[i] * sign[k];
        to[i][3] = dot(old[i], moved) * sign[i];
    }
}

// `color`: the light of the world, all of it drawn; w x h of it from its corner
bool Fsr3Upscale(GpuState& g, GLuint color, GLuint depth, int w, int h, int toW, int toH) {
    Fsr3& f = gFsr3;
    static GLuint motion = 0, bright = 0, changed = 0;
    for (auto [program, text] : {std::pair{&motion, &kFsr3Motion}, {&bright, &kFsr3Bright}, {&changed, &kFsr3Changed}})
        if (!*program && !(*program = PassProgram(*text, "FSR 3 has no effect"))) return Fsr3Fail();
    if (!Fsr3Programs()) return Fsr3Fail();
    Fsr3Textures(w, h, toW, toH);
    const WorldCmd& cam = g.world;
    float to[3][4];
    CameraBefore(cam, f.before, to);
    const float moved = to[0][3] * to[0][3] + to[1][3] * to[1][3] + to[2][3] * to[2][3];
    const bool cut = f.present + 2 < gPresents || to[2][2] < 0.5f || moved > 100.0f || std::abs(cam.tanY / f.before.tanY - 1) > 0.3f;
    const bool reset = !f.image || cut;
    if (reset) f.image = 0;
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    for (GLuint i = 0; i < 3; i++) glf.Disablei(GL_BLEND, i);
    glf.ColorMaski(1, GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    using F = Fsr3;
    const int odd = (int)(f.image & 1);
    constexpr GLbitfield kAll = 0x8 /*TEXTURE_FETCH*/ | 0x20 /*SHADER_IMAGE_ACCESS*/ | 0x400 /*FRAMEBUFFER*/;
    if (reset) Fsr3Clear(F::kBright0, {0}), Fsr3Clear(F::kBright1, {0});
    const auto onto = [&](int t) {
        glf.NamedFramebufferTexture(f.oneFbo, GL_COLOR_ATTACHMENT0, f.texture[t], 0);
        glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, f.oneFbo);
    };
    onto(F::kBright0 + odd);
    PassDraw(bright, color, {0, 0, w, h});
    glf.ProgramUniform4f(motion, 1, cam.tanX, cam.tanY, cam.depthA, cam.depthB);
    for (int i = 0; i < 3; i++) glf.ProgramUniform4f(motion, 2 + i, to[i][0], to[i][1], to[i][2], to[i][3]);
    glf.ProgramUniform4f(motion, 5, (float)w, (float)h, gJitter[0], gJitter[1]);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, f.motionFbo);
    PassDraw(motion, depth, {0, 0, w, h});
    onto(F::kMotion);
    if (!reset && f.present + 1 == gPresents) MovePass(f.oneFbo, depth, w, h, std::sqrt(moved));
    onto(F::kReactive);
    glf.BindTextureUnit(2, f.texture[F::kBright1 - odd]), glf.BindSampler(2, PassSampler());
    glf.ProgramUniform4f(changed, 5, (float)w, (float)h, reset ? 0.0f : gJitter[0] - f.c.jitter[0], reset ? 0.0f : gJitter[1] - f.c.jitter[1]);
    PassDraw(changed, f.texture[F::kMotion], {0, 0, w, h}, f.texture[F::kBright0 + odd]);

    Fsr3Constants& c = f.c;
    const auto two = [](auto* a, auto x, auto y) { a[0] = x, a[1] = y; };
    if (reset) two(c.renderSize, w, h), two(c.upscaleSize, toW, toH), two(c.jitter, gJitter[0], gJitter[1]);
    two(c.renderBefore, c.renderSize[0], c.renderSize[1]), two(c.upscaleBefore, c.upscaleSize[0], c.upscaleSize[1]), two(c.jitterBefore, c.jitter[0], c.jitter[1]);
    two(c.renderSize, w, h), two(c.maxRender, w, h), two(c.upscaleSize, toW, toH), two(c.maxUpscale, toW, toH), two(c.jitter, gJitter[0], gJitter[1]);
    c.deviceToView[0] = -1.1920929e-7f, c.deviceToView[1] = 0.1f, c.deviceToView[2] = cam.tanX, c.deviceToView[3] = cam.tanY;
    two(c.motionScale, 1.0f, 1.0f), two(c.downscale, (float)w / (float)toW, (float)h / (float)toH), two(c.cancel, 0.0f, 0.0f);
    c.tanHalfFov = cam.tanX;
    c.sequence = (float)Fsr3Phases(w, toW);
    const auto now = std::chrono::steady_clock::now();
    c.deltaTime = std::clamp(std::chrono::duration<float>(now - f.time).count(), 0.001f, 0.1f), f.time = now;
    c.deltaPreExposure = c.toMeters = c.velocity = c.reactive = c.shading = 1;
    c.addedPerFrame = 1.0f / 3.0f, c.minDisocclusion = -1.0f / 3.0f;
    c.frame = (float)f.image;
    glf.NamedBufferSubData(f.constants, 0, sizeof(c), &c);
    // ffxSpdSetup for a rectangle at 0, 0
    const uint32_t groups[2] = {((uint32_t)w - 1) / 64 + 1, ((uint32_t)h - 1) / 64 + 1};
    const uint32_t spd[8] = {(uint32_t)std::min(std::floor(std::log2((float)std::max(w, h))), 12.0f), groups[0] * groups[1], 0, 0, (uint32_t)w, (uint32_t)h, 0, 0};
    glf.NamedBufferSubData(f.spd, 0, sizeof(spd), spd);

    const int accumRead = odd ? F::kAccum1 : F::kAccum0, accumWrite = odd ? F::kAccum0 : F::kAccum1;
    const int colorRead = odd ? F::kColor1 : F::kColor0, colorWrite = odd ? F::kColor0 : F::kColor1;
    const int historyRead = odd ? F::kHistory1 : F::kHistory0, historyWrite = odd ? F::kHistory0 : F::kHistory1;
    const int luma = odd ? F::kLuma1 : F::kLuma0, lumaBefore = odd ? F::kLuma0 : F::kLuma1;
    const uint32_t none[4] = {};
    if (reset) {
        for (int t : {F::kAccum0, F::kAccum1, F::kLuma0, F::kLuma1, F::kHistory0, F::kHistory1, F::kColor0, F::kColor1, F::kChanged}) Fsr3Clear(t, {0});
        Fsr3Clear(F::kInfo, {-1, 1, 0, 0});
    }
    Fsr3Clear(F::kMips, {0});
    Fsr3Clear(F::kLocks, {0});
    glf.ClearTexImage(f.texture[F::kPrevDepth], 0, GL_RED_INTEGER, GL_UNSIGNED_INT, none);
    glf.ClearTexImage(f.texture[F::kAtomic], 0, GL_RED_INTEGER, GL_UNSIGNED_INT, none);
    const auto texture = [&](GLuint unit, GLuint id) { glf.BindTextureUnit(unit, id), glf.BindSampler(unit, PassSampler()); };
    const auto read = [&](GLuint unit, int t) { texture(unit, f.texture[t]); };
    const auto write = [&](GLuint unit, int t, GLenum format, int level = 0) { glf.BindImageTexture(unit, f.texture[t], level, GL_FALSE, 0, GL_READ_WRITE, format); };
    const auto run = [&](int pass, GLuint block, uint32_t x, uint32_t y) {
        glf.BindBufferBase(GL_UNIFORM_BUFFER, block, f.constants);
        if (pass == F::kLuma || pass == F::kChangePyramid) glf.BindBufferBase(GL_UNIFORM_BUFFER, 12, f.spd);
        glf.UseProgram(f.program[pass]);
        glf.DispatchCompute(x, y, 1);
        glf.MemoryBarrier(kAll);
    };
    const auto mips = [&](GLuint first) {
        const int levels = 1 + (int)std::log2(std::max(std::max(1, w / 2), std::max(1, h / 2)));
        for (int i = 0; i < 6; i++) write(first + (GLuint)i, F::kMips, GL_RG16F, std::min(i, levels - 1));
    };
    const uint32_t gx = (uint32_t)(w + 7) / 8, gy = (uint32_t)(h + 7) / 8;
    glf.MemoryBarrier(kAll);
    read(0, F::kMotion), read(1, F::kDepth), texture(2, color);
    write(3, F::kDilatedMotion, GL_RG16F), write(4, F::kDilatedDepth, GL_R32F), write(5, F::kPrevDepth, GL_R32UI), write(6, F::kFarthest, GL_R16F), write(7, luma, GL_R16F);
    run(F::kInputs, 8, gx, gy);
    read(0, luma), read(1, F::kFarthest);
    write(2, F::kAtomic, GL_R32UI), write(3, F::kInfo, GL_RGBA32F), mips(4), write(10, F::kFarthestHalf, GL_R16F);
    run(F::kLuma, 11, groups[0], groups[1]);
    // the SDK clears neither between the two: the counter ends at 0 again
    read(0, luma), read(1, lumaBefore), read(2, F::kDilatedMotion), read(3, F::kInfo);
    write(4, F::kAtomic, GL_R32UI), mips(5);
    run(F::kChangePyramid, 11, groups[0], groups[1]);
    read(0, F::kMips), write(1, F::kChanged, GL_R8);
    run(F::kChange, 2, (uint32_t)(w / 2 + 7) / 8, (uint32_t)(h / 2 + 7) / 8);
    read(0, F::kPrevDepth), read(1, F::kDilatedMotion), read(2, F::kDilatedDepth), read(3, F::kReactive), read(4, F::kReactive), read(5, accumRead), read(6, F::kChanged);
    read(7, luma), read(8, F::kInfo);
    write(9, F::kMasks, GL_RGBA8), write(10, F::kLocks, GL_R8), write(11, accumWrite, GL_R8);
    run(F::kReactivity, 12, gx, gy);
    read(0, F::kInfo), read(1, F::kMasks), read(2, F::kDilatedMotion), read(3, F::kInfo), read(4, historyRead), read(5, F::kFarthestHalf), read(6, luma);
    write(7, historyWrite, GL_RGBA8), write(8, F::kFarthest, GL_R16F);  // its place is free again, as in the SDK
    run(F::kInstability, 9, gx, gy);
    read(0, F::kInfo), read(1, F::kMasks), read(2, F::kDilatedMotion), read(3, colorRead), read(4, F::kLut), read(5, F::kFarthestHalf), read(6, luma), read(7, F::kFarthest);
    texture(8, color);
    write(9, colorWrite, GL_RGBA16F), write(11, F::kLocks, GL_R8);
    static PassTarget out;
    if (!Prepare(out, GL_RGBA16F, toW, toH)) return Fsr3Fail();
    glf.BindImageTexture(10, out.texture, 0, GL_FALSE, 0, GL_WRITE_ONLY, GL_RGBA16F);
    run(F::kAccumulate, 12, (uint32_t)(toW + 7) / 8, (uint32_t)(toH + 7) / 8);
    f.large = out.texture;
    static GLuint sparks = 0;
    static PassTarget lit;
    if ((sparks || (sparks = PassProgram(kFsr3Sparks, "no sparks with FSR 3"))) && Prepare(lit, GL_RGBA16F, toW, toH)) {
        glf.ProgramUniform4f(sparks, 1, (float)w, (float)h, gJitter[0], gJitter[1]);
        glf.ProgramUniform2f(sparks, 2, (float)toW, (float)toH);
        read(2, F::kReactive);
        glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, lit.fbo);
        PassDraw(sparks, out.texture, {0, 0, toW, toH}, color);
        f.large = lit.texture;
    }
    static GLuint sharp = 0;
    static PassTarget crisp;
    if (const int much = port::settings::Value(port::settings::Sharpening))
        if ((sharp || (sharp = PassProgram(kFsr3Sharp, "no sharpening with FSR 3"))) && Prepare(crisp, GL_RGBA16F, toW, toH)) {
            glf.ProgramUniform1f(sharp, 1, std::exp2((float)much * 0.02f - 2.0f));  // as the SDK's 0..1
            glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, crisp.fbo);
            PassDraw(sharp, f.large, {0, 0, toW, toH});
            f.large = crisp.texture;
        }
    static GLuint deep = 0;
    static PassTarget depths;
    gLargeDepth.id = 0;
    if ((deep || (deep = PassProgram(kFsr3Depth, "the small depth stays with FSR 3"))) && Prepare(depths, GL_R32F, toW, toH)) {
        glf.ProgramUniform4f(deep, 1, (float)w, (float)h, gJitter[0], gJitter[1]);
        glf.ProgramUniform4f(deep, 2, (float)toW, (float)toH, cam.depthA, cam.depthB);
        glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, depths.fbo);
        PassDraw(deep, depth, {0, 0, toW, toH});
        gLargeDepth.id = depths.texture, gLargeDepth.width = (float)toW;
    }
    f.before = cam, f.present = gPresents, f.image++;
    DrawDone();
    InvalidateState();
    return true;
}

// from AmbientBefore: the first solid thing of the world with light
void Fsr3Begin(const GpuState& g) {
    Fsr3& f = gFsr3;
    f.color = g.targets.colors[0].texture, f.depth = g.targets.depth.texture;
    f.view[0] = (int)g.viewports[0][2], f.view[1] = (int)g.viewports[0][3];
    f.drawn = true, f.done = false;
}

bool Fsr3Reading(GpuState& g, GlProgram* p, const GlTexture* color) {
    for (const GlProgram::Tex& t : p->textures) {
        int slot;
        const TextureEntry* const e = TextureEntryOf(g, t, &slot, nullptr);
        if (e && TextureFor(EntryState(e)) == color) return true;
    }
    return false;
}
// Before the draw that turns the finished light of the world into the picture: from here on the large texture stands in for it (BindResources).
// The world is read before that too, for what glass and heat bend: into a small texture, while smoke and glass are still to come
void Fsr3Before(GpuState& g, GlProgram* p) {
    Fsr3& f = gFsr3;
    if (!f.drawn || f.done || !Fsr3On() || !g.world.depthB) return;
    if (g.targets.numColors && g.targets.colors[0].texture == f.color) return;
    const int toW = (int)g.viewports[0][2], toH = (int)g.viewports[0][3];
    if (!(g.viewportsSet & 1) || g.targets.numColors != 1 || toW < f.view[0] || toH < f.view[1]) return;
    GlTexture* const color = TextureFor(TextureOf(static_cast<const NVNtexture*>(f.color)));
    GlTexture* const depth = TextureFor(TextureOf(static_cast<const NVNtexture*>(f.depth)));
    if (!color || !depth || color->target != GL_TEXTURE_2D || depth->target != GL_TEXTURE_2D || !Fsr3Reading(g, p, color)) return;
    // the scan visor copies the light of the world, all of it, and colours the world with that before the hand is drawn: light too, no picture
    if (const GlTexture* const to = TextureFor(TextureOf(g.targets.colors[0].texture)); !to || to->format.internal == color->format.internal) return;
    f.done = true, f.shown = toW;
    vk::MarkUpscale(true);
    if (Fsr3Upscale(g, color->id, depth->id, f.view[0], f.view[1], toW, toH)) f.small = color->id;
    vk::MarkUpscale(false);
}
void Fsr3Present() {  // the next image: another shift
    Fsr3& f = gFsr3;
    f.drawn = f.done = false, f.small = 0, gLargeDepth.id = 0;
    MovePresent();
    gFsr3On = port::Fsr3Share() > 0;
    gJitter[0] = gJitter[1] = 0;
    if (!Fsr3On() || !f.shown) return;
    const int k = (int)(gPresents % (uint64_t)Fsr3Phases(f.view[0], f.shown)) + 1;
    gJitter[0] = Halton(k, 2) - 0.5f, gJitter[1] = Halton(k, 3) - 0.5f;
}

// "Dynamic Resolution" (port/DynamicScale.h). Vulkan only: OpenGL cannot tell the card's work from its waiting
void ScalePresent() {
    using namespace port;
    static ScaleRule rule;
    static bool on = false;
    static int lines = 0;
    static uint64_t draws = 0, worked = 0;
    static const int forced = EnvInt("MP4_DYNAMIC", 0);  // tests: the time an image has, in ms; -n: another size every n images
    const bool want = gVulkan && (forced || settings::Value(settings::DynamicScale));
    if (want != on) on = want, worked = vk::Times().busy, rule.Reset(), SetDynamicSide(100);
    if (!on) return;
    const uint64_t busy = vk::Times().busy;  // of images one to three ago
    const double ms = (double)(busy - std::exchange(worked, busy)) / 1e6;
    const uint64_t here = gDrawsAsked - std::exchange(draws, gDrawsAsked.load());
    if (here < 60 || LoadingScreen()) return;  // a film, a menu without a world
    if (forced < 0) {
        static int images = 0;
        if (++images % -forced) return;
        SetDynamicSide(DynamicSide() > 50 ? DynamicSide() - 10 : 100);
        if (++lines <= 60) port::Log("gl: dynamic resolution: the world at %d %% per side", DynamicSide());
        return;
    }
    const int fps = settings::Value(settings::FrameRate), hz = DisplayRefreshRate();
    const int before = rule.Side();
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();
    const int side = rule.Next(ms, forced > 0 ? forced : 1000.0 / (fps > 0 ? fps : hz > 0 ? hz : 60), now);
    if (side == before) return;
    SetDynamicSide(side);
    if (++lines <= 60) port::Log("gl: dynamic resolution: the world at %d %% per side (the card worked %.1f ms per image)", side, rule.Average());
}
