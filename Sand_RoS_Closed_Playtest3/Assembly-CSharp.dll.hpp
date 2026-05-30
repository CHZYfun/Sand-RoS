// ============================================================
// Image: Assembly-CSharp.dll
// ============================================================

// Namespace: <global>
class ConsoleProDebug
{
public:

    // Methods
    static void Clear();  // RVA: 0x829640
    static void LogToFilter(Il2CppString* inLog, Il2CppString* inFilterName, Il2CppObject* inContext);  // RVA: 0x961790
    static void LogAsType(Il2CppString* inLog, Il2CppString* inTypeName, Il2CppObject* inContext);  // RVA: 0x9616E0
    static void Watch(Il2CppString* inName, Il2CppString* inValue);  // RVA: 0x9618C0
    static void Search(Il2CppString* inText);  // RVA: 0x961840
};

// Namespace: <global>
class ReplacementPass : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Camera* <renderCamera>k__BackingField; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<ReplacementRenderer> renderers; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    UnityEvent* onRenderEnd; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    HDAdditionalCameraData* m_CameraData; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    int32_t m_NumCompletedRenders; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    ReplacementRenderer* test; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    RenderTexture* m_PrevTargetTexture; // 0x0050

    // Methods
    Camera* get_renderCamera();  // RVA: 0x827C00
    void set_renderCamera(Camera* value);  // RVA: 0x82AB90
    HDAdditionalCameraData* get_cameraData();  // RVA: 0x826690
    int32_t get_numRenderers();  // RVA: 0x9629A0
    void OnValidate();  // RVA: 0x962610
    void OnEnable();  // RVA: 0x9623A0
    void OnDisable();  // RVA: 0x9621D0
    void ActivateRender(ReplacementRenderer* renderer);  // RVA: 0x961E10
    void DeactivateRender(ReplacementRenderer* renderer);  // RVA: 0x961F60
    void AddRenderer(ReplacementRenderer* renderer);  // RVA: 0x961EB0
    void RemoveRenderer(ReplacementRenderer* renderer);  // RVA: 0x9626D0
    void RemoveRenderer(int32_t index);  // RVA: 0x962820
    ReplacementRenderer* GetRenderer(int32_t index);  // RVA: 0x962090
    void MarkRenderComplete();  // RVA: 0x9620F0
    void ForceActivateRender(ReplacementRenderer* renderer);  // RVA: 0x962000
    void .ctor();  // RVA: 0x962920
};

// Namespace: <global>
struct OutputTarget
{
public:
    // Static fields
    // static OutputTarget Camera;
    // static OutputTarget RenderTexture;
    // static OutputTarget TemporaryRenderTexture;
    // static OutputTarget GlobalRenderTexture;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct RenderQueueRange
{
public:
    // Static fields
    // static RenderQueueRange All;
    // static RenderQueueRange Opaque;
    // static RenderQueueRange Transparent;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class ReplacementRenderer
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    bool m_Enabled; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppString* m_Name; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Material* m_ReplacementShaderMaterial; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t m_ShaderPassIndex; // 0x0028
    uint8_t pad_0029[0x3]; // 0x0029
    bool m_EnableInstancing; // 0x002C
    uint8_t pad_002D[0x3]; // 0x002D
    OutputTarget output; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    RenderQueueRange renderQueueRange; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    LayerMask cullingMask; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    RenderTexture* m_RenderTexture; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    TemporaryRenderTexture* tempRenderTexture; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    RenderTexture* m_GlobalRenderTexture; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    Il2CppString* globalTextureName; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    GraphicsFormat renderTextureFormat; // 0x0060
    uint8_t pad_0061[0x3]; // 0x0061
    bool setCameraAspectToTexture; // 0x0064
    uint8_t pad_0065[0x3]; // 0x0065
    ReplacementPass* m_ReplacementPass; // 0x0068
    uint8_t pad_0069[0x7]; // 0x0069
    HDAdditionalCameraData* m_CameraData; // 0x0070

    // Methods
    bool get_enabled();  // RVA: 0x82B1C0
    void set_enabled(bool value);  // RVA: 0x963D90
    Il2CppString* get_name();  // RVA: 0x8288C0
    RenderTexture* get_targetTexture();  // RVA: 0x963D40
    void .ctor();  // RVA: 0x963C20
    void .ctor(ReplacementPass* replacementPass);  // RVA: 0x963C90
    void ReplacementRender(ScriptableRenderContext context, HDCamera* camera);  // RVA: 0x9633D0
    void ConfigureOutput(CommandBuffer* cmd, HDCamera* camera);  // RVA: 0x962A80
    void SyncRenderTextureAspect(RenderTexture* rt, Camera* camera);  // RVA: 0x963AB0
    void ReleaseResources();  // RVA: 0x963390
    void ClearResources();  // RVA: 0x9629E0
};

// Namespace: <global>
struct DepthBuffer
{
public:
    // Static fields
    // static DepthBuffer None;
    // static DepthBuffer x16;
    // static DepthBuffer x24;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct AntiAliasing
{
public:
    // Static fields
    // static AntiAliasing None;
    // static AntiAliasing x2;
    // static AntiAliasing x4;
    // static AntiAliasing x8;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class OnTextureRendererd : public MulticastDelegate
{
public:

    // Methods
    void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x8507D0
    void Invoke();  // RVA: 0x826070
    IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850790
    void EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
};

// Namespace: <global>
class TemporaryRenderTexture : public ScriptableObject
{
public:
    uint8_t pad_0000[0x18]; // 0x0000
    int32_t width; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    int32_t height; // 0x001C
    uint8_t pad_001D[0x3]; // 0x001D
    AntiAliasing m_AntiAliasing; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    RenderTextureFormat format; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    DepthBuffer m_DepthBuffer; // 0x0028
    uint8_t pad_0029[0x3]; // 0x0029
    RenderTextureReadWrite readWrite; // 0x002C
    uint8_t pad_002D[0x3]; // 0x002D
    bool useMipMap; // 0x0030
    bool autoGenerateMips; // 0x0031
    uint8_t pad_0032[0x2]; // 0x0032
    TextureWrapMode wrapMode; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    FilterMode filterMode; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    OnTextureRendererd* onTextureRender; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    RenderTexture* m_Texture; // 0x0048

    // Methods
    void add_onTextureRender(OnTextureRendererd* value);  // RVA: 0x978350
    void remove_onTextureRender(OnTextureRendererd* value);  // RVA: 0x9783F0
    int32_t get_depthBuffer();  // RVA: 0x82E910
    void set_depthBuffer(int32_t value);  // RVA: 0x978500
    int32_t get_antiAliasing();  // RVA: 0x828A80
    void set_antiAliasing(int32_t value);  // RVA: 0x978490
    RenderTexture* get_texture();  // RVA: 0x826680
    void set_texture(RenderTexture* value);  // RVA: 0x978570
    void Initialize();  // RVA: 0x978200
    void Release();  // RVA: 0x978300
    void .ctor();  // RVA: 0x978310
};

// Namespace: <global>
class SampleArticulation : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxMaterial* m_physicsMaterial; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxRigidStatic* m_groundActor; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    Mesh* m_groundMesh; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_capsuleMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_ballMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Material* m_groundMaterial; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Material* m_activeCapsuleMaterial; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_inactiveCapsuleMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_activeBallMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_inactiveBallMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Vector3 m_mousePosition; // 0x0148
    uint8_t pad_0149[0xB]; // 0x0149
    bool m_throwBall; // 0x0154
    uint8_t pad_0155[0x3]; // 0x0155
    System.Collections.Generic.List<NVIDIA.PhysX.PxArticulationLink> m_articulationLinks; // 0x0158

    // Methods
    void OnEnable();  // RVA: 0x963F60
    void OnDisable();  // RVA: 0x963F40
    void FixedUpdate();  // RVA: 0x963ED0
    void Update();  // RVA: 0x963F80
    void onRender(Camera* camera);  // RVA: 0x965920
    void createScene();  // RVA: 0x965360
    void destoryScene();  // RVA: 0x965560
    void createGround();  // RVA: 0x964790
    void createObjects();  // RVA: 0x964DE0
    void createCapsuleChain(Vector3 pos, int32_t length, float capsuleRadius, float capsuleLength);  // RVA: 0x964040
    void renderLinks(Camera* camera);  // RVA: 0x965960
    void throwBall();  // RVA: 0x965BD0
    void updateInput();  // RVA: 0x9663E0
    void updateCamera();  // RVA: 0x966030
    void .ctor();  // RVA: 0x963FC0
};

// Namespace: <global>
struct RenderRigidStatic
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Mesh* mesh; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Material* material; // 0x0018
};

// Namespace: <global>
struct RenderRigidDynamic
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Mesh* mesh; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Material* activeMaterial; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Material* inactiveMaterial; // 0x0020
};

