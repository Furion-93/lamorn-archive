// "Ambient Occlusion" of the PC settings: corners, and the ground under things, get less light. Part of NvnGl.cpp, inside gl.
// The game draws an image of the world in this order: depth of everything solid, then the solid things with their light, then decals, sky, fog
// and all that is transparent. The first blended draw after the solid things is where this belongs: fog, glow and shots stay clear of it.
// How much of the half sphere over a point is covered is estimated from the depth around it, with the camera OpWorld told of.
struct Ambient {
    bool done = false;    // for the image being made
    const void* target = nullptr;
    int solid = 0;        // draws with light into `target` so far
} gAmbient;
PassShader kAmbientCover{R"(#version 450
layout(binding = 0) uniform sampler2D depths;
layout(location = 1) uniform int uStep; layout(location = 2) uniform int uW; layout(location = 3) uniform int uH;
layout(location = 4) uniform float tanX; layout(location = 5) uniform float tanY;
layout(location = 6) uniform float depthA; layout(location = 7) uniform float depthB;
layout(location = 8) uniform int samples; layout(location = 9) uniform float radius;  // in the world
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
bool Solid(float d) { return d >= 0.046875 && d < 0.999999; }  // in front the arm cannon, at the very back the sky
vec3 At(ivec2 to, out bool solid) {
    ivec2 p = clamp(to, ivec2(0), ivec2(uW, uH) - 1);
    float d = texelFetch(depths, p, 0).r;
    solid = p == to && Solid(d);
    float z = depthB / (depthA + (d - 0.046875) / 0.953125 * 2.0 - 1.0);
    return vec3(((vec2(p) + 0.5) / vec2(uW, uH) * 2.0 - 1.0) * vec2(tanX, tanY) * z, z);
}
vec3 Along(ivec2 p, ivec2 step, vec3 c) {  // the side that belongs to the same surface
    bool a, b;
    vec3 next = At(p + step, a) - c, last = c - At(p - step, b);
    return !b || (a && abs(next.z) < abs(last.z)) ? next : last;
}
void main() {
    ivec2 p = ivec2(gl_FragCoord.xy) * uStep;
    bool solid;
    vec3 c = At(p, solid);
    float reach = radius / (tanY * c.z) * 0.5 * float(uH);  // in pixels
    color = vec4(1);
    if (!solid || reach < 2.0) return;
    vec3 n = normalize(cross(Along(p, ivec2(1, 0), c), Along(p, ivec2(0, 1), c)));
    if (dot(n, c) > 0.0) n = -n;
    float shown = min(reach, 0.12 * float(uH)), within = radius * shown / reach;
    ivec2 cell = ivec2(gl_FragCoord.xy) & 3;  // each of 4 x 4 pixels looks in other directions; the next step takes their mean
    float turn = float((cell.x * 5 + cell.y * 7 + (cell.x ^ cell.y) * 3) & 15) / 16.0;
    float sum = 0.0, seen = 0.0;
    for (int i = 0; i < samples; i++) {
        float r = (float(i) + 0.5 + turn * 0.5) / float(samples), a = (float(i) * 0.38196601 + turn) * 6.2831853;
        ivec2 to = p + ivec2(round(vec2(cos(a), sin(a)) * max(r * shown, 1.5)));
        if (to.x < 0 || to.y < 0 || to.x >= uW || to.y >= uH) continue;  // beside the picture: nothing known
        bool there;
        vec3 v = At(to, there) - c;
        seen += 1.0;
        float l = length(v);
        if (there && l > 0.0) sum += max(dot(v, n) / l - 0.12, 0.0) * max(1.0 - l * l / (within * within), 0.0);
    }
    color = vec4(1.0 - min(sum / max(seen, 1.0) * 3.0 * smoothstep(2.0, 6.0, reach), 1.0));
})"};
PassShader kAmbientMean{R"(#version 450
layout(binding = 0) uniform sampler2D covers;
layout(binding = 1) uniform sampler2D depths;
layout(location = 1) uniform int uStep; layout(location = 2) uniform int uW; layout(location = 3) uniform int uH;
layout(location = 4) uniform float depthA; layout(location = 5) uniform float depthB; layout(location = 6) uniform float strength;
layout(location = 0) in vec2 pos;
layout(location = 0) out vec4 color;
float Far(ivec2 p) { return depthB / (depthA + (texelFetch(depths, clamp(p, ivec2(0), ivec2(uW, uH) - 1), 0).r - 0.046875) / 0.953125 * 2.0 - 1.0); }
void main() {
    ivec2 p = ivec2(gl_FragCoord.xy), size = textureSize(covers, 0), q = (p - uStep / 2) / uStep;
    float d = texelFetch(depths, p, 0).r;
    if (d < 0.046875 || d >= 0.999999) { color = vec4(1); return; }
    float z = Far(p), slopeX = min(abs(Far(p + ivec2(1, 0)) - z), abs(z - Far(p - ivec2(1, 0)))), slopeY = min(abs(Far(p + ivec2(0, 1)) - z), abs(z - Far(p - ivec2(0, 1))));
    float same = (slopeX + slopeY) * 3.0 * float(uStep) + z * 0.004, sum = 0.0, all = 0.0;  // how far apart two pixels of one surface may be
    for (int i = 0; i < 16; i++) {
        ivec2 o = clamp(q + ivec2(i & 3, i >> 2) - ivec2(uStep == 1 ? 2 : 1), ivec2(0), size - 1);
        float w = max(1.0 - abs(Far(o * uStep) - z) / same, 0.0) + 0.0001;
        sum += w * texelFetch(covers, o, 0).r, all += w;
    }
    color = vec4(vec3(pow(sum / all, strength)), 1);
})"};
void Fsr3Begin(const GpuState& g);  // Fsr3Pass.inc
void AmbientPass(GpuState& g) {
    static GLuint cover = 0, mean = 0;
    static bool failed = false;
    static PassTarget part[2];
    if (failed) return;
    if (!cover && !((cover = PassProgram(kAmbientCover, "Ambient Occlusion has no effect")) && (mean = PassProgram(kAmbientMean, "Ambient Occlusion has no effect")))) return failed = true, (void)0;
    const GLuint fbo = BindTargets(g);
    if (gBoundTargets.size() != 2) return;
    const GlTexture &color = *gBoundTargets[0], &depth = *gBoundTargets[1];
    const int w = std::min((int)g.viewports[0][2], color.desc.width), h = std::min((int)g.viewports[0][3], color.desc.height), level = port::settings::Value(port::settings::Occlusion);
    if (color.target != GL_TEXTURE_2D || depth.target != GL_TEXTURE_2D || gBoundLevels[0] || gBoundLevels[1]) return;
    // Ultra: each pixel looks for itself, in more directions, and a second time farther away, for what stands beside a wall or under a roof
    struct Look {
        int step, samples;
        float radius, strength;
    };
    const Look close{level < 3 && h > 1200 ? 2 : 1, level < 3 ? 14 : 32, 0.8f, level == 1 ? 0.8f : 1.6f}, wide{h > 1200 ? 4 : 2, 24, 3.0f, 0.8f};
    for (int i = 0; i < (level < 3 ? 1 : 2); i++)
        if (const Look& l = i ? wide : close; !Prepare(part[i], GL_R8, (w + l.step - 1) / l.step, (h + l.step - 1) / l.step)) return;
    InvalidateState();
    PassState();
    glf.Disable(GL_SCISSOR_TEST);
    for (int i = 0; i < (level < 3 ? 1 : 2); i++) {
        const Look& l = i ? wide : close;
        glf.Disablei(GL_BLEND, 0);
        glf.ProgramUniform1f(cover, 4, g.world.tanX), glf.ProgramUniform1f(cover, 5, g.world.tanY);
        glf.ProgramUniform1f(cover, 6, g.world.depthA), glf.ProgramUniform1f(cover, 7, g.world.depthB);
        glf.ProgramUniform1i(cover, 8, l.samples), glf.ProgramUniform1f(cover, 9, l.radius);
        PassInto(part[i], cover, depth.id, 0, {l.step, w, h});
        glf.BindFramebuffer(GL_DRAW_FRAMEBUFFER, fbo);
        glf.Enablei(GL_BLEND, 0);
        glf.BlendEquationSeparatei(0, GL_FUNC_ADD, GL_FUNC_ADD);
        glf.BlendFuncSeparatei(0, GL_ZERO, GL_SRC_COLOR, GL_ZERO, GL_ONE);
        int at = 0;
        for (int v : {0, l.step, w, h}) glf.ProgramUniform1i(mean, at++, v);
        glf.ProgramUniform1f(mean, 4, g.world.depthA), glf.ProgramUniform1f(mean, 5, g.world.depthB);
        glf.ProgramUniform1f(mean, 6, l.strength);
        PassDraw(mean, part[i].texture, {0, 0, w, h}, depth.id);
    }
    GpuWrote(*gBoundTargets[0]);
    DrawDone();
    InvalidateState();
}
bool WorldLight(const void* target) {  // the world is drawn with its full range of light
    const GlTexture* const t = TextureFor(TextureOf(static_cast<const NVNtexture*>(target)));
    return t && (t->format.internal == GL_R11F_G11F_B10F || t->format.internal == GL_RGBA16F);
}
// before each draw
void AmbientBefore(GpuState& g) {
    const bool cover = port::settings::Value(port::settings::Occlusion) != 0;
    if (gAmbient.done || g.targets.numColors != 1 || !g.targets.colors[0].texture || !g.targets.depth.texture || !g.world.depthB) return;
    if (!cover && !port::settings::Value(port::settings::Reflections) && !Fsr3On()) return;
    const void* const target = g.targets.colors[0].texture;
    const float* const v = g.viewports[0];
    if (!(g.viewportsSet & 1) || v[0] != 0 || v[1] != 0 || v[2] < 320 || v[3] < 180) return;
    if (target != gAmbient.target) gAmbient.target = target, gAmbient.solid = 0;
    if (!(g.color.blendEnable & 1)) {
        const bool solid = (g.depthStencil.flags & 1) && g.depthRanges[0][1] > g.depthRanges[0][0];
        if (solid && !gAmbient.solid && WorldLight(target)) {
            if (Fsr3On()) Fsr3Begin(g);
            MirrorBefore(g, target, true, false);
        }
        gAmbient.solid += solid;
    } else if (gAmbient.solid >= 8 && (g.depthStencil.flags & 3) == 3 && g.depthRanges[0][0] >= 0.046f) {
        if (!WorldLight(target)) return;
        gAmbient.done = true;
        if (cover) AmbientPass(g);
        MirrorBefore(g, target, false, true);
    }
}
