// The steps of our own on the way into the window. Part of NvnGl.cpp.
// ---- a step of our own over the window: one triangle over a rectangle, with the texture in it
// uniform 0 (int): row 0 of the texture is at the top. The fragment shader gets `pos`, 0..1 over the rectangle
std::atomic<uint64_t> gOwnLate{0};  // begun by the picture that needed them
std::atomic<bool> gOwnDone{false};
// All of them are known from the start and get their programs in the background (OwnPrograms), else the first storm, say, would wait for the driver
struct PassShader {
    const char* fragment;
    const char* vertex;
    GLuint program = 0;  // begun, for PassProgram
    bool begun = false, there = false;
    PassShader(const char* f, const char* v = nullptr) : fragment(f), vertex(v) { All().push_back(this); }
    static std::vector<PassShader*>& All() {
        static std::vector<PassShader*> all;
        return all;
    }
};
void BeginPassProgram(PassShader& s) {
    static const char* const kVertex = R"(#version 450
layout(location = 0) uniform int uFlip;
layout(location = 0) out vec2 pos;
void main() {
    vec2 p = vec2((gl_VertexID & 1) * 2, (gl_VertexID & 2));
    gl_Position = vec4(p * 2 - 1, 0, 1);
    pos = vec2(p.x, uFlip != 0 ? 1 - p.y : p.y);
})";
    s.begun = true;
    s.program = glf.CreateProgram();
    for (const auto& [stage, source] : {std::pair{(GLenum)GL_VERTEX_SHADER, s.vertex ? s.vertex : kVertex}, std::pair{(GLenum)GL_FRAGMENT_SHADER, s.fragment}}) {
        const GLuint shader = glf.CreateShader(stage);
        glf.ShaderSource(shader, 1, &source, nullptr);
        glf.CompileShader(shader);
        glf.AttachShader(s.program, shader);
        glf.DeleteShader(shader);
    }
    glf.LinkProgram(s.program);
}
GLuint PassProgram(PassShader& s, const char* problem) {  // 0: it does not work, the log says `problem`
    if (!s.begun) BeginPassProgram(s), gOwnLate++;
    const GLuint program = std::exchange(s.program, 0);
    s.begun = false, s.there = true;
    GLint ok = 0;
    glf.GetProgramiv(program, GL_LINK_STATUS, &ok);
    if (ok) return program;
    char log[800] = "";
    glf.GetProgramInfoLog(program, sizeof(log), nullptr, log);
    port::Log("gl: %s: %s", problem, log);
    glf.DeleteProgram(program);
    return 0;
}
// Once per present, unless the renderer is software (its programs are machine code in this process) or MP4_OWN_AHEAD=0 (1: always): one more
// begins, and with Vulkan the driver gets the shaders of those that are linked, for the state PassState sets
void OwnPrograms() {
    static std::vector<PassShader*> linking;
    if (gOwnDone) return;
    if (const int set = EnvInt("MP4_OWN_AHEAD", -1); !set || (set < 0 && (gMode != Mode::Sdl || gSoftwareRenderer || !gParallelCompile))) return;
    for (size_t i = 0; i < linking.size(); i++) {
        PassShader& s = *linking[i];
        GLint complete = GL_TRUE;
        if (s.program) glf.GetProgramiv(s.program, 0x91B1 /*GL_COMPLETION_STATUS_KHR*/, &complete);
        if (!complete) continue;
        if (gVulkan && s.program) vk::PrepareProgram(s.program, 2 << 2, vk::Asks::Room);
        linking.erase(linking.begin() + (ptrdiff_t)i--);
    }
    for (PassShader* s : PassShader::All()) {
        if (s->begun || s->there) continue;
        BeginPassProgram(*s);
        linking.push_back(s);
        return;
    }
    gOwnDone = linking.empty();
}
void PassState() {  // state the game set: InvalidateState (Present) has every draw set its own again
    for (GLenum cap : {GL_DEPTH_TEST, GL_STENCIL_TEST, GL_CULL_FACE, GL_BLEND, GL_COLOR_LOGIC_OP, GL_RASTERIZER_DISCARD, GL_SAMPLE_MASK,
                       GL_SAMPLE_ALPHA_TO_COVERAGE, GL_DEPTH_CLAMP, GL_POLYGON_OFFSET_FILL, GL_PRIMITIVE_RESTART})
        glf.Disable(cap);
    for (GLuint i = 0; i < 8; i++) glf.Disable(GL_CLIP_DISTANCE0 + i);
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    glf.PolygonMode(GL_FRONT_AND_BACK, GL_FILL);
    glf.ClipControl(GL_LOWER_LEFT, GL_NEGATIVE_ONE_TO_ONE);
}
GLuint PassSampler() {
    static GLuint sampler = 0;
    if (!sampler) {
        glf.CreateSamplers(1, &sampler);
        glf.SamplerParameteri(sampler, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glf.SamplerParameteri(sampler, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glf.SamplerParameteri(sampler, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glf.SamplerParameteri(sampler, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glf.SamplerParameteri(sampler, 0x8A48 /*TEXTURE_SRGB_DECODE_EXT*/, 0x8A4A /*SKIP_DECODE_EXT*/);  // the stored values, as the copy
    }
    return sampler;
}
void PassDraw(GLuint program, GLuint texture, const port::Rect& to, GLuint second = 0, GLuint own = 0) {  // own: a sampler, else the one of all passes
    static GLuint vao = 0;
    const GLuint sampler = own ? own : PassSampler();
    if (!vao) glf.CreateVertexArrays(1, &vao);
    glf.Viewport(to.x, to.y, to.w, to.h);
    glf.UseProgram(program);
    glf.BindVertexArray(vao);
    glf.BindTextureUnit(0, texture);
    glf.BindSampler(0, sampler);
    if (second) glf.BindTextureUnit(1, second), glf.BindSampler(1, sampler);
    glf.DrawArraysInstancedBaseInstance(GL_TRIANGLES, 0, 3, 1, 0);
    glf.BindVertexArray(gVao);
}

// Numbers for a pass that has no room left for uniforms (Vulkan: 32 of them fit), as a texture of one row in unit 3
void PassMore(GLuint* texture, const float* values, int count) {
    static GLuint sampler = 0;
    if (!sampler) {
        glf.CreateSamplers(1, &sampler);
        glf.SamplerParameteri(sampler, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
        glf.SamplerParameteri(sampler, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    }
    if (!*texture) {
        glf.CreateTextures(GL_TEXTURE_2D, 1, texture);
        glf.TextureStorage2D(*texture, 1, GL_R32F, 64, 1);
    }
    glf.PixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glf.PixelStorei(GL_UNPACK_ROW_LENGTH, 0);
    glf.TextureSubImage2D(*texture, 0, 0, 0, count, 1, GL_RED, GL_FLOAT, values);
    glf.BindTextureUnit(3, *texture);
    glf.BindSampler(3, sampler);
}

#include "CleanPass.inc"

// The last step of an image into the window with the player's picture settings (port/Settings.h): scaling, edge smoothing,
// sharpening, smooth gradients, colors, and the average over all texels of a pixel if the window is smaller than the image (supersampling).
// Only used while one of the settings differs from the standard or for that; otherwise Present copies as before.
bool PictureChanged() {
    using namespace port::settings;
    return Value(Scaling) || PictureSharpening() || EdgeSmoothing() || Value(Gradients) || Value(Upscaling) < 100 || Value(Gamma) != 100 || Value(Contrast) != 100 || Value(Saturation) != 100 || Value(ColorFilter);
}

PassShader kPicture{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform int uX; layout(location = 2) uniform int uY; layout(location = 3) uniform int uW; layout(location = 4) uniform int uH;
layout(location = 5) uniform int uScaling; layout(location = 6) uniform int uSharp; layout(location = 7) uniform int uSmooth;
layout(location = 8) uniform int uGamma; layout(location = 9) uniform int uContrast; layout(location = 10) uniform int uSaturation;
layout(location = 11) uniform int uFilter; layout(location = 12) uniform int uStrength;
layout(location = 13) uniform int uGradients; layout(location = 14) uniform int uEnlarged;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
vec2 size;
vec3 At(vec2 p) {  // in texels of the crop
    return textureLod(image, (clamp(p, vec2(0.5), vec2(uW, uH) - 0.5) + vec2(uX, uY)) / size, 0).rgb;
}
vec2 texels;  // of the image in one pixel of the window
vec2 near;    // to the next pixel, at least one texel
vec3 Pixel(vec2 p) {  // all texels the pixel covers; bilinear samples at most a texel apart
    ivec2 n = ivec2(clamp(ceil(texels - 0.01), vec2(1), vec2(8)));
    if (n.x * n.y == 1) return At(p);
    vec3 sum = vec3(0);
    for (int y = 0; y < n.y; y++)
        for (int x = 0; x < n.x; x++) sum += At(p + ((vec2(x, y) + 0.5) / vec2(n) - 0.5) * texels);
    return sum / float(n.x * n.y);
}
float Luma(vec3 c) { return dot(c, vec3(0.299, 0.587, 0.114)); }
vec3 Cubic(vec2 p) {  // Catmull-Rom in 9 samples
    vec2 c = floor(p - 0.5) + 0.5, f = p - c;
    vec2 w0 = f * (-0.5 + f * (1.0 - 0.5 * f)), w1 = 1.0 + f * f * (-2.5 + 1.5 * f), w2 = f * (0.5 + f * (2.0 - 1.5 * f)), w3 = f * f * (-0.5 + 0.5 * f);
    vec2 w12 = w1 + w2, a = c - 1.0, b = c + w2 / w12, d = c + 2.0;
    vec3 s = At(vec2(a.x, a.y)) * w0.x * w0.y + At(vec2(b.x, a.y)) * w12.x * w0.y + At(vec2(d.x, a.y)) * w3.x * w0.y
           + At(vec2(a.x, b.y)) * w0.x * w12.y + At(vec2(b.x, b.y)) * w12.x * w12.y + At(vec2(d.x, b.y)) * w3.x * w12.y
           + At(vec2(a.x, d.y)) * w0.x * w3.y + At(vec2(b.x, d.y)) * w12.x * w3.y + At(vec2(d.x, d.y)) * w3.x * w3.y;
    return clamp(s, 0.0, 1.0);
}
vec3 Smooth(vec2 p, vec3 c) {  // FXAA: along an edge the average of a few samples
    float nw = Luma(Pixel(p + vec2(-1, -1) * near)), ne = Luma(Pixel(p + vec2(1, -1) * near)), sw = Luma(Pixel(p + vec2(-1, 1) * near)), se = Luma(Pixel(p + vec2(1, 1) * near)), m = Luma(c);
    float lo = min(m, min(min(nw, ne), min(sw, se))), hi = max(m, max(max(nw, ne), max(sw, se)));
    if (hi - lo < max(0.04, hi * 0.12)) return c;
    vec2 d = vec2(-((nw + ne) - (sw + se)), (nw + sw) - (ne + se));
    float r = 1.0 / (min(abs(d.x), abs(d.y)) + max((nw + ne + sw + se) * 0.03125, 0.0078125));
    d = clamp(d * r, vec2(-8), vec2(8)) * near;
    vec3 a = 0.5 * (Pixel(p + d * (1.0 / 3.0 - 0.5)) + Pixel(p + d * (2.0 / 3.0 - 0.5)));
    vec3 b = a * 0.5 + 0.25 * (Pixel(p - d * 0.5) + Pixel(p + d * 0.5));
    float l = Luma(b);
    return l < lo || l > hi ? a : b;
}
// The second half of FSR 1 (RCAS): sharpens as much as the neighbours allow without leaving 0..1. After ffx_fsr1.h, see CleanPass.inc
vec3 Crisp(vec2 p, vec3 c) {
    vec3 n = At(p + vec2(0, -1)), s = At(p + vec2(0, 1)), w = At(p + vec2(-1, 0)), e = At(p + vec2(1, 0));
    vec3 lo = min(min(n, s), min(w, e)), hi = max(max(n, s), max(w, e));
    vec3 room = max(-min(lo, c) / max(4.0 * hi, vec3(1.0 / 65536.0)), (1.0 - max(hi, c)) / min(4.0 * lo - 4.0, vec3(-1.0 / 65536.0)));
    float k = max(-0.1875, min(max(room.r, max(room.g, room.b)), 0.0)) * exp2(-0.2);
    return ((n + s + w + e) * k + c) / (4.0 * k + 1.0);
}
// Smooth gradients: the game's picture has 256 steps per color, which show as bands in fog and dark rooms. Where the surroundings differ by
// hardly more than a step their average takes the place of the pixel, and the rest of the rounding becomes a pattern too fine to see
float Noise(vec2 p) { return fract(52.9829189 * fract(dot(p, vec2(0.06711056, 0.00583715)))); }  // interleaved gradient noise (Jimenez 2014)
vec3 Gradient(vec2 p, vec3 c, vec2 pixel) {
    vec3 sum = vec3(0), n = vec3(0);
    for (int i = 1; i <= 2; i++) {
        vec2 d = floor(vec2(Noise(pixel + 37.0 * float(i)), Noise(pixel.yx + 71.0 * float(i))) * 16.0 + 1.0) * float(i) * near;
        vec3 a = At(p + d) - c, b = At(p - d) - c, e = At(p + vec2(d.x, -d.y)) - c, f = At(p + vec2(-d.x, d.y)) - c;
        vec3 even = vec3(lessThan(max(max(abs(a), abs(b)), max(abs(e), abs(f))), vec3(2.2 / 255.0)));  // all four: no texture loses its grain
        sum += even * 0.25 * (a + b + e + f), n += even;
    }
    return c + clamp(sum / max(n, vec3(1)), vec3(-1.0 / 255.0), vec3(1.0 / 255.0));
}
// For color blindness: what the eye loses (the model of Machado, Oliveira and Fernandes 2009) goes to the colors it can tell apart.
// Greys stay as they are
vec3 Shifted(vec3 c) {
    c = pow(c, vec3(2.2));
    vec3 seen = uFilter == 1 ? c * mat3(0.152286, 1.052583, -0.204868, 0.114503, 0.786281, 0.099216, -0.003882, -0.048116, 1.051998)
              : uFilter == 2 ? c * mat3(0.367322, 0.860646, -0.227968, 0.280085, 0.672501, 0.047413, -0.011820, 0.042940, 0.968881)
                             : c * mat3(1.255528, -0.076749, -0.178779, -0.078411, 0.930809, 0.147602, 0.004733, 0.691367, 0.303900);
    vec3 lost = c - seen;
    vec3 add = uFilter == 3 ? vec3(lost.r + 0.7 * lost.b, lost.g + 0.7 * lost.b, 0) : vec3(0, 0.7 * lost.r + lost.g, 0.7 * lost.r + lost.b);
    return pow(clamp(c + add * float(uStrength) * 0.01, 0.0, 1.0), vec3(1.0 / 2.2));
}
void main() {
    size = vec2(textureSize(image, 0));
    vec2 p = pos * vec2(uW, uH);
    texels = vec2(abs(dFdx(p.x)), abs(dFdy(p.y)));
    near = max(texels, vec2(1));
    vec3 c = texels.x > 1.01 ? Pixel(p) : uScaling == 1 ? Cubic(p) : At(uScaling == 2 ? floor(p) + 0.5 : p);
    if (uSmooth == 1) c = Smooth(p, c);
    if (uGradients != 0) c = Gradient(p, c, floor(p / texels));
    if (uEnlarged != 0) c = Crisp(p, c);
    if (uSharp != 0) {
        vec3 n = Pixel(p + vec2(0, -near.y)), s = Pixel(p + vec2(0, near.y)), w = Pixel(p + vec2(-near.x, 0)), e = Pixel(p + vec2(near.x, 0));
        vec3 lo = min(c, min(min(n, s), min(w, e))), hi = max(c, max(max(n, s), max(w, e)));
        c = clamp(c + (c - (n + s + w + e) * 0.25) * float(uSharp) * 0.01, lo - 0.04, hi + 0.04);  // no halos
    }
    c = clamp(c, 0.0, 1.0);
    c = pow(c, vec3(100.0 / float(uGamma)));
    c = (c - 0.5) * float(uContrast) * 0.01 + 0.5;
    c = mix(vec3(dot(c, vec3(0.2126, 0.7152, 0.0722))), c, float(uSaturation) * 0.01);
    c = clamp(c, 0.0, 1.0);
    if (uFilter != 0) c = Shifted(c);
    if (uGradients != 0) c += (Noise(floor(p / texels)) - 0.5) * 0.96 / 255.0;
    color = vec4(c, 1);
})"};
// false: not possible, nothing drawn. `flip`: memory row 0 is the top of the image
bool DrawPicture(const GlTexture& t, GLuint target, int cx, int cy, int cw, int ch, const port::Rect& to, bool flip) {
    if (t.target != GL_TEXTURE_2D) return false;
    static GLuint program = 0;
    static bool failed = false;
    if (failed) return false;
    if (!program && !(program = PassProgram(kPicture, "the picture settings have no effect"))) {
        failed = true;
        return false;
    }
    using namespace port::settings;
    GLuint image = t.id;
    if (EdgeSmoothing() == 2 && !gSceneSmooth)
        if (const PassTarget* s = SmoothEdges(image, GL_RGBA8, cx, cy, cw, ch)) image = s->texture, cx = cy = 0;
    bool enlarged = false;
    if (Value(Upscaling) < 100 && cw < to.w)
        if (const PassTarget* s = Enlarge(image, cx, cy, cw, ch, to.w, to.h)) image = s->texture, cx = cy = 0, cw = to.w, ch = to.h, enlarged = true;
    if (image != t.id) glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, target);
    const int values[] = {flip, cx, cy, cw, ch, Value(Scaling), PictureSharpening(), EdgeSmoothing(), Value(Gamma), Value(Contrast), Value(Saturation),
                          Value(ColorFilter), Value(FilterStrength), Value(Gradients), enlarged};
    for (int i = 0; i < (int)std::size(values); i++) glf.ProgramUniform1i(program, i, values[i]);
    PassState();
    PassDraw(program, image, to);
    return true;
}