// Namespace: <global>
class SampleBase : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Color COLOR0; // 0x0020
    uint8_t pad_0021[0xF]; // 0x0021
    Color COLOR1; // 0x0030
    uint8_t pad_0031[0xF]; // 0x0031
    Color COLOR2; // 0x0040
    uint8_t pad_0041[0xF]; // 0x0041
    Color COLOR3; // 0x0050
    uint8_t pad_0051[0xF]; // 0x0051
    Color COLOR4; // 0x0060
    uint8_t pad_0061[0xF]; // 0x0061
    Color COLOR5; // 0x0070
    uint8_t pad_0071[0xF]; // 0x0071
    Color COLOR6; // 0x0080
    uint8_t pad_0081[0xF]; // 0x0081
    PxAllocatorCallback* m_allocatorCallback; // 0x0090
    uint8_t pad_0091[0x7]; // 0x0091
    PxErrorCallback* m_errorCallback; // 0x0098
    uint8_t pad_0099[0x7]; // 0x0099
    PxFoundation* m_foundation; // 0x00A0
    uint8_t pad_00A1[0x7]; // 0x00A1
    PxPhysics* m_physics; // 0x00A8
    uint8_t pad_00A9[0x7]; // 0x00A9
    PxPvdTransport* m_pvdTransport; // 0x00B0
    uint8_t pad_00B1[0x7]; // 0x00B1
    PxPvd* m_pvd; // 0x00B8
    uint8_t pad_00B9[0x7]; // 0x00B9
    System.Collections.Generic.Dictionary<NVIDIA.PhysX.PxRigidStatic,SampleBase.RenderRigidStatic> m_staticActors; // 0x00C0
    uint8_t pad_00C1[0x7]; // 0x00C1
    System.Collections.Generic.Dictionary<NVIDIA.PhysX.PxRigidDynamic,SampleBase.RenderRigidDynamic> m_dynamicActors; // 0x00C8
    uint8_t pad_00C9[0x7]; // 0x00C9
    PxDistanceJoint* m_pickerJoint; // 0x00D0
    uint8_t pad_00D1[0x7]; // 0x00D1
    float m_pickedDamping; // 0x00D8

    // Methods
    PxFoundation* get_foundation();  // RVA: 0x83C6D0
    PxPhysics* get_physics();  // RVA: 0x83D730
    void initializePhysics();  // RVA: 0x969A40
    void finalizePhysics();  // RVA: 0x969790
    void onRender(Camera* camera);  // RVA: 0x969DF0
    void addRenderActor(PxRigidStatic* actor, Mesh* mesh, Material* material);  // RVA: 0x9668F0
    void removeRenderActor(PxRigidStatic* actor);  // RVA: 0x969E20
    void addRenderActor(PxRigidDynamic* actor, Mesh* mesh, Material* activeMaterial, Material* inactiveMaterial);  // RVA: 0x966810
    void addRenderActor(PxRigidDynamic* actor, Mesh* mesh, Material* material);  // RVA: 0x9667F0
    void removeRenderActor(PxRigidDynamic* actor);  // RVA: 0x969E80
    static Mesh* createBoxMesh(Vector3 s);  // RVA: 0x9669B0
    static Mesh* createBoxMesh(float sx, float sy, float sz);  // RVA: 0x9669D0
    static Mesh* createSphereMesh(float r, float eps);  // RVA: 0x969770
    static Mesh* createCapsuleMesh(float r, float l, float eps);  // RVA: 0x9674F0
    PxConvexMesh* createGemConvexMesh(PxCooking* cooking);  // RVA: 0x968E70
    Mesh* createMeshFromConvexMesh(PxConvexMesh* convexMesh);  // RVA: 0x969330
    void updatePicker(PxScene* scene);  // RVA: 0x96A490
    void onPreCull(Camera* camera);  // RVA: 0x969DA0
    void renderStatics(Camera* camera);  // RVA: 0x96A1E0
    void renderDynamics(Camera* camera);  // RVA: 0x969EE0
    void .ctor();  // RVA: 0x966410
};

