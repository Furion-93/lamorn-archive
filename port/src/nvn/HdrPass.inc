// "HDR": what is brighter than the white of a usual screen is shown brighter. Part of NvnGl.cpp, inside gl.
// The game's light reaches far above 1; its tone mapping (kToneMapping) bends all of it below 1 and writes 8 bits. HdrBefore works out for
// every pixel how much brighter it would be if the curve went on straight there: the gain. The picture itself goes its usual way, with glow,
// displays and the player's settings, into a texture in place of the window. HdrShow multiplies by the gain where the picture still shows what
// the tone mapping wrote (not under displays and menus) and writes what the screen wants. Vulkan only: OpenGL has no such window.
constexpr uint64_t kToneMapping = 0xb1377ad77b3c25c4;
struct Hdr {
    PassTarget gain;     // rgb: the picture as it was before the displays, a: the gain
    PassTarget picture;  // in place of the window
    PassTarget before;   // its copy, without what the port draws over it
    PassTarget shown;    // for the screen
    bool have = false, exact = false;  // of the image being made: there is a gain; rgb is a copy, not worked out
} gHdr;

// The curve of the tone mapping, per colour with x = light * exposure: a cubic up to c2.z, a line up to c2.w, then a bow that ends below 1.
// After it a table of colours (33 x 33 x 33) and a power
PassShader kHdrGain{R"(#version 450
layout(binding = 0) uniform sampler2D light;
layout(binding = 1) uniform sampler3D colors;
layout(location = 1) uniform vec4 c0; layout(location = 2) uniform vec4 c1; layout(location = 3) uniform vec4 c2;
layout(location = 4) uniform vec4 c3; layout(location = 5) uniform vec4 c4;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec3 x = max(textureLod(light, pos, 0).rgb, vec3(0.0)) * c0.x;
    vec3 toe = ((c1.x * x + c1.y) * x + c1.z) * x + c1.w, line = c2.x * x + c2.y, t = c3.y * x + c3.z, bow = t / (t + 1.0) * c3.x + c3.w;
    vec3 low = mix(toe, line, greaterThanEqual(x, c2.zzz));
    vec3 s = mix(low, bow, greaterThanEqual(x, c2.www));
    // the strongest colour decides: a blue lamp is bright, too
    float is = max(s.r, max(s.g, s.b)), could = max(low.r, max(low.g, low.b));
    // the middle of the range stays as it is: only what comes near white grows
    float gain = 1.0 + (max(could / max(is, 1e-4), 1.0) - 1.0) * smoothstep(0.5, 0.95, is);
    vec3 c = clamp(pow(abs(textureLod(colors, s * c4.y + c4.x, 0).rgb), c0.zzz), 0.0, 1.0);
    c = mix(c * 12.92, 1.055 * pow(c, vec3(1.0 / 2.4)) - 0.055, greaterThan(c, vec3(0.0031308)));
    color = vec4(c, min(gain, 60.0));
})"};
PassShader kHdrCopy{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 1) uniform vec4 part;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() { color = vec4(textureLod(image, part.xy + pos * part.zw, 0).rgb, 0.0); })"};
PassShader kHdrShow{R"(#version 450
layout(binding = 0) uniform sampler2D window;
layout(binding = 1) uniform sampler2D before;
layout(binding = 2) uniform sampler2D gains;
layout(binding = 3) uniform sampler2D image;
layout(location = 1) uniform vec4 part;    // of `image` that is the picture
layout(location = 2) uniform vec4 place;   // of the picture in the window, 0..1
layout(location = 3) uniform vec4 screen;  // white, peak (cd/m2), 1 HDR10 / 2 scRGB / 3 a look at it on a usual screen, is there a gain
layout(location = 4) uniform vec4 more;    // is the gain's picture a copy, is `image` upside down
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
const vec3 kWeight = vec3(0.2126, 0.7152, 0.0722);
// 1: `now` is still `was`, perhaps darker as a whole; 0: something else was drawn over it
float Same(vec3 now, vec3 was, float brighter) {
    float s = clamp(dot(now, kWeight) / max(dot(was, kWeight), 1e-3), 0.0, brighter);
    vec3 d = abs(now - was * s);
    return 1.0 - smoothstep(0.05, 0.2, max(d.r, max(d.g, d.b)));
}
vec3 Pq(vec3 nits) {
    vec3 p = pow(clamp(nits / 10000.0, 0.0, 1.0), vec3(0.1593017578125));
    return pow((0.8359375 + 18.8515625 * p) / (1.0 + 18.6875 * p), vec3(78.84375));
}
void main() {
    vec3 c = textureLod(window, pos, 0).rgb;
    float gain = 1.0;
    vec2 q = (pos - place.xy) / place.zw;
    if (screen.w > 0.5 && all(greaterThanEqual(q, vec2(0))) && all(lessThanEqual(q, vec2(1)))) {
        if (more.y > 0.5) q.y = 1.0 - q.y;
        vec4 g = textureLod(gains, q, 0);
        gain = mix(1.0, g.a, Same(textureLod(image, part.xy + q * part.zw, 0).rgb, g.rgb, more.x > 0.5 ? 1.05 : 1.6) * Same(c, textureLod(before, pos, 0).rgb, 1.0));
    }
    vec3 nits = pow(c, vec3(2.2)) * screen.x * gain;
    // the brightest part of a colour ends at the peak, from the knee on in a bow
    float most = max(nits.r, max(nits.g, nits.b)), knee = min(max(screen.y * 0.5, screen.x), screen.y * 0.95);
    if (most > knee) nits *= (knee + (screen.y - knee) * (1.0 - exp(-(most - knee) / (screen.y - knee)))) / most;
    if (screen.z < 1.5) color = vec4(Pq(nits * mat3(0.6274, 0.3293, 0.0433, 0.0691, 0.9195, 0.0114, 0.0164, 0.0880, 0.8956)), 1.0);
    else if (screen.z < 2.5) color = vec4(nits / 80.0, 1.0);
    else {  // grey: as bright as on a usual screen; blue, green, yellow, red: up to the peak
        float y = dot(nits, kWeight), over = clamp((max(nits.r, max(nits.g, nits.b)) - screen.x) / (screen.y - screen.x), 0.0, 1.0);
        vec3 heat = clamp(vec3(over * 3.0 - 1.0, min(over * 3.0, 3.0 - over * 3.0) + 0.15, 1.0 - over * 3.0), 0.0, 1.0);
        color = vec4(over > 0.0 ? heat : vec3(pow(y / screen.x, 1.0 / 2.2)) * 0.7, 1.0);
    }
})"};

