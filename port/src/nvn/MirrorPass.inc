// "Reflections" of the PC settings: floors, water and metal show what stands around them. Part of NvnGl.cpp, inside gl.
// The materials do it themselves: where they read the image of the room, mirror() (shader/Translate.cpp) first looks for the thing in the
// picture. This makes what it reads: how far away everything solid is, taken when the depth of an image is complete, and the light of the
// solid things, taken when they are drawn. That is the image before for the solid things, and the same image for water and glass.
// Tables of eight texels: see mirror().
struct Mirror {
    const void* target = nullptr;  // of the image being made, null: none yet
    bool light = false;            // its light was taken
    uint64_t taken = 0;            // gPresents after the image of `texLight`, 0: none
    WorldCmd then = {};            // the camera of that light
    PassTarget depth, texLight, half, soft;
    GLuint set = 0;
} gMirror;
bool MirrorSet(GpuState& g) {  // the table for draws with the camera of now
    const WorldCmd &c = g.world, &o = gMirror.then;
    if (!gMirror.taken || gMirror.taken < gPresents) return false;
    float to[3][4];  // from right, up, ahead of this camera to those of the other
    const float *const now[3] = {c.right, c.up, c.back}, *const old[3] = {o.right, o.up, o.back};
    const float sign[3] = {1, 1, -1};
    const auto dot = [](const float* a, const float* b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; };
    const float moved[3] = {c.eye[0] - o.eye[0], c.eye[1] - o.eye[1], c.eye[2] - o.eye[2]};
    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 3; k++) to[i][k] = dot(old[i], now[k]) * sign[i] * sign[k];
        to[i][3] = dot(old[i], moved) * sign[i];
    }
    if (dot(c.back, o.back) < 0.7f || dot(moved, moved) > 25.0f) return false;  // another view: nothing of it can be known
    const int level = port::settings::Value(port::settings::Reflections);
    const float most[3][4] = {{24, 60, 0, 1}, {48, 60, 0, 1}, {64, 150, 4, 4}}, *const m = most[std::clamp(level, 1, 3) - 1];  // steps, how far, looks, ways
    const float table[8][4] = {{c.right[0], c.right[1], c.right[2], c.tanX}, {c.up[0], c.up[1], c.up[2], c.tanY}, {c.back[0], c.back[1], c.back[2], 1.0f},
                               {c.depthA, c.depthB, (float)gMirror.depth.w, (float)gMirror.depth.h},
                               {to[0][0], to[0][1], to[0][2], to[0][3]}, {to[1][0], to[1][1], to[1][2], to[1][3]}, {to[2][0], to[2][1], to[2][2], to[2][3]}, {m[0], m[1], m[2], m[3]}};
    glf.TextureSubImage2D(gMirror.set, 0, 0, 0, 8, 1, GL_RGBA, GL_FLOAT, table);
    return true;
}
bool gMirrorOn = false;  // the draws into gMirror.target may read the table
PassShader kMirrorDepth{R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 1) uniform float depthA; layout(location = 2) uniform float depthB;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    float d = texelFetch(depths, ivec2(gl_FragCoord.xy), 0).r;  // the arm cannon and the sky: nothing there
    color = vec4(d < 0.046875 || d > 0.999999 ? 0.0 : depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0));
})"};
PassShader kMirrorLight{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(binding = 1) uniform sampler2D depths;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    ivec2 p = ivec2(gl_FragCoord.xy);
    vec3 c = texelFetch(image, p, 0).rgb;
    bool there = texelFetch(depths, p, 0).r > 0.0 && !any(isnan(c)) && !any(isinf(c));
    color = there ? vec4(min(c, vec3(500.0)), 1.0) : vec4(0.0);
})"};
PassShader kMirrorHalf{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec2 one = 1.0 / vec2(textureSize(image, 0));
    vec4 sum = vec4(0.0);
    for (int i = 0; i < 4; i++) {
        vec4 c = textureLod(image, pos + (vec2(i & 1, i >> 1) * 2.0 - 1.0) * one, 0.0);
        sum += c / (1.0 + max(c.r, max(c.g, c.b)));  // one bright spark does not fill the whole blur
    }
    color = sum;
})"};
PassShader kMirrorSoft{R"(#version 450
layout(binding = 0) uniform sampler2D image;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
void main() {
    vec2 one = 1.0 / vec2(textureSize(image, 0));
    vec4 sum = vec4(0.0);
    for (int y = -3; y <= 3; y++)
        for (int x = -3; x <= 3; x++) sum += textureLod(image, pos + vec2(x, y) * one, 0.0) * exp(-float(x * x + y * y) / 6.0);
    color = sum.a > 0.0 ? sum / max(sum.a, 1e-4) * clamp(sum.a, 0.0, 1.0) : vec4(0.0);
})"};
void MirrorPass(GpuState& g, bool light) {
    static GLuint depths = 0, lights = 0, half = 0, soft = 0;
    static bool failed = false;
    const char* const problem = "Reflections has no effect";
    if (failed) return;
    if (!depths && !((depths = PassProgram(kMirrorDepth, problem)) && (lights = PassProgram(kMirrorLight, problem)) && (half = PassProgram(kMirrorHalf, problem)) && (soft = PassProgram(kMirrorSoft, problem))))
        return failed = true, (void)0;
    if (!gMirror.set) {
        glf.CreateTextures(GL_TEXTURE_2D, 1, &gMirror.set);
        glf.TextureStorage2D(gMirror.set, 1, GL_RGBA32F, 8, 1);
    }
    BindTargets(g);
    if (gBoundTargets.size() != 2) return;
    const GlTexture &color = *gBoundTargets[0], &depth = *gBoundTargets[1];
    const int w = std::min((int)g.viewports[0][2], color.desc.width), h = std::min((int)g.viewports[0][3], color.desc.height);
    if (color.target != GL_TEXTURE_2D || depth.target != GL_TEXTURE_2D || gBoundLevels[0] || gBoundLevels[1]) return;
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    if (!light) {
        if (!Prepare(gMirror.depth, GL_R32F, w, h)) return;
        glf.ProgramUniform1f(depths, 1, g.world.depthA), glf.ProgramUniform1f(depths, 2, g.world.depthB);
        PassInto(gMirror.depth, depths, depth.id, 0, {});
    } else {
        if (gMirror.depth.w != w || gMirror.depth.h != h || !Prepare(gMirror.texLight, GL_RGBA16F, w, h) || !Prepare(gMirror.half, GL_RGBA16F, (w + 3) / 4, (h + 3) / 4) ||
            !Prepare(gMirror.soft, GL_RGBA16F, (w + 3) / 4, (h + 3) / 4))
            return;
        PassInto(gMirror.texLight, lights, color.id, gMirror.depth.texture, {});
        PassInto(gMirror.half, half, gMirror.texLight.texture, 0, {});
        PassInto(gMirror.soft, soft, gMirror.half.texture, 0, {});
        gMirror.taken = gPresents + 1, gMirror.then = g.world;
    }
    gMirrorOn = MirrorSet(g);
    DrawDone();
    InvalidateState();
}
// before a draw into the picture of the world: `first` of the solid things with light, `after`: the first one after them
void MirrorBefore(GpuState& g, const void* target, bool first, bool after) {
    if (!port::settings::Value(port::settings::Reflections)) return;
    if (first && !gMirror.target) gMirror.target = target, MirrorPass(g, false);
    else if (after && gMirror.target == target && !gMirror.light) gMirror.light = true, MirrorPass(g, true);
}
void MirrorBind(GpuState& g, GLuint unit) {
    const bool on = gMirrorOn && gMirror.target && g.targets.numColors && g.targets.colors[0].texture == gMirror.target && port::settings::Value(port::settings::Reflections);
    // Off: an empty texture for each place, none shared with another place of the draw (NullTexture). PassSampler skips the sRGB decoding, texelFetch
    // knows no sampler: one texture would need two views in one draw, and Mesa 25.2 frees the first and goes on using it (crash in the draw)
    static GLuint off[4] = {};
    if (!off[0]) {
        static const float zero[8][4] = {};
        glf.CreateTextures(GL_TEXTURE_2D, 4, off);
        for (const GLuint id : off) glf.TextureStorage2D(id, 1, GL_RGBA32F, 8, 1), glf.TextureSubImage2D(id, 0, 0, 0, 8, 1, GL_RGBA, GL_FLOAT, zero);
    }
    const GLuint made[4] = {gMirror.set, gMirror.depth.texture, gMirror.texLight.texture, gMirror.soft.texture};
    const GLuint* const textures = on ? made : off;
    for (GLuint i = 0; i < 4; i++) glf.BindTextureUnit(unit + i, textures[i]), glf.BindSampler(unit + i, PassSampler());
}