// Namespace: <global>
struct BodyParts
{
public:
    // Static fields
    // static BodyParts PELVIS;
    // static BodyParts TORSO;
    // static BodyParts HEAD;
    // static BodyParts LEG0;
    // static BodyParts LEG1;
    // static BodyParts ARM0;
    // static BodyParts ARM1;
    // static BodyParts COUNT;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class SampleCarouselGRB : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    CultureInfo* m_culture; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    Vector3[][] BODY_PART_SIZE; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxCudaContextManager* m_cudaContextManager; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxScene* m_scene; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    PxMaterial* m_physicsMaterial; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    PxRigidStatic* m_groundActor; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_groundMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Mesh* m_boxMesh; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Mesh* m_ballMesh; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_groundMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_skinMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_shirtMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Material* m_pantsMaterial; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Material* m_ballMaterial; // 0x0150
    uint8_t pad_0151[0x7]; // 0x0151
    Vector3 m_mousePosition; // 0x0158
    uint8_t pad_0159[0xB]; // 0x0159
    bool m_throwBall; // 0x0164
    bool m_enableGRB; // 0x0165
    uint8_t pad_0166[0x2]; // 0x0166
    PxRigidActorList* m_boxList; // 0x0168
    uint8_t pad_0169[0x7]; // 0x0169
    PxRigidActorList* m_ballList; // 0x0170
    uint8_t pad_0171[0x7]; // 0x0171
    Matrix4x4[][] m_batch; // 0x0178
    uint8_t pad_0179[0x7]; // 0x0179
    GameObject* m_barrelObject; // 0x0180
    uint8_t pad_0181[0x7]; // 0x0181
    PxRigidDynamic* m_barrelActor; // 0x0188
    uint8_t pad_0189[0x7]; // 0x0189
    Mesh[][] m_meshes; // 0x0190
    uint8_t pad_0191[0x7]; // 0x0191
    PxRigidActorList[][] m_lists; // 0x0198
    uint8_t pad_0199[0x7]; // 0x0199
    float m_time; // 0x01A0
    uint8_t pad_01A1[0x3]; // 0x01A1
    float m_simulationTime; // 0x01A4

    // Methods
    void OnEnable();  // RVA: 0x96B000
    void OnDisable();  // RVA: 0x96AFE0
    void FixedUpdate();  // RVA: 0x96AD30
    void Update();  // RVA: 0x96B380
    void OnGUI();  // RVA: 0x96B030
    void onRender(Camera* camera);  // RVA: 0x96F550
    void createScene();  // RVA: 0x96ECF0
    void destoryScene();  // RVA: 0x96F150
    void createGround();  // RVA: 0x96C710
    void createBarrel();  // RVA: 0x96B5D0
    void createObjects();  // RVA: 0x96CF30
    void createRagdoll(Vector3 pos);  // RVA: 0x96D990
    PxD6Joint* createBodyJoint(PxRigidActor* body0, PxRigidActor* body1, Vector3 position, Quaternion rotation, float xMin, float xMax, float yLimit, float zLimit);  // RVA: 0x96BC60
    PxRigidActor* createBodyPart(Vector3 pos, BodyParts part);  // RVA: 0x96C530
    void createMeshesAndLists();  // RVA: 0x96CD70
    void createPyramid(Vector3 pos, int32_t size);  // RVA: 0x96D5D0
    void throwBall();  // RVA: 0x96F870
    void updateInput();  // RVA: 0x96FFD0
    void updateCamera();  // RVA: 0x96FC20
    void renderActorList(Camera* camera, PxRigidActorList* list, Mesh* mesh, Material* material);  // RVA: 0x96F710
    void .ctor();  // RVA: 0x96B3C0
};

// Namespace: <global>
class EventCallback : public PxSimulationEventCallback
{
public:
    // Static fields
    // static int32_t MAX_COUNT;

    uint8_t pad_0000[0x58]; // 0x0000
    Vector3[][] positions; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    Int32[][] indices; // 0x0060
    uint8_t pad_0061[0x7]; // 0x0061
    int32_t count; // 0x0068
    uint8_t pad_0069[0x7]; // 0x0069
    PxContactPairPoint[][] points; // 0x0070

    // Methods
    void onContact(PxContactPairHeader pairHeader, PxContactPairList pairs);  // RVA: 0x961B10
    void reset();  // RVA: 0x961DE0
    void .ctor();  // RVA: 0x961A30
};

// Namespace: <global>
class SampleContactReport : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    EventCallback* m_eventCallback; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxScene* m_scene; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxMaterial* m_physicsMaterial; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxRigidStatic* m_groundActor; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_groundMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_boxMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_ballMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Mesh* m_contactMesh; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_groundMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_activeBoxMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_inactiveBoxMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_activeBallMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Material* m_inactiveBallMaterial; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Material* m_contactMaterial; // 0x0150
    uint8_t pad_0151[0x7]; // 0x0151
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0158
    uint8_t pad_0159[0x7]; // 0x0159
    Vector3 m_mousePosition; // 0x0160
    uint8_t pad_0161[0xB]; // 0x0161
    bool m_throwBall; // 0x016C

    // Methods
    void OnEnable();  // RVA: 0x970100
    void OnDisable();  // RVA: 0x9700E0
    void FixedUpdate();  // RVA: 0x970000
    void Update();  // RVA: 0x970120
    void onRender(Camera* camera);  // RVA: 0x971810
    void createScene();  // RVA: 0x971110
    void destoryScene();  // RVA: 0x971410
    void createGround();  // RVA: 0x970290
    void createObjects();  // RVA: 0x9708E0
    void createPyramid(Vector3 pos, int32_t size);  // RVA: 0x970D00
    void throwBall();  // RVA: 0x971940
    void updateInput();  // RVA: 0x9721D0
    void updateCamera();  // RVA: 0x971DA0
    Mesh* createContactMesh();  // RVA: 0x9701E0
    void updateContactMesh();  // RVA: 0x972150
    void .ctor();  // RVA: 0x970160
};