bool HdrLook() {  // MP4_HDRLOOK=1: which places grow, on any screen
    static const bool on = EnvInt("MP4_HDRLOOK", 0) != 0;
    return on;
}
bool HdrOn() { return port::settings::Value(port::settings::Hdr) && (HdrLook() || (gVulkan && gMode == Mode::Sdl && vk::HdrKind())); }
void HdrPresent() { gHdr.have = gHdr.exact = false; }  // the next image
// Before a draw: is it the tone mapping? Then its curve and its textures are here
void HdrBefore(GpuState& g, GlProgram* p) {
    if (gHdr.have || !HdrOn() || !g.program || !(g.viewportsSet & 1) || p->textures.size() != 2 || p->ubos.size() != 1) return;
    if (std::find(g.program->hashes.begin(), g.program->hashes.end(), kToneMapping) == g.program->hashes.end()) return;
    const BufferRange& r = g.uniforms[p->ubos[0].stage][0];
    const int w = (int)g.viewports[0][2], h = (int)g.viewports[0][3];
    if (!r.address || r.size < 80 || w <= 0 || h <= 0) return;
    float c[20];
    std::memcpy(c, reinterpret_cast<const void*>((uintptr_t)r.address), sizeof(c));
    GLuint light = 0, colors = 0;
    for (const GlProgram::Tex& t : p->textures) {
        int slot;
        const TextureEntry* const e = TextureEntryOf(g, t, &slot, nullptr);
        GlTexture* const gt = e ? TextureFor(EntryState(e)) : nullptr;
        if (gt) (gt->target == GL_TEXTURE_3D ? colors : light) = gt->id == gFsr3.small ? gFsr3.large : gt->id;
    }
    static GLuint program = 0;
    static bool failed = false;
    if (failed || !light || !colors) return;
    if (!program && !(program = PassProgram(kHdrGain, "no HDR"))) return void(failed = true);
    if (!Prepare(gHdr.gain, GL_RGBA16F, w, h)) return void(failed = true);
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.ProgramUniform1i(program, 0, 0);
    for (int i = 0; i < 5; i++) glf.ProgramUniform4f(program, 1 + i, c[4 * i], c[4 * i + 1], c[4 * i + 2], c[4 * i + 3]);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, gHdr.gain.fbo);
    PassDraw(program, light, {0, 0, w, h}, colors);
    gHdr.have = true;
    DrawDone();
    InvalidateState();
}
// The picture has got new colours: where the game's was brighter than a picture can be says nothing any more
void HdrOnce() {
    if (!gHdr.have) return;
    constexpr float kOnce[4] = {0, 0, 0, 1};
    glf.Disable(GL_SCISSOR_TEST);
    glf.ClearNamedFramebufferfv(gHdr.gain.fbo, GL_COLOR, 0, kOnce);
}
// Before the displays: the picture of the world is finished
void HdrScene(GpuState& g) {
    if (!gHdr.have || gHdr.exact) return;
    BindTargets(g);
    GlTexture* const t = gBoundTargets.empty() || !g.targets.numColors ? nullptr : gBoundTargets[0];
    if (!t || t->target != GL_TEXTURE_2D || gBoundLevels[0] != 0 || !(g.viewportsSet & 1)) return;
    const float* const v = g.viewports[0];
    if ((int)v[2] != gHdr.gain.w || (int)v[3] != gHdr.gain.h) return;
    static GLuint program = 0;
    if (!program && !(program = PassProgram(kHdrCopy, "HDR also under the displays"))) return;
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_FALSE);
    const float tw = (float)t->desc.width, th = (float)t->desc.height;
    glf.ProgramUniform1i(program, 0, 0);
    glf.ProgramUniform4f(program, 1, v[0] / tw, v[1] / th, v[2] / tw, v[3] / th);
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, gHdr.gain.fbo);
    PassDraw(program, t->id, {0, 0, gHdr.gain.w, gHdr.gain.h});
    glf.ColorMaski(0, GL_TRUE, GL_TRUE, GL_TRUE, GL_TRUE);
    gHdr.exact = true;
    DrawDone();
    InvalidateState();
}
// Where Present draws instead of the window; 0: no HDR in this image
GLuint HdrTarget(int w, int h) { return HdrOn() && w > 0 && h > 0 && Prepare(gHdr.picture, GL_RGBA8, w, h) ? gHdr.picture.fbo : 0; }
void HdrKeep() {  // the picture is drawn, the port's own things come next
    if (!gHdr.have || !Prepare(gHdr.before, GL_RGBA8, gHdr.picture.w, gHdr.picture.h)) return void(gHdr.have = false);
    glf.CopyImageSubData(gHdr.picture.texture, GL_TEXTURE_2D, 0, 0, 0, 0, gHdr.before.texture, GL_TEXTURE_2D, 0, 0, 0, 0, gHdr.picture.w, gHdr.picture.h, 1);
}
// The texture for the window of an HDR screen; 0: nothing to show there (HdrLook has drawn into `target`)
GLuint HdrShow(GLuint target, const GlTexture& t, int cx, int cy, int cw, int ch, const port::Rect& r, bool flip) {
    using namespace port::settings;
    static GLuint program = 0;
    const int w = gHdr.picture.w, h = gHdr.picture.h, kind = HdrLook() ? 3 : vk::HdrKind();
    if ((!program && !(program = PassProgram(kHdrShow, "no HDR"))) || (kind != 3 && !Prepare(gHdr.shown, GL_RGBA16F, w, h))) {
        glf.BlitNamedFramebuffer(gHdr.picture.fbo, target, 0, 0, w, h, 0, 0, w, h, GL_COLOR_BUFFER_BIT, GL_NEAREST);
        return 0;
    }
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    const float tw = (float)t.desc.width, th = (float)t.desc.height;
    glf.ProgramUniform1i(program, 0, 0);
    glf.ProgramUniform4f(program, 1, (float)cx / tw, (float)cy / th, (float)cw / tw, (float)ch / th);
    glf.ProgramUniform4f(program, 2, (float)r.x / (float)w, (float)r.y / (float)h, (float)r.w / (float)w, (float)r.h / (float)h);
    glf.ProgramUniform4f(program, 3, (float)Value(HdrWhite), (float)Value(HdrPeak), (float)kind, gHdr.have && t.target == GL_TEXTURE_2D ? 1.0f : 0.0f);
    glf.ProgramUniform4f(program, 4, gHdr.exact ? 1.0f : 0.0f, flip ? 1.0f : 0.0f, 0, 0);
    const GLuint spare = gHdr.picture.texture;
    glf.BindTextureUnit(2, gHdr.have ? gHdr.gain.texture : spare), glf.BindSampler(2, PassSampler());
    glf.BindTextureUnit(3, gHdr.have ? t.id : spare), glf.BindSampler(3, PassSampler());
    glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, kind == 3 ? target : gHdr.shown.fbo);
    PassDraw(program, gHdr.picture.texture, {0, 0, w, h}, gHdr.have ? gHdr.before.texture : spare);
    if (kind != 3 && gSwapHook) glf.BlitNamedFramebuffer(gHdr.picture.fbo, target, 0, 0, w, h, 0, 0, w, h, GL_COLOR_BUFFER_BIT, GL_NEAREST);  // tests look at the window
    return kind == 3 ? 0 : gHdr.shown.texture;
}