// Namespace: <global>
class SampleConvexMesh : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxCooking* m_cooking; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxMaterial* m_physicsMaterial; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxRigidStatic* m_groundActor; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_groundMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_gemMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_ballMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Material* m_groundMaterial; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_activeGemMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_inactiveGemMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_activeBallMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_inactiveBallMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Vector3 m_mousePosition; // 0x0150
    uint8_t pad_0151[0xB]; // 0x0151
    bool m_throwBall; // 0x015C
    uint8_t pad_015D[0x3]; // 0x015D
    PxConvexMesh* m_gemConvexMesh; // 0x0160

    // Methods
    void OnEnable();  // RVA: 0x972290
    void OnDisable();  // RVA: 0x972270
    void FixedUpdate();  // RVA: 0x972200
    void Update();  // RVA: 0x9722B0
    void onRender(Camera* camera);  // RVA: 0x969DF0
    void createScene();  // RVA: 0x972CD0
    void destoryScene();  // RVA: 0x973290
    void createGround();  // RVA: 0x972370
    void createObjects();  // RVA: 0x9729C0
    void createStack(int32_t sizeX, int32_t sizeY, int32_t sizeZ);  // RVA: 0x972F60
    void throwBall();  // RVA: 0x973650
    void updateInput();  // RVA: 0x973E60
    void updateCamera();  // RVA: 0x973AB0
    void .ctor();  // RVA: 0x9722F0
};

// Namespace: <global>
class SampleHeightField : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxCooking* m_cooking; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxMaterial* m_physicsMaterial; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxRigidStatic* m_groundActor; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    GameObject* m_terrainObject; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    PxHeightField* m_heightField; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_groundMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Mesh* m_gemMesh; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Mesh* m_ballMesh; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_groundMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_activeGemMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_inactiveGemMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Material* m_activeBallMaterial; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Material* m_inactiveBallMaterial; // 0x0150
    uint8_t pad_0151[0x7]; // 0x0151
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0158
    uint8_t pad_0159[0x7]; // 0x0159
    Vector3 m_mousePosition; // 0x0160
    uint8_t pad_0161[0xB]; // 0x0161
    bool m_throwBall; // 0x016C
    uint8_t pad_016D[0x3]; // 0x016D
    PxConvexMesh* m_gemConvexMesh; // 0x0170

    // Methods
    void OnEnable();  // RVA: 0x973F20
    void OnDisable();  // RVA: 0x973F00
    void FixedUpdate();  // RVA: 0x973E90
    void Update();  // RVA: 0x973F40
    void createScene();  // RVA: 0x974BC0
    void destoryScene();  // RVA: 0x975820
    void createGround();  // RVA: 0x974000
    void createTerrain();  // RVA: 0x9751A0
    void createObjects();  // RVA: 0x9748B0
    void createStack(int32_t sizeX, int32_t sizeY, int32_t sizeZ);  // RVA: 0x974E60
    void throwBall();  // RVA: 0x975C40
    void updateInput();  // RVA: 0x9721D0
    void updateCamera();  // RVA: 0x971DA0
    void .ctor();  // RVA: 0x973F80
};

// Namespace: <global>
class SampleHelloGRB : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    CultureInfo* m_culture; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxCudaContextManager* m_cudaContextManager; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxScene* m_scene; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxMaterial* m_physicsMaterial; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    PxRigidStatic* m_groundActor; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_groundMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_boxMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Mesh* m_ballMesh; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_groundMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_boxMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_ballMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Vector3 m_mousePosition; // 0x0140
    uint8_t pad_0141[0xB]; // 0x0141
    bool m_throwBall; // 0x014C
    bool m_enableGRB; // 0x014D
    uint8_t pad_014E[0x2]; // 0x014E
    PxRigidActorList* m_boxList; // 0x0150
    uint8_t pad_0151[0x7]; // 0x0151
    PxRigidActorList* m_ballList; // 0x0158
    uint8_t pad_0159[0x7]; // 0x0159
    Matrix4x4[][] m_batch; // 0x0160
    uint8_t pad_0161[0x7]; // 0x0161
    float m_simulationTime; // 0x0168

    // Methods
    void OnEnable();  // RVA: 0x976170
    void OnDisable();  // RVA: 0x976150
    void FixedUpdate();  // RVA: 0x9760B0
    void Update();  // RVA: 0x976460
    void OnGUI();  // RVA: 0x976190
    void onRender(Camera* camera);  // RVA: 0x977870
    void createScene();  // RVA: 0x9771A0
    void destoryScene();  // RVA: 0x9775D0
    void createGround();  // RVA: 0x976560
    void createObjects();  // RVA: 0x976BB0
    void createPyramid(Vector3 pos, int32_t size);  // RVA: 0x976DE0
    void throwBall();  // RVA: 0x977A60
    void updateInput();  // RVA: 0x9781D0
    void updateCamera();  // RVA: 0x977E20
    void renderActorList(Camera* camera, PxRigidActorList* list, Mesh* mesh, Material* material);  // RVA: 0x977900
    void .ctor();  // RVA: 0x9764A0
};

// Namespace: <global>
class SampleHelloWorld : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxMaterial* m_physicsMaterial; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxRigidStatic* m_groundActor; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    Mesh* m_groundMesh; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_boxMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_ballMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Material* m_groundMaterial; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Material* m_activeBoxMaterial; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_inactiveBoxMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_activeBallMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_inactiveBallMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Vector3 m_mousePosition; // 0x0148
    uint8_t pad_0149[0xB]; // 0x0149
    bool m_throwBall; // 0x0154

    // Methods
    void OnEnable();  // RVA: 0x97A5B0
    void OnDisable();  // RVA: 0x97A590
    void FixedUpdate();  // RVA: 0x97A520
    void Update();  // RVA: 0x963F80
    void onRender(Camera* camera);  // RVA: 0x97B970
    void createScene();  // RVA: 0x97B400
    void destoryScene();  // RVA: 0x97B600
    void createGround();  // RVA: 0x97A650
    void createObjects();  // RVA: 0x97ACA0
    void createPyramid(Vector3 pos, int32_t size);  // RVA: 0x97B000
    void throwBall();  // RVA: 0x97B980
    void updateInput();  // RVA: 0x9663E0
    void updateCamera();  // RVA: 0x966030
    void .ctor();  // RVA: 0x97A5D0
};

// Namespace: <global>
class SampleJoints : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxMaterial* m_physicsMaterial; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxRigidStatic* m_groundActor; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    Mesh* m_groundMesh; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_boxMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_ballMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Material* m_groundMaterial; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Material* m_activeBoxMaterial; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_inactiveBoxMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_activeBallMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_inactiveBallMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Vector3 m_mousePosition; // 0x0148
    uint8_t pad_0149[0xB]; // 0x0149
    bool m_throwBall; // 0x0154

    // Methods
    void OnEnable();  // RVA: 0x97BE70
    void OnDisable();  // RVA: 0x97BE50
    void FixedUpdate();  // RVA: 0x97BDE0
    void Update();  // RVA: 0x963F80
    void onRender(Camera* camera);  // RVA: 0x97B970
    void createScene();  // RVA: 0x97D130
    void destoryScene();  // RVA: 0x97D330
    void createGround();  // RVA: 0x97C640
    void createObjects();  // RVA: 0x97CC90
    void createBoxChain(Vector3 pos, int32_t length);  // RVA: 0x97BF10
    void throwBall();  // RVA: 0x97D6A0
    void updateInput();  // RVA: 0x9663E0
    void updateCamera();  // RVA: 0x966030
    void .ctor();  // RVA: 0x97BE90
};

// Namespace: <global>
class SampleList : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    GUIStyle* guiStyle; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    SampleBase[][] m_sampleList; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    int32_t m_activeSample; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    bool m_showMenu; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    float m_currFrameTime; // 0x0038
    uint8_t pad_0039[0x3]; // 0x0039
    float m_prevFrameTime; // 0x003C
    uint8_t pad_003D[0x3]; // 0x003D
    float m_smoothFrameTime; // 0x0040

    // Methods
    void OnEnable();  // RVA: 0x97DB00
    void Update();  // RVA: 0x97E0C0
    void OnGUI();  // RVA: 0x97DC80
    void setActiveSample(int32_t index);  // RVA: 0x97E1F0
    void .ctor();  // RVA: 0x97E170
};

// Namespace: <global>
class SampleTriangleMesh : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxScene* m_scene; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxCooking* m_cooking; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxMaterial* m_physicsMaterial; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxRigidStatic* m_groundActor; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_groundMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_gemMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_ballMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Mesh* m_bowlMesh; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_groundMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_bowlMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_activeGemMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_inactiveGemMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    Material* m_activeBallMaterial; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Material* m_inactiveBallMaterial; // 0x0150
    uint8_t pad_0151[0x7]; // 0x0151
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0158
    uint8_t pad_0159[0x7]; // 0x0159
    Vector3 m_mousePosition; // 0x0160
    uint8_t pad_0161[0xB]; // 0x0161
    bool m_throwBall; // 0x016C
    uint8_t pad_016D[0x3]; // 0x016D
    PxConvexMesh* m_gemConvexMesh; // 0x0170
    uint8_t pad_0171[0x7]; // 0x0171
    PxTriangleMesh* m_bowlTriangleMesh; // 0x0178

    // Methods
    void OnEnable();  // RVA: 0x97E320
    void OnDisable();  // RVA: 0x97E300
    void FixedUpdate();  // RVA: 0x97E290
    void Update();  // RVA: 0x973F40
    void onRender(Camera* camera);  // RVA: 0x9818C0
    void createScene();  // RVA: 0x980E50
    void destoryScene();  // RVA: 0x981430
    void createGround();  // RVA: 0x9803B0
    void createBowl(float r, float t, float eps);  // RVA: 0x97E3C0
    void createObjects();  // RVA: 0x980B50
    void createStack(int32_t sizeX, int32_t sizeY, int32_t sizeZ);  // RVA: 0x9810F0
    void throwBall();  // RVA: 0x9819E0
    void updateInput();  // RVA: 0x9721D0
    void updateCamera();  // RVA: 0x971DA0
    void .ctor();  // RVA: 0x97E340
};

// Namespace: <global>
class TriggerData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t hits; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class EventCallback : public PxSimulationEventCallback
{
public:
    uint8_t pad_0000[0x58]; // 0x0000
    SampleTriggerReport* sample; // 0x0058

    // Methods
    void .ctor(SampleTriggerReport* s);  // RVA: 0x978A80
    void onTrigger(PxTriggerPairList pairs);  // RVA: 0x978AF0
};

// Namespace: <global>
class SampleTriggerReport : public SampleBase
{
public:
    uint8_t pad_0000[0xE0]; // 0x0000
    EventCallback* m_eventCallback; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    PxDefaultCpuDispatcher* m_cpuDispatcher; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    PxScene* m_scene; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    PxMaterial* m_physicsMaterial; // 0x00F8
    uint8_t pad_00F9[0x7]; // 0x00F9
    PxRigidStatic* m_groundActor; // 0x0100
    uint8_t pad_0101[0x7]; // 0x0101
    Mesh* m_groundMesh; // 0x0108
    uint8_t pad_0109[0x7]; // 0x0109
    Mesh* m_boxMesh; // 0x0110
    uint8_t pad_0111[0x7]; // 0x0111
    Mesh* m_ballMesh; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    Material* m_groundMaterial; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    Material* m_activeBoxMaterial; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    Material* m_inactiveBoxMaterial; // 0x0130
    uint8_t pad_0131[0x7]; // 0x0131
    Material* m_activeBallMaterial; // 0x0138
    uint8_t pad_0139[0x7]; // 0x0139
    Material* m_inactiveBallMaterial; // 0x0140
    uint8_t pad_0141[0x7]; // 0x0141
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_dynamicActors; // 0x0148
    uint8_t pad_0149[0x7]; // 0x0149
    Vector3 m_mousePosition; // 0x0150
    uint8_t pad_0151[0xB]; // 0x0151
    bool m_throwBall; // 0x015C
    uint8_t pad_015D[0x3]; // 0x015D
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidStatic> m_triggers; // 0x0160
    uint8_t pad_0161[0x7]; // 0x0161
    System.Collections.Generic.List<NVIDIA.PhysX.PxRigidDynamic> m_hitActors; // 0x0168

    // Methods
    void OnEnable();  // RVA: 0x981EF0
    void OnDisable();  // RVA: 0x981ED0
    void FixedUpdate();  // RVA: 0x981E50
    void Update();  // RVA: 0x981F10
    void onRender(Camera* camera);  // RVA: 0x9835D0
    void createScene();  // RVA: 0x982BE0
    void destoryScene();  // RVA: 0x9830D0
    void createGround();  // RVA: 0x982310
    void createObjects();  // RVA: 0x982960
    void createTriggers(int32_t size);  // RVA: 0x982E60
    void createBalls(int32_t size);  // RVA: 0x982050
    void renderTriggers(Camera* camera);  // RVA: 0x983AA0
    void throwBall();  // RVA: 0x983DB0
    void updateInput();  // RVA: 0x973E60
    void updateCamera();  // RVA: 0x973AB0
    void onTrigger(PxTriggerPairList pairs);  // RVA: 0x983600
    void processHitActors();  // RVA: 0x9837D0
    void .ctor();  // RVA: 0x981F50
};

// Namespace: <global>
class AdjustVFXSpeed : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    float timeScale; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    VisualEffect* VFX; // 0x0028

    // Methods
    void Start();  // RVA: 0x9786E0
    void Update();  // RVA: 0x978730
    void .ctor();  // RVA: 0x9290E0
};

// Namespace: <global>
class CameraFollow : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    float fixedHeight; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Transform* _transform; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Transform* _parent; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Camera* _camera; // 0x0038

    // Methods
    void Start();  // RVA: 0x978990
    void LateUpdate();  // RVA: 0x978760
    void .ctor();  // RVA: 0x978A70
};

// Namespace: <global>
class FollowCamera : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Transform* mainCamera; // 0x0020

    // Methods
    void Update();  // RVA: 0x978B30
    void .ctor();  // RVA: 0x826E20
};

// Namespace: <global>
class ParticleMeshGrabber : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    ParticleSystem* ps; // 0x0020

    // Methods
    void OnEnable();  // RVA: 0x97A4C0
    void FindAndApplyShapeMesh();  // RVA: 0x97A3D0
    void .ctor();  // RVA: 0x826E20
};

// Namespace: <global>
class GetHeightFromShader : public MonoBehaviour
{
public:
    // Static fields
    // static int32_t globalCutoutVector;

    uint8_t pad_0000[0x20]; // 0x0000
    Transform* tr; // 0x0020

    // Methods
    void Start();  // RVA: 0x979190
    void Update();  // RVA: 0x9791C0
    void .ctor();  // RVA: 0x826E20
    static void .cctor();  // RVA: 0x9792D0
};

// Namespace: <global>
class ScreenSpaceCameraUIBlur : public CustomPass
{
public:
    uint8_t pad_0000[0xD8]; // 0x0000
    float blurRadius; // 0x00D8
    uint8_t pad_00D9[0x7]; // 0x00D9
    RTHandle* downSampleBuffer; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    RTHandle* outputSampleBuffer; // 0x00E8
    uint8_t pad_00E9[0x7]; // 0x00E9
    RenderTexture* outputBlurTexture; // 0x00F0
    uint8_t pad_00F1[0x7]; // 0x00F1
    RenderTexture* outputColorTexture; // 0x00F8

    // Methods
    void Setup(ScriptableRenderContext renderContext, CommandBuffer* cmd);  // RVA: 0x984E70
    void Execute(CustomPassContext ctx);  // RVA: 0x984930
    RenderTexture* SyncRenderTextureAspect(RenderTexture* rt, Camera* camera);  // RVA: 0x985190
    void Cleanup();  // RVA: 0x9848D0
    void .ctor();  // RVA: 0x9852E0
};

// Namespace: <global>
class ShimmeringLightVFXController : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Transform* _transform; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Camera* _camera; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    HDAdditionalLightData* light; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    VisualEffect* visualEffect; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    float dimmer; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    AnimationCurve* volumetricDimmerCurve; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    float distanceFadeRange; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    AnimationCurve* distanceFadeCurve; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    System.Collections.Generic.List<UnityEngine.Transform> lights; // 0x0060

    // Methods
    void Awake();  // RVA: 0x985300
    void LateUpdate();  // RVA: 0x985340
    void OnTriggerEnter(Collider* other);  // RVA: 0x985960
    void OnTriggerExit(Collider* other);  // RVA: 0x985A20
    void .ctor();  // RVA: 0x985A90
};

// Namespace: <global>
struct MonoScriptData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Byte[][] FilePathsData; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Byte[][] TypesData; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t TotalTypes; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t TotalFiles; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool IsEditorOnly; // 0x0028
};

// Namespace: <global>
class UnitySourceGeneratedAssemblyMonoScriptTypes_v1
{
public:

    // Methods
    static MonoScriptData Get();  // RVA: 0x987850
    void .ctor();  // RVA: 0x82D3F0
};

namespace DefaultNamespace
{

    // Namespace: DefaultNamespace
    class TestSpawnPosition : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Vector3 offset; // 0x0020
        uint8_t pad_0021[0xF]; // 0x0021
        Transform* spawnPoint; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        float angle_1; // 0x0038
        uint8_t pad_0039[0x3]; // 0x0039
        float angle_2; // 0x003C
    
        // Methods
        void Update();  // RVA: 0x986AF0
        void .ctor();  // RVA: 0x826E20
    };

} // namespace DefaultNamespace

// Namespace: <global>
class <RegisterMaterialForInspector>d__7
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Material* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t <>l__initialThreadId; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    FullScreenPass* <>4__this; // 0x0028

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x831B70
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x987570
    Material* System.Collections.Generic.IEnumerator<UnityEngine.Material>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x987670
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
    System.Collections.Generic.IEnumerator<UnityEngine.Material> System.Collections.Generic.IEnumerable<UnityEngine.Material>.GetEnumerator();  // RVA: 0x9875D0
    IEnumerator* System.Collections.IEnumerable.GetEnumerator();  // RVA: 0x9875D0
};

namespace UnityEngine.Rendering.HighDefinition
{

    // Namespace: UnityEngine.Rendering.HighDefinition
    class FullScreenPass : public CustomPass
    {
    public:
        uint8_t pad_0000[0xD8]; // 0x0000
        Material* fullscreenPassMaterial; // 0x00D8
        uint8_t pad_00D9[0x7]; // 0x00D9
        int32_t materialPassIndex; // 0x00E0
        uint8_t pad_00E1[0x7]; // 0x00E1
        Il2CppString* materialPassName; // 0x00E8
        uint8_t pad_00E9[0x7]; // 0x00E9
        bool fetchColorBuffer; // 0x00F0
        uint8_t pad_00F1[0x3]; // 0x00F1
        int32_t fadeValueId; // 0x00F4
    
        // Methods
        void Setup(ScriptableRenderContext renderContext, CommandBuffer* cmd);  // RVA: 0x979060
        void Execute(CustomPassContext ctx);  // RVA: 0x978DB0
        System.Collections.Generic.IEnumerable<UnityEngine.Material> RegisterMaterialForInspector();  // RVA: 0x978FE0
        void .ctor();  // RVA: 0x979130
    };

} // namespace UnityEngine.Rendering.HighDefinition

namespace Hologryph.Sand.Client.Ui.FpsCounter
{

    // Namespace: Hologryph.Sand.Client.Ui.FpsCounter
    class FpsCounterUi : public MonoBehaviour
    {
    public:
        // Static fields
        // static float fpsMeasurePeriod;
        // static Il2CppString* display;
    
        uint8_t pad_0000[0x20]; // 0x0000
        TextMeshProUGUI* textMeshPro; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        int32_t fpsAccumulator; // 0x0028
        uint8_t pad_0029[0x3]; // 0x0029
        float fpsNextPeriod; // 0x002C
        uint8_t pad_002D[0x3]; // 0x002D
        int32_t currentFps; // 0x0030
        uint8_t pad_0031[0x3]; // 0x0031
        float time; // 0x0034
    
        // Methods
        void Start();  // RVA: 0x978C30
        void Update();  // RVA: 0x978C50
        void .ctor();  // RVA: 0x826E20
    };

} // namespace Hologryph.Sand.Client.Ui.FpsCounter

// Namespace: <global>
class <>c__DisplayClass11_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    float rectWidth; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    float rectHeight; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    System.Func<System.Single,System.Boolean> <>9__1; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <FindRandomPointsInRect>b__1(float distance);  // RVA: 0x9876B0
};

// Namespace: <global>
class <>c__DisplayClass11_1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2 newPoint; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    float <FindRandomPointsInRect>b__0(Vector2 existingPoint);  // RVA: 0x9876D0
};

namespace Hologryph.Sand.Editor.PrefabEntities
{

    // Namespace: Hologryph.Sand.Editor.PrefabEntities
    class SpreadDataConfigurer : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        float raytraceDistance; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        int32_t spreadCount; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float iterations; // 0x0028
        uint8_t pad_0029[0x3]; // 0x0029
        float boxWidth; // 0x002C
        uint8_t pad_002D[0x3]; // 0x002D
        float boxHeight; // 0x0030
        uint8_t pad_0031[0x3]; // 0x0031
        bool rebuild; // 0x0034
        uint8_t pad_0035[0x3]; // 0x0035
        System.Collections.Generic.List<UnityEngine.Vector2> _points; // 0x0038
    
        // Methods
        void Update();  // RVA: 0x9867E0
        void PrintSpreadData();  // RVA: 0x986500
        void DrawPoints(Vector3 from, Rect rect, System.Collections.Generic.List<UnityEngine.Vector2> points, Vector3 to);  // RVA: 0x985E90
        static void DrawDebugRect(Rect rect, Transform* transform, Color color, float z);  // RVA: 0x985B20
        System.Collections.Generic.List<UnityEngine.Vector2> FindRandomPointsInRect(Rect rect, int32_t numPoints);  // RVA: 0x986220
        void .ctor();  // RVA: 0x986AC0
    };

} // namespace Hologryph.Sand.Editor.PrefabEntities

// Namespace: <global>
class <>c__DisplayClass1_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    LinkedScenes* <>4__this; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    int32_t i; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    System.Func<UnityEngine.SceneManagement.Scene,System.Boolean> <>9__0; // 0x0020

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <Start>b__0(Scene s);  // RVA: 0x987780
};

namespace TechArt
{

    // Namespace: TechArt
    class LinkedScenes : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        String[][] sceneNames; // 0x0020
    
        // Methods
        void Start();  // RVA: 0x979860
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: TechArt
    class TinyFPSController : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        float walkingSpeed; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float crysisSpeed; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float jumpSpeed; // 0x0028
        uint8_t pad_0029[0x3]; // 0x0029
        float crysisJump; // 0x002C
        uint8_t pad_002D[0x3]; // 0x002D
        float gravity; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Camera* playerCamera; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        float lookSpeed; // 0x0040
        uint8_t pad_0041[0x3]; // 0x0041
        float lookXLimit; // 0x0044
        uint8_t pad_0045[0x3]; // 0x0045
        CharacterController* characterController; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Vector3 moveDirection; // 0x0050
        uint8_t pad_0051[0xB]; // 0x0051
        float rotationX; // 0x005C
        uint8_t pad_005D[0x3]; // 0x005D
        bool canMove; // 0x0060
    
        // Methods
        void Start();  // RVA: 0x986C30
        void Update();  // RVA: 0x986C90
        void .ctor();  // RVA: 0x987230
    };

} // namespace TechArt

namespace Rewired.Localization
{

    // Namespace: Rewired.Localization
    class LocalizedStringProvider : public LocalizedStringProviderBase
    {
    public:
        uint8_t pad_0000[0x28]; // 0x0000
        TextAsset* _localizedStringsFile; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        System.Collections.Generic.Dictionary<System.String,System.String> _dictionary; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        bool _initialized; // 0x0038
    
        // Methods
        System.Collections.Generic.Dictionary<System.String,System.String> get_dictionary();  // RVA: 0x8266D0
        void set_dictionary(System.Collections.Generic.Dictionary<System.String,System.String> value);  // RVA: 0x8298C0
        TextAsset* get_localizedStringsFile();  // RVA: 0x828A60
        void set_localizedStringsFile(TextAsset* value);  // RVA: 0x97A390
        bool get_initialized();  // RVA: 0x829000
        bool Initialize();  // RVA: 0x97A100
        bool TryLoadLocalizedStringData();  // RVA: 0x97A1C0
        bool TryGetLocalizedString(Il2CppString* key, Il2CppString* result);  // RVA: 0x97A130
        void .ctor();  // RVA: 0x97A310
    };

    // Namespace: Rewired.Localization
    class LocalizedStringProviderBase : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        bool _prefetch; // 0x0020
    
        // Methods
        bool get_prefetch();  // RVA: 0x826810
        void set_prefetch(bool value);  // RVA: 0x979FC0
        bool get_initialized();  // RVA: 0x5BF600
        void OnEnable();  // RVA: 0x979BF0
        void OnDisable();  // RVA: 0x979AA0
        void Update();  // RVA: 0x829640
        void TrySetLocalizedStringProvider();  // RVA: 0x979DB0
        bool Initialize();  // RVA: 0x5BF600
        void Reload();  // RVA: 0x979C50
        bool TryGetLocalizedString(Il2CppString* key, Il2CppString* result);  // RVA: 0x5BA2D0
        bool Rewired.Interfaces.ILocalizedStringProvider.TryGetLocalizedString(Il2CppString* key, Il2CppString* result);  // RVA: 0x979D90
        void .ctor();  // RVA: 0x826E20
    };

} // namespace Rewired.Localization

namespace Hologrypth.IOUtils
{

    // Namespace: Hologrypth.IOUtils
    class IOUtils
    {
    public:
    
        // Methods
        static void DeleteAllInFolder(Il2CppString* path);  // RVA: 0x979460
        static void CopyAll(Il2CppString* sourcePath, Il2CppString* targetPath);  // RVA: 0x979320
    };

} // namespace Hologrypth.IOUtils

// Namespace: <global>
class <Play>d__2
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ScenarioDelegateWrapper* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x9874C0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x987530
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

// Namespace: <global>
class ScenarioDelegateWrapper
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    ScenarioDelegate* _scenarioDelegate; // 0x0010

    // Methods
    void .ctor(ScenarioDelegate* scenarioDelegate);  // RVA: 0x850680
    IEnumerator* Play();  // RVA: 0x984210
};

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static Action* <>9__8_0;


    // Methods
    static void .cctor();  // RVA: 0x9877E0
    void .ctor();  // RVA: 0x82D3F0
    void <ScheduleInternal>b__8_0();  // RVA: 0x829640
};

// Namespace: <global>
class <Init>d__6
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    ScenarioPlayer* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x9872C0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x987480
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios
{

    // Namespace: Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios
    class ScenarioPlayer : public MonoBehaviour
    {
    public:
        // Static fields
        // static ScenarioPlayer* <instance>k__BackingField;
    
        uint8_t pad_0000[0x20]; // 0x0000
        IScenario* _currentScenario; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.Generic.Queue<Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios.IScenario> _scenariosQueue; // 0x0028
    
        // Methods
        static ScenarioPlayer* get_instance();  // RVA: 0x984830
        static void set_instance(ScenarioPlayer* value);  // RVA: 0x984870
        IEnumerator* Init();  // RVA: 0x984390
        void OnUpdate();  // RVA: 0x984400
        void ScheduleInternal(IScenario* newScenario);  // RVA: 0x9845C0
        void Schedule(ScenarioDelegate* scenarioDelegate);  // RVA: 0x984780
        void Schedule(IScenario* scenario);  // RVA: 0x984720
        void CancelCurrentScenario();  // RVA: 0x984330
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios
    class ScenarioDelegate : public MulticastDelegate
    {
    public:
    
        // Methods
        void .ctor(Il2CppObject* object, intptr_t method);  // RVA: 0x984280
        IEnumerator* Invoke();  // RVA: 0x826070
        IAsyncResult* BeginInvoke(AsyncCallback* callback, Il2CppObject* object);  // RVA: 0x850790
        IEnumerator* EndInvoke(IAsyncResult* result);  // RVA: 0x8507C0
    };

    // Namespace: Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios
    class IScenario
    {
    public:
    
        // Methods
        IEnumerator* Play();  // RVA: 0x5B5EB0
    };

} // namespace Lib.Hologryph.HoloCore.Hologryph.HoloCore.Scenarios

namespace DesperateDevs.CodeGeneration.CodeGenerator.Unity.Editor
{

    // Namespace: DesperateDevs.CodeGeneration.CodeGenerator.Unity.Editor
    class Compile
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82D3F0
    };

} // namespace DesperateDevs.CodeGeneration.CodeGenerator.Unity.Editor

// Namespace: <global>
struct __StaticArrayInitTypeSize=24
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=144
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=1399
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=2059
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=144 879D9327252D2DA25DFADB989DD5EE390F5E6B1AB4123D9741282DA9FB7298A6;
    // static __StaticArrayInitTypeSize=1399 8C93BE53B1C095C9780819515A290750C8CB241C17551AB4C4F0EED251EE113E;
    // static __StaticArrayInitTypeSize=2059 B8A989118C50BE8D8F9000DF96BF6B56364B9A839AF7B61033760B99DD27EFEF;
    // static __StaticArrayInitTypeSize=24 FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE;

};

