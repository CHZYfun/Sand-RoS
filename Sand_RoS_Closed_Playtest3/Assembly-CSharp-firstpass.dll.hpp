// ============================================================
// Image: Assembly-CSharp-firstpass.dll
// ============================================================

// Namespace: <global>
class DynamicBoneDemo1 : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    GameObject* m_Player; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    float m_weight; // 0x0028

    // Methods
    void Update();  // RVA: 0x919020
    void OnGUI();  // RVA: 0x918CF0
    void .ctor();  // RVA: 0x9191B0
};

// Namespace: <global>
struct UpdateMode
{
public:
    // Static fields
    // static UpdateMode Normal;
    // static UpdateMode AnimatePhysics;
    // static UpdateMode UnscaledTime;
    // static UpdateMode Default;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct FreezeAxis
{
public:
    // Static fields
    // static FreezeAxis None;
    // static FreezeAxis X;
    // static FreezeAxis Y;
    // static FreezeAxis Z;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class Particle
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Transform* m_Transform; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    int32_t m_ParentIndex; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    int32_t m_ChildCount; // 0x001C
    uint8_t pad_001D[0x3]; // 0x001D
    float m_Damping; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    float m_Elasticity; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    float m_Stiffness; // 0x0028
    uint8_t pad_0029[0x3]; // 0x0029
    float m_Inert; // 0x002C
    uint8_t pad_002D[0x3]; // 0x002D
    float m_Friction; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    float m_Radius; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    float m_BoneLength; // 0x0038
    uint8_t pad_0039[0x3]; // 0x0039
    bool m_isCollide; // 0x003C
    bool m_TransformNotNull; // 0x003D
    uint8_t pad_003E[0x2]; // 0x003E
    Vector3 m_Position; // 0x0040
    uint8_t pad_0041[0xB]; // 0x0041
    Vector3 m_PrevPosition; // 0x004C
    uint8_t pad_004D[0xB]; // 0x004D
    Vector3 m_EndOffset; // 0x0058
    uint8_t pad_0059[0xB]; // 0x0059
    Vector3 m_InitLocalPosition; // 0x0064
    uint8_t pad_0065[0xB]; // 0x0065
    Quaternion m_InitLocalRotation; // 0x0070
    uint8_t pad_0071[0xF]; // 0x0071
    Vector3 m_TransformPosition; // 0x0080
    uint8_t pad_0081[0xB]; // 0x0081
    Vector3 m_TransformLocalPosition; // 0x008C
    uint8_t pad_008D[0xB]; // 0x008D
    Matrix4x4 m_TransformLocalToWorldMatrix; // 0x0098

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class ParticleTree
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Transform* m_Root; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector3 m_LocalGravity; // 0x0018
    uint8_t pad_0019[0xB]; // 0x0019
    Matrix4x4 m_RootWorldToLocalMatrix; // 0x0024
    uint8_t pad_0025[0x3F]; // 0x0025
    float m_BoneTotalLength; // 0x0064
    uint8_t pad_0065[0x3]; // 0x0065
    System.Collections.Generic.List<DynamicBone.Particle> m_Particles; // 0x0068
    uint8_t pad_0069[0x7]; // 0x0069
    Vector3 m_RestGravity; // 0x0070

    // Methods
    void .ctor();  // RVA: 0x920530
};

// Namespace: <global>
class <>c__DisplayClass62_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Transform* root; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <SetupParticles>b__0(ParticleTree* x);  // RVA: 0x928030
};

// Namespace: <global>
class DynamicBone : public MonoBehaviour
{
public:
    // Static fields
    // static int32_t s_UpdateCount;
    // static int32_t s_PrepareFrame;

    uint8_t pad_0000[0x20]; // 0x0000
    Transform* m_Root; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    System.Collections.Generic.List<UnityEngine.Transform> m_Roots; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    float m_UpdateRate; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    UpdateMode m_UpdateMode; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    float m_Damping; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    AnimationCurve* m_DampingDistrib; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    float m_Elasticity; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    AnimationCurve* m_ElasticityDistrib; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    float m_Stiffness; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    AnimationCurve* m_StiffnessDistrib; // 0x0060
    uint8_t pad_0061[0x7]; // 0x0061
    float m_Inert; // 0x0068
    uint8_t pad_0069[0x7]; // 0x0069
    AnimationCurve* m_InertDistrib; // 0x0070
    uint8_t pad_0071[0x7]; // 0x0071
    float m_Friction; // 0x0078
    uint8_t pad_0079[0x7]; // 0x0079
    AnimationCurve* m_FrictionDistrib; // 0x0080
    uint8_t pad_0081[0x7]; // 0x0081
    float m_Radius; // 0x0088
    uint8_t pad_0089[0x7]; // 0x0089
    AnimationCurve* m_RadiusDistrib; // 0x0090
    uint8_t pad_0091[0x7]; // 0x0091
    float m_EndLength; // 0x0098
    uint8_t pad_0099[0x3]; // 0x0099
    Vector3 m_EndOffset; // 0x009C
    uint8_t pad_009D[0xB]; // 0x009D
    Vector3 m_Gravity; // 0x00A8
    uint8_t pad_00A9[0xB]; // 0x00A9
    Vector3 m_Force; // 0x00B4
    uint8_t pad_00B5[0xB]; // 0x00B5
    float m_BlendWeight; // 0x00C0
    uint8_t pad_00C1[0x7]; // 0x00C1
    System.Collections.Generic.List<DynamicBoneColliderBase> m_Colliders; // 0x00C8
    uint8_t pad_00C9[0x7]; // 0x00C9
    System.Collections.Generic.List<UnityEngine.Transform> m_Exclusions; // 0x00D0
    uint8_t pad_00D1[0x7]; // 0x00D1
    FreezeAxis m_FreezeAxis; // 0x00D8
    uint8_t pad_00D9[0x3]; // 0x00D9
    bool m_DistantDisable; // 0x00DC
    uint8_t pad_00DD[0x3]; // 0x00DD
    Transform* m_ReferenceObject; // 0x00E0
    uint8_t pad_00E1[0x7]; // 0x00E1
    float m_DistanceToObject; // 0x00E8
    uint8_t pad_00E9[0x3]; // 0x00E9
    bool m_Multithread; // 0x00EC
    uint8_t pad_00ED[0x3]; // 0x00ED
    Vector3 m_ObjectMove; // 0x00F0
    uint8_t pad_00F1[0xB]; // 0x00F1
    Vector3 m_ObjectPrevPosition; // 0x00FC
    uint8_t pad_00FD[0xB]; // 0x00FD
    float m_ObjectScale; // 0x0108
    uint8_t pad_0109[0x3]; // 0x0109
    float m_Time; // 0x010C
    uint8_t pad_010D[0x3]; // 0x010D
    float m_Weight; // 0x0110
    uint8_t pad_0111[0x3]; // 0x0111
    bool m_DistantDisabled; // 0x0114
    uint8_t pad_0115[0x3]; // 0x0115
    int32_t m_PreUpdateCount; // 0x0118
    uint8_t pad_0119[0x7]; // 0x0119
    System.Collections.Generic.List<DynamicBone.ParticleTree> m_ParticleTrees; // 0x0120
    uint8_t pad_0121[0x7]; // 0x0121
    float m_DeltaTime; // 0x0128
    uint8_t pad_0129[0x7]; // 0x0129
    System.Collections.Generic.List<DynamicBoneColliderBase> m_EffectiveColliders; // 0x0130

    // Methods
    void Start();  // RVA: 0x91C830
    void FixedUpdate();  // RVA: 0x91A7B0
    void Update();  // RVA: 0x91DCB0
    void LateUpdate();  // RVA: 0x91ADC0
    void Prepare();  // RVA: 0x91B5B0
    bool IsNeedUpdate();  // RVA: 0x91AA80
    void PreUpdate();  // RVA: 0x91B570
    void CheckDistance();  // RVA: 0x91A4A0
    void OnEnable();  // RVA: 0x91B400
    void OnDisable();  // RVA: 0x91B160
    void OnValidate();  // RVA: 0x91B410
    bool IsRootChanged();  // RVA: 0x91AAB0
    void OnDidApplyAnimationProperties();  // RVA: 0x91B150
    void OnDrawGizmosSelected();  // RVA: 0x91B170
    void DrawGizmos(ParticleTree* pt);  // RVA: 0x91A650
    void SetWeight(float w);  // RVA: 0x91BE30
    float GetWeight();  // RVA: 0x91A800
    void UpdateParticles();  // RVA: 0x91DA30
    void SetupParticles();  // RVA: 0x91BE90
    void AppendParticleTree(Transform* root);  // RVA: 0x919520
    void AppendParticles(ParticleTree* pt, Transform* b, int32_t parentIndex, float boneLength);  // RVA: 0x9196F0
    void UpdateParameters();  // RVA: 0x91CC80
    void UpdateParameters(ParticleTree* pt);  // RVA: 0x91C840
    void InitTransforms();  // RVA: 0x91A900
    void InitTransforms(ParticleTree* pt);  // RVA: 0x91A810
    void ResetParticlesPosition();  // RVA: 0x91BC30
    void ResetParticlesPosition(ParticleTree* pt);  // RVA: 0x91BB00
    void UpdateParticles1(float timeVar, int32_t loopIndex);  // RVA: 0x91D140
    void UpdateParticles1(ParticleTree* pt, float timeVar, int32_t loopIndex);  // RVA: 0x91CD70
    void UpdateParticles2(float timeVar);  // RVA: 0x91D210
    void UpdateParticles2(ParticleTree* pt, float timeVar);  // RVA: 0x91D2C0
    void SkipUpdateParticles();  // RVA: 0x91C790
    void SkipUpdateParticles(ParticleTree* pt);  // RVA: 0x91C210
    static Vector3 MirrorVector(Vector3 v, Vector3 axis);  // RVA: 0x91B0C0
    void ApplyParticlesToTransforms();  // RVA: 0x919F00
    void ApplyParticlesToTransforms(ParticleTree* pt, Vector3 ax, Vector3 ay, Vector3 az, bool nx, bool ny, bool nz);  // RVA: 0x91A0E0
    void .ctor();  // RVA: 0x91DD30
};

// Namespace: <global>
class DynamicBoneCollider : public DynamicBoneColliderBase
{
public:
    uint8_t pad_0000[0x38]; // 0x0000
    float m_Radius; // 0x0038
    uint8_t pad_0039[0x3]; // 0x0039
    float m_Height; // 0x003C
    uint8_t pad_003D[0x3]; // 0x003D
    float m_Radius2; // 0x0040
    uint8_t pad_0041[0x3]; // 0x0041
    float m_ScaledRadius; // 0x0044
    uint8_t pad_0045[0x3]; // 0x0045
    float m_ScaledRadius2; // 0x0048
    uint8_t pad_0049[0x3]; // 0x0049
    Vector3 m_C0; // 0x004C
    uint8_t pad_004D[0xB]; // 0x004D
    Vector3 m_C1; // 0x0058
    uint8_t pad_0059[0xB]; // 0x0059
    float m_C01Distance; // 0x0064
    uint8_t pad_0065[0x3]; // 0x0065
    int32_t m_CollideType; // 0x0068

    // Methods
    void OnValidate();  // RVA: 0x918090
    void Prepare();  // RVA: 0x918890
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x9172E0
    static bool OutsideSphere(Vector3 particlePosition, float particleRadius, Vector3 sphereCenter, float sphereRadius);  // RVA: 0x918780
    static bool InsideSphere(Vector3 particlePosition, float particleRadius, Vector3 sphereCenter, float sphereRadius);  // RVA: 0x917DC0
    static bool OutsideCapsule(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius, float dirlen);  // RVA: 0x918490
    static bool InsideCapsule(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius, float dirlen);  // RVA: 0x917AE0
    static bool OutsideCapsule2(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius0, float capsuleRadius1, float dirlen);  // RVA: 0x9180C0
    static bool InsideCapsule2(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius0, float capsuleRadius1, float dirlen);  // RVA: 0x917730
    void OnDrawGizmosSelected();  // RVA: 0x917ED0
    static void DrawCapsule(Vector3 c0, Vector3 c1, float radius0, float radius1);  // RVA: 0x917680
    void .ctor();  // RVA: 0x918C90
};

// Namespace: <global>
struct Direction
{
public:
    // Static fields
    // static Direction X;
    // static Direction Y;
    // static Direction Z;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct Bound
{
public:
    // Static fields
    // static Bound Outside;
    // static Bound Inside;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class DynamicBoneColliderBase : public MonoBehaviour
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Direction m_Direction; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    Vector3 m_Center; // 0x0024
    uint8_t pad_0025[0xB]; // 0x0025
    Bound m_Bound; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    int32_t <PrepareFrame>k__BackingField; // 0x0034

    // Methods
    void set_PrepareFrame(int32_t value);  // RVA: 0x9172D0
    int32_t get_PrepareFrame();  // RVA: 0x9172C0
    void Start();  // RVA: 0x829640
    void Prepare();  // RVA: 0x829640
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x888080
    void .ctor();  // RVA: 0x917260
};

// Namespace: <global>
class DynamicBonePlaneCollider : public DynamicBoneColliderBase
{
public:
    uint8_t pad_0000[0x38]; // 0x0000
    Plane m_Plane; // 0x0038

    // Methods
    void OnValidate();  // RVA: 0x829640
    void Prepare();  // RVA: 0x919380
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x9191C0
    void OnDrawGizmosSelected();  // RVA: 0x919270
    void .ctor();  // RVA: 0x917260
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
    static MonoScriptData Get();  // RVA: 0x928F30
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
struct <PopulateBoardsAsync>d__14
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Trello* <>4__this; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__2; // 0x0040

    // Methods
    void MoveNext();  // RVA: 0x9231C0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9237C0
};

// Namespace: <global>
struct <PopulateListsAsync>d__16
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Trello* <>4__this; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__2; // 0x0040

    // Methods
    void MoveNext();  // RVA: 0x923820
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x924230
};

// Namespace: <global>
struct <SetUpAttachmentInCardAsync>d__23
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Texture2D* image; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* attachmentName; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Trello* <>4__this; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Il2CppString* cardId; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0050

    // Methods
    void MoveNext();  // RVA: 0x926060
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9264C0
};

// Namespace: <global>
struct <SetUpAttachmentInCardAsync>d__24
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Il2CppString* data; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* attachmentName; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Trello* <>4__this; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Il2CppString* cardId; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0050

    // Methods
    void MoveNext();  // RVA: 0x926520
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9269A0
};

// Namespace: <global>
struct <SetUpAttachmentInCardFromFileAsync>d__25
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Il2CppString* path; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* attachmentName; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Trello* <>4__this; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Il2CppString* cardId; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    System.Runtime.CompilerServices.TaskAwaiter<System.Byte[]> <>u__1; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__2; // 0x0058

    // Methods
    void MoveNext();  // RVA: 0x926A00
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x926F60
};

// Namespace: <global>
struct <UploadCardAsync>d__21
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.String> <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    TrelloCard* card; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Trello* <>4__this; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__2; // 0x0048

    // Methods
    void MoveNext();  // RVA: 0x928110
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x928800
};

// Namespace: <global>
struct <UploadListAsync>d__22
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.String> <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    TrelloList* list; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Trello* <>4__this; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Runtime.CompilerServices.TaskAwaiter<System.Net.Http.HttpResponseMessage> <>u__1; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__2; // 0x0048

    // Methods
    void MoveNext();  // RVA: 0x928870
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x928EC0
};

namespace TrelloBugTracker.Trello
{

    // Namespace: TrelloBugTracker.Trello
    class Trello
    {
    public:
        // Static fields
        // static Il2CppString* memberBaseUrl;
        // static Il2CppString* boardBaseUrl;
        // static Il2CppString* listBaseUrl;
        // static Il2CppString* cardBaseUrl;
    
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* token; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* key; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        System.Collections.Generic.List<System.Object> boards; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.Generic.List<System.Object> lists; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* currentBoardId; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        HttpClient* httpClient; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        System.Collections.Generic.Dictionary<System.String,System.String> cachedLists; // 0x0040
    
        // Methods
        void .ctor(Il2CppString* key, Il2CppString* token);  // RVA: 0x9230B0
        void CheckWwwStatus(Il2CppString* errorMessage, HttpResponseMessage* response);  // RVA: 0x921EB0
        bool IsListCached(Il2CppString* listName);  // RVA: 0x921F80
        Task* PopulateBoardsAsync();  // RVA: 0x922540
        void SetCurrentBoard(Il2CppString* name);  // RVA: 0x9226E0
        Task* PopulateListsAsync();  // RVA: 0x922610
        TrelloCard* NewCard(Il2CppString* listName);  // RVA: 0x921FE0
        TrelloCard* NewCard(Il2CppString* title, Il2CppString* description, Il2CppString* listName, bool newCardsOnTop);  // RVA: 0x9221E0
        TrelloList* NewList();  // RVA: 0x9222A0
        TrelloList* NewList(Il2CppString* name);  // RVA: 0x9223E0
        System.Threading.Tasks.Task<System.String> UploadCardAsync(TrelloCard* card);  // RVA: 0x922E70
        System.Threading.Tasks.Task<System.String> UploadListAsync(TrelloList* list);  // RVA: 0x922F90
        Task* SetUpAttachmentInCardAsync(Il2CppString* cardId, Il2CppString* attachmentName, Texture2D* image);  // RVA: 0x9229F0
        Task* SetUpAttachmentInCardAsync(Il2CppString* cardId, Il2CppString* attachmentName, Il2CppString* data);  // RVA: 0x922B30
        Task* SetUpAttachmentInCardFromFileAsync(Il2CppString* cardId, Il2CppString* attachmentName, Il2CppString* path);  // RVA: 0x922C70
        bool IsConnected();  // RVA: 0x921F60
        bool <PopulateListsAsync>b__16_0(System.Collections.Generic.Dictionary<System.String,System.Object> listDict);  // RVA: 0x922DB0
    };

    // Namespace: TrelloBugTracker.Trello
    class TrelloCard
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* desc; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* pos; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* due; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* idList; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* urlSource; // 0x0038
    
        // Methods
        void .ctor();  // RVA: 0x921AF0
    };

    // Namespace: TrelloBugTracker.Trello
    class TrelloException : public Exception
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x921CD0
        void .ctor(Il2CppString* message);  // RVA: 0x921DB0
        void .ctor(Il2CppString* format, Object[][] args);  // RVA: 0x921BE0
        void .ctor(Il2CppString* message, Exception* innerException);  // RVA: 0x921C60
        void .ctor(Il2CppString* format, Exception* innerException, Object[][] args);  // RVA: 0x921D20
    };

    // Namespace: TrelloBugTracker.Trello
    class TrelloList
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* idBoard; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* pos; // 0x0020
    
        // Methods
        void .ctor();  // RVA: 0x921E10
    };

} // namespace TrelloBugTracker.Trello

// Namespace: <global>
class <Run>d__7
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    CustomCoroutine* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x924A60
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x924B30
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace TrelloBugTracker.Trello.Util
{

    // Namespace: TrelloBugTracker.Trello.Util
    class CustomCoroutine
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Coroutine* <coroutine>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppObject* result; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        IEnumerator* target; // 0x0020
    
        // Methods
        Coroutine* get_coroutine();  // RVA: 0x82FFD0
        void set_coroutine(Coroutine* value);  // RVA: 0x82FFE0
        void .ctor(MonoBehaviour* owner, IEnumerator* target);  // RVA: 0x914130
        IEnumerator* Run();  // RVA: 0x9140C0
    };

} // namespace TrelloBugTracker.Trello.Util

// Namespace: <global>
struct TOKEN
{
public:
    // Static fields
    // static TOKEN NONE;
    // static TOKEN CURLY_OPEN;
    // static TOKEN CURLY_CLOSE;
    // static TOKEN SQUARED_OPEN;
    // static TOKEN SQUARED_CLOSE;
    // static TOKEN COLON;
    // static TOKEN COMMA;
    // static TOKEN STRING;
    // static TOKEN NUMBER;
    // static TOKEN TRUE;
    // static TOKEN FALSE;
    // static TOKEN NULL;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class Parser
{
public:
    // Static fields
    // static Il2CppString* WORD_BREAK;

    uint8_t pad_0000[0x10]; // 0x0000
    StringReader* json; // 0x0010

    // Methods
    static bool IsWordBreak(wchar_t c);  // RVA: 0x91F360
    void .ctor(Il2CppString* jsonString);  // RVA: 0x91FEB0
    static Il2CppObject* Parse(Il2CppString* jsonString);  // RVA: 0x91FD60
    void Dispose();  // RVA: 0x91F230
    System.Collections.Generic.Dictionary<System.String,System.Object> ParseObject();  // RVA: 0x91F8D0
    System.Collections.Generic.List<System.Object> ParseArray();  // RVA: 0x91F3E0
    Il2CppObject* ParseValue();  // RVA: 0x91FD30
    Il2CppObject* ParseByToken(TOKEN token);  // RVA: 0x91F4C0
    Il2CppString* ParseString();  // RVA: 0x91FA20
    Il2CppObject* ParseNumber();  // RVA: 0x91F830
    void EatWhitespace();  // RVA: 0x91F270
    wchar_t get_PeekChar();  // RVA: 0x9204C0
    wchar_t get_NextChar();  // RVA: 0x91FF30
    Il2CppString* get_NextWord();  // RVA: 0x9202E0
    TOKEN get_NextToken();  // RVA: 0x91FFA0
};

// Namespace: <global>
class Serializer
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    StringBuilder* builder; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x9212D0
    static Il2CppString* Serialize(Il2CppObject* obj);  // RVA: 0x91F160
    void SerializeValue(Il2CppObject* value);  // RVA: 0x9210C0
    void SerializeObject(IDictionary* obj);  // RVA: 0x9208D0
    void SerializeArray(IList* anArray);  // RVA: 0x9206A0
    void SerializeString(Il2CppString* str);  // RVA: 0x920DF0
    void SerializeOther(Il2CppObject* value);  // RVA: 0x920BA0
};

namespace TrelloBugTracker.Trello.Util
{

    // Namespace: TrelloBugTracker.Trello.Util
    class Json
    {
    public:
    
        // Methods
        static Il2CppObject* Deserialize(Il2CppString* json);  // RVA: 0x91F150
        static Il2CppString* Serialize(Il2CppObject* obj);  // RVA: 0x91F160
    };

    // Namespace: TrelloBugTracker.Trello.Util
    class ScreenshotTool : public MonoBehaviour
    {
    public:
    
        // Methods
        static Texture2D* TakeScreenshot();  // RVA: 0x9205B0
        void .ctor();  // RVA: 0x826E20
    };

} // namespace TrelloBugTracker.Trello.Util

// Namespace: <global>
class <>c
{
public:
    // Static fields
    // static <>c* <>9;
    // static System.Predicate<UnityEngine.UI.RawImage> <>9__16_0;
    // static System.Predicate<UnityEngine.UI.RawImage> <>9__18_0;
    // static System.Predicate<UnityEngine.UI.RawImage> <>9__18_1;


    // Methods
    static void .cctor();  // RVA: 0x9280A0
    void .ctor();  // RVA: 0x82D3F0
    bool <ReportIssue>b__16_0(RawImage* ri);  // RVA: 0x927F10
    bool <TakeScreenshotRoutine>b__18_0(RawImage* ri);  // RVA: 0x927F70
    bool <TakeScreenshotRoutine>b__18_1(RawImage* ri);  // RVA: 0x927FD0
};

// Namespace: <global>
struct <ReportIssue>d__16
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncVoidMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x1F]; // 0x0019
    BugReporterController* <>4__this; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    TaskAwaiter <>u__1; // 0x0040

    // Methods
    void MoveNext();  // RVA: 0x924290
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x8FC660
};

// Namespace: <global>
class <TakeScreenshotRoutine>d__18
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    BugReporterController* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t <index>5__2; // 0x0028

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x927A70
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x927ED0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace TrelloBugTracker.Scripts
{

    // Namespace: TrelloBugTracker.Scripts
    class BugReporterController : public MonoBehaviour
    {
    public:
        // Static fields
        // static int32_t reportSpamLimit;
    
        uint8_t pad_0000[0x20]; // 0x0000
        bool pauseGameOnActive; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Canvas* canvas; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        TMP_InputField* inputTitle; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        TMP_InputField* inputDescription; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        TMP_Dropdown* reportOptionsDropDown; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Painter* painter; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        CustomUiMainButton* sendReportButton; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        GameObject* takeScreenshotButton; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        TrelloApiClient* trelloApiClient; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        System.Collections.Generic.List<UnityEngine.UI.RawImage> screenshotSlots; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        bool paused; // 0x0070
        uint8_t pad_0071[0x3]; // 0x0071
        int32_t reportSentCount; // 0x0074
        uint8_t pad_0075[0x3]; // 0x0075
        int32_t _screenshotIndex; // 0x0078
    
        // Methods
        void Start();  // RVA: 0x913E40
        void OnEnable();  // RVA: 0x913A90
        void ReportIssue();  // RVA: 0x913D90
        void TakeScreenshotButton();  // RVA: 0x913A90
        IEnumerator* TakeScreenshotRoutine();  // RVA: 0x913F60
        void OpenPainter(int32_t screenshotIndex);  // RVA: 0x913B10
        void UpdateUITexture();  // RVA: 0x913FD0
        void PauseGame();  // RVA: 0x913C60
        void RemoveScreenshot(int32_t screenshotIndex);  // RVA: 0x913C90
        void ValidateNonEmptyInput();  // RVA: 0x914040
        void .ctor();  // RVA: 0x84E180
    };

    // Namespace: TrelloBugTracker.Scripts
    class rotate : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        float vel; // 0x0020
    
        // Methods
        void Update();  // RVA: 0x929010
        void .ctor();  // RVA: 0x9290E0
    };

} // namespace TrelloBugTracker.Scripts

// Namespace: <global>
struct <SendReport>d__16
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    Il2CppString* title; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* description; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    TrelloApiClient* <>4__this; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Il2CppString* listName; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    System.Collections.Generic.List<UnityEngine.Texture2D> screenshots; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    TaskAwaiter <>u__1; // 0x0058

    // Methods
    void MoveNext();  // RVA: 0x9257A0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x925DC0
};

// Namespace: <global>
struct <SendReportAsync>d__14
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    TrelloApiClient* <>4__this; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    TrelloCard* card; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    System.Collections.Generic.List<UnityEngine.Texture2D> screenshots; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Il2CppString* <cardID>5__2; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    int32_t <i>5__3; // 0x0050
    uint8_t pad_0051[0x7]; // 0x0051
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__1; // 0x0058
    uint8_t pad_0059[0x7]; // 0x0059
    System.Collections.Generic.List.Enumerator<UnityEngine.Texture2D> <>7__wrap3; // 0x0060
    uint8_t pad_0061[0x17]; // 0x0061
    TaskAwaiter <>u__2; // 0x0078

    // Methods
    void MoveNext();  // RVA: 0x924B70
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x925740
};

// Namespace: <global>
struct <SetActiveForSecondsAsync>d__15
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncTaskMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x17]; // 0x0019
    GameObject* gameObjectToActivate; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    bool setActive; // 0x0038
    uint8_t pad_0039[0x3]; // 0x0039
    float timeInSeconds; // 0x003C
    uint8_t pad_003D[0x3]; // 0x003D
    TaskAwaiter <>u__1; // 0x0040

    // Methods
    void MoveNext();  // RVA: 0x925E20
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x926000
};

// Namespace: <global>
struct <Start>d__13
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AsyncVoidMethodBuilder <>t__builder; // 0x0018
    uint8_t pad_0019[0x1F]; // 0x0019
    TrelloApiClient* <>4__this; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    TaskAwaiter <>u__1; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    System.Collections.Generic.List.Enumerator<TMPro.TMP_Dropdown.OptionData> <>7__wrap1; // 0x0048
    uint8_t pad_0049[0x17]; // 0x0049
    System.Runtime.CompilerServices.TaskAwaiter<System.String> <>u__2; // 0x0060

    // Methods
    void MoveNext();  // RVA: 0x926FC0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x8FC660
};

namespace TrelloBugTracker.Scripts
{

    // Namespace: TrelloBugTracker.Scripts
    class TrelloApiClient : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Il2CppString* yourKey; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* yourToken; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* currentBoard; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        bool newCardsOnTop; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        System.Collections.Generic.List<TMPro.TMP_Dropdown.OptionData> reportTypes; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        GameObject* inProgressUI; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        GameObject* successUI; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        GameObject* fillInFormMessageUI; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        Trello* trello; // 0x0060
    
        // Methods
        Il2CppString* get_logPath();  // RVA: 0x9219B0
        Il2CppString* get_logPathCopy();  // RVA: 0x921870
        void Start();  // RVA: 0x921700
        Task* SendReportAsync(TrelloCard* card, System.Collections.Generic.List<UnityEngine.Texture2D> screenshots);  // RVA: 0x921370
        Task* SetActiveForSecondsAsync(GameObject* gameObjectToActivate, float timeInSeconds, bool setActive);  // RVA: 0x921600
        Task* SendReport(Il2CppString* title, Il2CppString* description, Il2CppString* listName, System.Collections.Generic.List<UnityEngine.Texture2D> screenshots);  // RVA: 0x9214A0
        void .ctor();  // RVA: 0x9217C0
    };

} // namespace TrelloBugTracker.Scripts

// Namespace: <global>
struct Samples
{
public:
    // Static fields
    // static Samples None;
    // static Samples Samples2;
    // static Samples Samples4;
    // static Samples Samples8;
    // static Samples Samples16;
    // static Samples Samples32;
    // static Samples RotatedDisc;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class Stroke
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2 start; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector2 end; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    float width; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    float hardness; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    Color color; // 0x0028

    // Methods
    void Set(Vector2 Start, Vector2 End, float Width, float Hardness, Color Color);  // RVA: 0x921340
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class BezierPoint
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2 main; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector2 control1; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Vector2 control2; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    BezierCurve* curve1; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    BezierCurve* curve2; // 0x0030

    // Methods
    void .ctor(Vector2 m, Vector2 l, Vector2 r);  // RVA: 0x913A30
};

// Namespace: <global>
class BezierCurve
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2[][] points; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    float aproxLength; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    Rect rect; // 0x001C

    // Methods
    Vector2 Get(float t);  // RVA: 0x913250
    void Init(Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x9132C0
    void .ctor(Vector2 main, Vector2 control1, Vector2 control2, Vector2 end);  // RVA: 0x9139B0
};

namespace TrelloBugTracker.DrawingToolAssets.Scripts
{

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class Drawing
    {
    public:
        // Static fields
        // static Samples NumSamples;
    
    
        // Methods
        static Texture2D* DrawLine(Vector2 from, Vector2 to, float w, Color col, Texture2D* tex);  // RVA: 0x914A30
        static Texture2D* DrawLine(Vector2 from, Vector2 to, float w, Color col, Texture2D* tex, bool stroke, Color strokeCol, float strokeWidth);  // RVA: 0x914B10
        static Texture2D* Paint(Vector2 pos, float rad, Color col, float hardness, Texture2D* tex);  // RVA: 0x915870
        static void PaintLine(Vector2 from, Vector2 to, float rad, Color col, float strokeHardness, Texture2D* tex);  // RVA: 0x9153E0
        static void PaintLine(Stroke* stroke, Texture2D* tex);  // RVA: 0x9154D0
        static void MergeTextures(Texture2D* baseTex, Texture2D* drawingTex, int32_t downScalingRatio);  // RVA: 0x915250
        static void DrawBezier(BezierPoint[][] points, float rad, Color col, Texture2D* tex);  // RVA: 0x914270
        static void AddP(System.Collections.Generic.List<UnityEngine.Vector2> tmpList, Vector2 p, float ix, float iy);  // RVA: 0x9141F0
        static Vector2[][] Sample(Vector2 p);  // RVA: 0x915EE0
        void .ctor();  // RVA: 0x82D3F0
        static void .cctor();  // RVA: 0x917220
    };

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class GUIControls
    {
    public:
    
        // Methods
        static Color RGBSlider(Color c, Il2CppString* label);  // RVA: 0x91E4F0
        static Color RGBCircle(Color c, Il2CppString* label, Texture2D* colorCircle);  // RVA: 0x91DEC0
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    struct HSBColor
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float h; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float s; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float b; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        float a; // 0x001C
    
        // Methods
        void .ctor(float h, float s, float b, float a);  // RVA: 0x91EFF0
        void .ctor(float h, float s, float b);  // RVA: 0x91F010
        void .ctor(Color col);  // RVA: 0x91F030
        static HSBColor FromColor(Color color);  // RVA: 0x91E6B0
        static Color ToColor(HSBColor hsbColor);  // RVA: 0x91ECA0
        Color ToColor();  // RVA: 0x91EC60
        Il2CppString* ToString();  // RVA: 0x91EEA0
        static HSBColor Lerp(HSBColor a, HSBColor b, float t);  // RVA: 0x91E7C0
        static void Test();  // RVA: 0x91E970
    };

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class Mathfx
    {
    public:
    
        // Methods
        static float Hermite(float start, float end, float value);  // RVA: 0x935C20
        static float Sinerp(float start, float end, float value);  // RVA: 0x936D20
        static float Coserp(float start, float end, float value);  // RVA: 0x935B50
        static float Berp(float start, float end, float value);  // RVA: 0x935950
        static float SmoothStep(float x, float min, float max);  // RVA: 0x936D90
        static float Lerp(float start, float end, float value);  // RVA: 0x936290
        static Vector3 NearestPoint(Vector3 lineStart, Vector3 lineEnd, Vector3 point);  // RVA: 0x936AF0
        static Vector3 NearestPointStrict(Vector3 lineStart, Vector3 lineEnd, Vector3 point);  // RVA: 0x9368D0
        static Vector2 NearestPointStrict(Vector2 lineStart, Vector2 lineEnd, Vector2 point);  // RVA: 0x936760
        static float Bounce(float x);  // RVA: 0x935A40
        static bool Approx(float val, float about, float range);  // RVA: 0x935930
        static bool Approx(Vector3 val, Vector3 about, float range);  // RVA: 0x9358E0
        static float GaussFalloff(float distance, float inRadius);  // RVA: 0x935BC0
        static float Clerp(float start, float end, float value);  // RVA: 0x935AA0
        static Vector2 RotateVector(Vector2 vector, float rad);  // RVA: 0x936C80
        static Vector2 IntersectPoint(Vector2 start1, Vector2 start2, Vector2 dir1, Vector2 dir2);  // RVA: 0x935C80
        static Vector2 ThreePointCircle(Vector2 a1, Vector2 a2, Vector2 a3);  // RVA: 0x936DF0
        static Vector2 CubicBezier(float t, Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x8262D0
        static Vector2 NearestPointOnBezier(Vector2 p, BezierCurve* c, float accuracy, bool doubleAc);  // RVA: 0x9364C0
        static bool IsNearBezierTest(Vector2 p, BezierCurve* c, float accuracy, float maxDist);  // RVA: 0x935D60
        static Vector2 NearestPointOnBezier(Vector2 p, Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x9362B0
        static bool IsNearBezier(Vector2 p, BezierPoint* point1, BezierPoint* point2, float rad);  // RVA: 0x935ED0
        static bool IsNearBeziers(Vector2 p, BezierPoint[][] points, float rad);  // RVA: 0x9361E0
        static Vector2 NearestPointOnCircle(Vector2 p, Vector2 center, float w);  // RVA: 0x9366C0
        static Vector2 Normalize(Vector2 p);  // RVA: 0x936C40
        void .ctor();  // RVA: 0x82D3F0
    };

} // namespace TrelloBugTracker.DrawingToolAssets.Scripts

// Namespace: <global>
struct Tool
{
public:
    // Static fields
    // static Tool Brush;
    // static Tool Eraser;
    // static Tool None;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class EraserTool
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    float width; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    float hardness; // 0x0014

    // Methods
    void .ctor();  // RVA: 0x932110
};

// Namespace: <global>
class BrushTool
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    float width; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    float hardness; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    float spacing; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x9294E0
};

// Namespace: <global>
class UIOffsets
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2 mainPainterBox; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector2 toolsbox; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    float canvasBox; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    Vector2 _canvas; // 0x0024

    // Methods
    Vector2 get_canvas();  // RVA: 0x9444A0
    void set_canvas(Vector2 value);  // RVA: 0x829640
    void .ctor();  // RVA: 0x944470
};

namespace TrelloBugTracker.DrawingToolAssets.Scripts
{

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class Painter : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Tool tool; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Texture[][] toolIcons; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Texture2D* colorCircleTex; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Texture2D* clearDwatingIcon; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Color brushColor; // 0x0040
        uint8_t pad_0041[0xF]; // 0x0041
        int32_t drawingTextureDownScalingRatio; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        GUISkin* gskin; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        UIOffsets* uIOffsets; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        float canvasScaleRatio; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        Action* _OnDisable; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        Texture2D* baseTex; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        Texture2D* drawingTex; // 0x0080
        uint8_t pad_0081[0x7]; // 0x0081
        BrushTool* brush; // 0x0088
        uint8_t pad_0089[0x7]; // 0x0089
        EraserTool* eraser; // 0x0090
        uint8_t pad_0091[0x7]; // 0x0091
        Vector2 dragStart; // 0x0098
        uint8_t pad_0099[0x7]; // 0x0099
        Vector2 dragEnd; // 0x00A0
        uint8_t pad_00A1[0x7]; // 0x00A1
        Vector2 preDrag; // 0x00A8
        uint8_t pad_00A9[0x7]; // 0x00A9
        Rect imgRect; // 0x00B0
        uint8_t pad_00B1[0xF]; // 0x00B1
        Stroke* stroke; // 0x00C0
    
        // Methods
        void OnGUI();  // RVA: 0x9379D0
        void Update();  // RVA: 0x9384C0
        void ClampCursor(Vector2 mouse, Rect imgRect);  // RVA: 0x9375D0
        void Brush(Vector2 p1, Vector2 p2);  // RVA: 0x937460
        void Eraser(Vector2 p1, Vector2 p2);  // RVA: 0x9376B0
        void OnDisable();  // RVA: 0x937820
        void OnEnable();  // RVA: 0x937840
        void .ctor();  // RVA: 0x938D60
    };

} // namespace TrelloBugTracker.DrawingToolAssets.Scripts

namespace Rewired
{

    // Namespace: Rewired
    class IGamepadTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_actionBottomRow1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_a();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_actionBottomRow2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_b();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_actionBottomRow3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_c();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_actionTopRow1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_x();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_actionTopRow2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_y();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_actionTopRow3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_z();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftShoulder1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftBumper();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_leftShoulder2();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_leftTrigger();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightShoulder1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightBumper();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_rightShoulder2();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_rightTrigger();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_center1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_back();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_center2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_start();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_center3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_guide();  // RVA: 0x5B5EB0
        IControllerTemplateThumbStick* get_leftStick();  // RVA: 0x5B5EB0
        IControllerTemplateThumbStick* get_rightStick();  // RVA: 0x5B5EB0
        IControllerTemplateDPad* get_dPad();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class IRacingWheelTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_wheel();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_accelerator();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_brake();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_clutch();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shiftDown();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shiftUp();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheelButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_shifter10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_reverseGear();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_select();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_start();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_systemButton();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_horn();  // RVA: 0x5B5EB0
        IControllerTemplateDPad* get_dPad();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class IHOTASTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_stickTrigger();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickTriggerStage2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickPinkyButton();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickPinkyTrigger();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton11();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_stickBaseButton12();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton11();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton12();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton13();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton14();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleBaseButton15();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleSlider1();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleSlider2();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleSlider3();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleSlider4();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleDial1();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleDial2();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleDial3();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_throttleDial4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel1Forward();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel1Back();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel1Press();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel2Forward();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel2Back();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel2Press();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel3Forward();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel3Back();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_throttleWheel3Press();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_leftPedal();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_rightPedal();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_slidePedals();  // RVA: 0x5B5EB0
        IControllerTemplateStick* get_stick();  // RVA: 0x5B5EB0
        IControllerTemplateThumbStick* get_stickMiniStick1();  // RVA: 0x5B5EB0
        IControllerTemplateThumbStick* get_stickMiniStick2();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_stickHat1();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_stickHat2();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_stickHat3();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_stickHat4();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_throttle1();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_throttle2();  // RVA: 0x5B5EB0
        IControllerTemplateThumbStick* get_throttleMiniStick();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_throttleHat1();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_throttleHat2();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_throttleHat3();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_throttleHat4();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class IFlightYokeTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_leftPaddle();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightPaddle();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_leftGripButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_rightGripButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_centerButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel1Up();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel1Down();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel1Press();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel2Up();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel2Down();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_wheel2Press();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_consoleButton10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_mode3();  // RVA: 0x5B5EB0
        IControllerTemplateYoke* get_yoke();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_lever1();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_lever2();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_lever3();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_lever4();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_lever5();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_leftGripHat();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_rightGripHat();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class IFlightPedalsTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_leftPedal();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_rightPedal();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_slide();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class ISixDofControllerTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_extraAxis1();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_extraAxis2();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_extraAxis3();  // RVA: 0x5B5EB0
        IControllerTemplateAxis* get_extraAxis4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button1();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button2();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button3();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button4();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button5();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button6();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button7();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button8();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button9();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button10();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button11();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button12();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button13();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button14();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button15();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button16();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button17();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button18();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button19();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button20();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button21();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button22();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button23();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button24();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button25();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button26();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button27();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button28();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button29();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button30();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button31();  // RVA: 0x5B5EB0
        IControllerTemplateButton* get_button32();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_hat1();  // RVA: 0x5B5EB0
        IControllerTemplateHat* get_hat2();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_throttle1();  // RVA: 0x5B5EB0
        IControllerTemplateThrottle* get_throttle2();  // RVA: 0x5B5EB0
        IControllerTemplateStick6D* get_stick();  // RVA: 0x5B5EB0
    };

    // Namespace: Rewired
    class GamepadTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_leftStickX;
        // static int32_t elementId_leftStickY;
        // static int32_t elementId_rightStickX;
        // static int32_t elementId_rightStickY;
        // static int32_t elementId_actionBottomRow1;
        // static int32_t elementId_a;
        // static int32_t elementId_actionBottomRow2;
        // static int32_t elementId_b;
        // static int32_t elementId_actionBottomRow3;
        // static int32_t elementId_c;
        // static int32_t elementId_actionTopRow1;
        // static int32_t elementId_x;
        // static int32_t elementId_actionTopRow2;
        // static int32_t elementId_y;
        // static int32_t elementId_actionTopRow3;
        // static int32_t elementId_z;
        // static int32_t elementId_leftShoulder1;
        // static int32_t elementId_leftBumper;
        // static int32_t elementId_leftShoulder2;
        // static int32_t elementId_leftTrigger;
        // static int32_t elementId_rightShoulder1;
        // static int32_t elementId_rightBumper;
        // static int32_t elementId_rightShoulder2;
        // static int32_t elementId_rightTrigger;
        // static int32_t elementId_center1;
        // static int32_t elementId_back;
        // static int32_t elementId_center2;
        // static int32_t elementId_start;
        // static int32_t elementId_center3;
        // static int32_t elementId_guide;
        // static int32_t elementId_leftStickButton;
        // static int32_t elementId_rightStickButton;
        // static int32_t elementId_dPadUp;
        // static int32_t elementId_dPadRight;
        // static int32_t elementId_dPadDown;
        // static int32_t elementId_dPadLeft;
        // static int32_t elementId_leftStick;
        // static int32_t elementId_rightStick;
        // static int32_t elementId_dPad;
    
    
        // Methods
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow1();  // RVA: 0x9337C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_a();  // RVA: 0x933780
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow2();  // RVA: 0x933800
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_b();  // RVA: 0x933940
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow3();  // RVA: 0x933840
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_c();  // RVA: 0x9339C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow1();  // RVA: 0x933880
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_x();  // RVA: 0x933E00
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow2();  // RVA: 0x9338C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_y();  // RVA: 0x933E40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow3();  // RVA: 0x933900
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_z();  // RVA: 0x933E80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_leftShoulder1();  // RVA: 0x933B80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_leftBumper();  // RVA: 0x933B40
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_leftShoulder2();  // RVA: 0x933BC0
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_leftTrigger();  // RVA: 0x933C40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_rightShoulder1();  // RVA: 0x933CC0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_rightBumper();  // RVA: 0x933C80
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_rightShoulder2();  // RVA: 0x933D00
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_rightTrigger();  // RVA: 0x933D80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center1();  // RVA: 0x933A00
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_back();  // RVA: 0x933980
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center2();  // RVA: 0x933A40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_start();  // RVA: 0x933DC0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center3();  // RVA: 0x933A80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_guide();  // RVA: 0x933B00
        IControllerTemplateThumbStick* Rewired.IGamepadTemplate.get_leftStick();  // RVA: 0x933C00
        IControllerTemplateThumbStick* Rewired.IGamepadTemplate.get_rightStick();  // RVA: 0x933D40
        IControllerTemplateDPad* Rewired.IGamepadTemplate.get_dPad();  // RVA: 0x933AC0
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x933EC0
    };

    // Namespace: Rewired
    class RacingWheelTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_wheel;
        // static int32_t elementId_accelerator;
        // static int32_t elementId_brake;
        // static int32_t elementId_clutch;
        // static int32_t elementId_shiftDown;
        // static int32_t elementId_shiftUp;
        // static int32_t elementId_wheelButton1;
        // static int32_t elementId_wheelButton2;
        // static int32_t elementId_wheelButton3;
        // static int32_t elementId_wheelButton4;
        // static int32_t elementId_wheelButton5;
        // static int32_t elementId_wheelButton6;
        // static int32_t elementId_wheelButton7;
        // static int32_t elementId_wheelButton8;
        // static int32_t elementId_wheelButton9;
        // static int32_t elementId_wheelButton10;
        // static int32_t elementId_consoleButton1;
        // static int32_t elementId_consoleButton2;
        // static int32_t elementId_consoleButton3;
        // static int32_t elementId_consoleButton4;
        // static int32_t elementId_consoleButton5;
        // static int32_t elementId_consoleButton6;
        // static int32_t elementId_consoleButton7;
        // static int32_t elementId_consoleButton8;
        // static int32_t elementId_consoleButton9;
        // static int32_t elementId_consoleButton10;
        // static int32_t elementId_shifter1;
        // static int32_t elementId_shifter2;
        // static int32_t elementId_shifter3;
        // static int32_t elementId_shifter4;
        // static int32_t elementId_shifter5;
        // static int32_t elementId_shifter6;
        // static int32_t elementId_shifter7;
        // static int32_t elementId_shifter8;
        // static int32_t elementId_shifter9;
        // static int32_t elementId_shifter10;
        // static int32_t elementId_reverseGear;
        // static int32_t elementId_select;
        // static int32_t elementId_start;
        // static int32_t elementId_systemButton;
        // static int32_t elementId_horn;
        // static int32_t elementId_dPadUp;
        // static int32_t elementId_dPadRight;
        // static int32_t elementId_dPadDown;
        // static int32_t elementId_dPadLeft;
        // static int32_t elementId_dPad;
    
    
        // Methods
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_wheel();  // RVA: 0x93A080
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_accelerator();  // RVA: 0x939640
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_brake();  // RVA: 0x939680
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_clutch();  // RVA: 0x9396C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shiftDown();  // RVA: 0x939A80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shiftUp();  // RVA: 0x939AC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton1();  // RVA: 0x939E40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton2();  // RVA: 0x939E80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton3();  // RVA: 0x939EC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton4();  // RVA: 0x939F00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton5();  // RVA: 0x939F40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton6();  // RVA: 0x939F80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton7();  // RVA: 0x939FC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton8();  // RVA: 0x93A000
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton9();  // RVA: 0x93A040
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton10();  // RVA: 0x939E00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton1();  // RVA: 0x939740
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton2();  // RVA: 0x939780
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton3();  // RVA: 0x9397C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton4();  // RVA: 0x939800
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton5();  // RVA: 0x939840
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton6();  // RVA: 0x939880
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton7();  // RVA: 0x9398C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton8();  // RVA: 0x939900
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton9();  // RVA: 0x939940
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton10();  // RVA: 0x939700
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter1();  // RVA: 0x939B40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter2();  // RVA: 0x939B80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter3();  // RVA: 0x939BC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter4();  // RVA: 0x939C00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter5();  // RVA: 0x939C40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter6();  // RVA: 0x939C80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter7();  // RVA: 0x939CC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter8();  // RVA: 0x939D00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter9();  // RVA: 0x939D40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter10();  // RVA: 0x939B00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_reverseGear();  // RVA: 0x939A00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_select();  // RVA: 0x939A40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_start();  // RVA: 0x939D80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_systemButton();  // RVA: 0x939DC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_horn();  // RVA: 0x9399C0
        IControllerTemplateDPad* Rewired.IRacingWheelTemplate.get_dPad();  // RVA: 0x939980
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x93A0C0
    };

    // Namespace: Rewired
    class HOTASTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_stickX;
        // static int32_t elementId_stickY;
        // static int32_t elementId_stickRotate;
        // static int32_t elementId_stickMiniStick1X;
        // static int32_t elementId_stickMiniStick1Y;
        // static int32_t elementId_stickMiniStick1Press;
        // static int32_t elementId_stickMiniStick2X;
        // static int32_t elementId_stickMiniStick2Y;
        // static int32_t elementId_stickMiniStick2Press;
        // static int32_t elementId_stickTrigger;
        // static int32_t elementId_stickTriggerStage2;
        // static int32_t elementId_stickPinkyButton;
        // static int32_t elementId_stickPinkyTrigger;
        // static int32_t elementId_stickButton1;
        // static int32_t elementId_stickButton2;
        // static int32_t elementId_stickButton3;
        // static int32_t elementId_stickButton4;
        // static int32_t elementId_stickButton5;
        // static int32_t elementId_stickButton6;
        // static int32_t elementId_stickButton7;
        // static int32_t elementId_stickButton8;
        // static int32_t elementId_stickButton9;
        // static int32_t elementId_stickButton10;
        // static int32_t elementId_stickBaseButton1;
        // static int32_t elementId_stickBaseButton2;
        // static int32_t elementId_stickBaseButton3;
        // static int32_t elementId_stickBaseButton4;
        // static int32_t elementId_stickBaseButton5;
        // static int32_t elementId_stickBaseButton6;
        // static int32_t elementId_stickBaseButton7;
        // static int32_t elementId_stickBaseButton8;
        // static int32_t elementId_stickBaseButton9;
        // static int32_t elementId_stickBaseButton10;
        // static int32_t elementId_stickBaseButton11;
        // static int32_t elementId_stickBaseButton12;
        // static int32_t elementId_stickHat1Up;
        // static int32_t elementId_stickHat1UpRight;
        // static int32_t elementId_stickHat1Right;
        // static int32_t elementId_stickHat1DownRight;
        // static int32_t elementId_stickHat1Down;
        // static int32_t elementId_stickHat1DownLeft;
        // static int32_t elementId_stickHat1Left;
        // static int32_t elementId_stickHat1Up_Left;
        // static int32_t elementId_stickHat2Up;
        // static int32_t elementId_stickHat2Up_right;
        // static int32_t elementId_stickHat2Right;
        // static int32_t elementId_stickHat2Down_Right;
        // static int32_t elementId_stickHat2Down;
        // static int32_t elementId_stickHat2Down_Left;
        // static int32_t elementId_stickHat2Left;
        // static int32_t elementId_stickHat2Up_Left;
        // static int32_t elementId_stickHat3Up;
        // static int32_t elementId_stickHat3Up_Right;
        // static int32_t elementId_stickHat3Right;
        // static int32_t elementId_stickHat3Down_Right;
        // static int32_t elementId_stickHat3Down;
        // static int32_t elementId_stickHat3Down_Left;
        // static int32_t elementId_stickHat3Left;
        // static int32_t elementId_stickHat3Up_Left;
        // static int32_t elementId_stickHat4Up;
        // static int32_t elementId_stickHat4Up_Right;
        // static int32_t elementId_stickHat4Right;
        // static int32_t elementId_stickHat4Down_Right;
        // static int32_t elementId_stickHat4Down;
        // static int32_t elementId_stickHat4Down_Left;
        // static int32_t elementId_stickHat4Left;
        // static int32_t elementId_stickHat4Up_Left;
        // static int32_t elementId_mode1;
        // static int32_t elementId_mode2;
        // static int32_t elementId_mode3;
        // static int32_t elementId_throttle1Axis;
        // static int32_t elementId_throttle2Axis;
        // static int32_t elementId_throttle1MinDetent;
        // static int32_t elementId_throttle2MinDetent;
        // static int32_t elementId_throttleButton1;
        // static int32_t elementId_throttleButton2;
        // static int32_t elementId_throttleButton3;
        // static int32_t elementId_throttleButton4;
        // static int32_t elementId_throttleButton5;
        // static int32_t elementId_throttleButton6;
        // static int32_t elementId_throttleButton7;
        // static int32_t elementId_throttleButton8;
        // static int32_t elementId_throttleButton9;
        // static int32_t elementId_throttleButton10;
        // static int32_t elementId_throttleBaseButton1;
        // static int32_t elementId_throttleBaseButton2;
        // static int32_t elementId_throttleBaseButton3;
        // static int32_t elementId_throttleBaseButton4;
        // static int32_t elementId_throttleBaseButton5;
        // static int32_t elementId_throttleBaseButton6;
        // static int32_t elementId_throttleBaseButton7;
        // static int32_t elementId_throttleBaseButton8;
        // static int32_t elementId_throttleBaseButton9;
        // static int32_t elementId_throttleBaseButton10;
        // static int32_t elementId_throttleBaseButton11;
        // static int32_t elementId_throttleBaseButton12;
        // static int32_t elementId_throttleBaseButton13;
        // static int32_t elementId_throttleBaseButton14;
        // static int32_t elementId_throttleBaseButton15;
        // static int32_t elementId_throttleSlider1;
        // static int32_t elementId_throttleSlider2;
        // static int32_t elementId_throttleSlider3;
        // static int32_t elementId_throttleSlider4;
        // static int32_t elementId_throttleDial1;
        // static int32_t elementId_throttleDial2;
        // static int32_t elementId_throttleDial3;
        // static int32_t elementId_throttleDial4;
        // static int32_t elementId_throttleMiniStickX;
        // static int32_t elementId_throttleMiniStickY;
        // static int32_t elementId_throttleMiniStickPress;
        // static int32_t elementId_throttleWheel1Forward;
        // static int32_t elementId_throttleWheel1Back;
        // static int32_t elementId_throttleWheel1Press;
        // static int32_t elementId_throttleWheel2Forward;
        // static int32_t elementId_throttleWheel2Back;
        // static int32_t elementId_throttleWheel2Press;
        // static int32_t elementId_throttleWheel3Forward;
        // static int32_t elementId_throttleWheel3Back;
        // static int32_t elementId_throttleWheel3Press;
        // static int32_t elementId_throttleHat1Up;
        // static int32_t elementId_throttleHat1Up_Right;
        // static int32_t elementId_throttleHat1Right;
        // static int32_t elementId_throttleHat1Down_Right;
        // static int32_t elementId_throttleHat1Down;
        // static int32_t elementId_throttleHat1Down_Left;
        // static int32_t elementId_throttleHat1Left;
        // static int32_t elementId_throttleHat1Up_Left;
        // static int32_t elementId_throttleHat2Up;
        // static int32_t elementId_throttleHat2Up_Right;
        // static int32_t elementId_throttleHat2Right;
        // static int32_t elementId_throttleHat2Down_Right;
        // static int32_t elementId_throttleHat2Down;
        // static int32_t elementId_throttleHat2Down_Left;
        // static int32_t elementId_throttleHat2Left;
        // static int32_t elementId_throttleHat2Up_Left;
        // static int32_t elementId_throttleHat3Up;
        // static int32_t elementId_throttleHat3Up_Right;
        // static int32_t elementId_throttleHat3Right;
        // static int32_t elementId_throttleHat3Down_Right;
        // static int32_t elementId_throttleHat3Down;
        // static int32_t elementId_throttleHat3Down_Left;
        // static int32_t elementId_throttleHat3Left;
        // static int32_t elementId_throttleHat3Up_Left;
        // static int32_t elementId_throttleHat4Up;
        // static int32_t elementId_throttleHat4Up_Right;
        // static int32_t elementId_throttleHat4Right;
        // static int32_t elementId_throttleHat4Down_Right;
        // static int32_t elementId_throttleHat4Down;
        // static int32_t elementId_throttleHat4Down_Left;
        // static int32_t elementId_throttleHat4Left;
        // static int32_t elementId_throttleHat4Up_Left;
        // static int32_t elementId_leftPedal;
        // static int32_t elementId_rightPedal;
        // static int32_t elementId_slidePedals;
        // static int32_t elementId_stick;
        // static int32_t elementId_stickMiniStick1;
        // static int32_t elementId_stickMiniStick2;
        // static int32_t elementId_stickHat1;
        // static int32_t elementId_stickHat2;
        // static int32_t elementId_stickHat3;
        // static int32_t elementId_stickHat4;
        // static int32_t elementId_throttle1;
        // static int32_t elementId_throttle2;
        // static int32_t elementId_throttleMiniStick;
        // static int32_t elementId_throttleHat1;
        // static int32_t elementId_throttleHat2;
        // static int32_t elementId_throttleHat3;
        // static int32_t elementId_throttleHat4;
    
    
        // Methods
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickTrigger();  // RVA: 0x934870
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickTriggerStage2();  // RVA: 0x934830
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickPinkyButton();  // RVA: 0x9347B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickPinkyTrigger();  // RVA: 0x9347F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton1();  // RVA: 0x9343F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton2();  // RVA: 0x934430
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton3();  // RVA: 0x934470
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton4();  // RVA: 0x9344B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton5();  // RVA: 0x9344F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton6();  // RVA: 0x934530
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton7();  // RVA: 0x934570
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton8();  // RVA: 0x9345B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton9();  // RVA: 0x9345F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton10();  // RVA: 0x9343B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton1();  // RVA: 0x934170
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton2();  // RVA: 0x9341B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton3();  // RVA: 0x9341F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton4();  // RVA: 0x934230
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton5();  // RVA: 0x934270
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton6();  // RVA: 0x9342B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton7();  // RVA: 0x9342F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton8();  // RVA: 0x934330
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton9();  // RVA: 0x934370
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton10();  // RVA: 0x9340B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton11();  // RVA: 0x9340F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton12();  // RVA: 0x934130
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode1();  // RVA: 0x933F70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode2();  // RVA: 0x933FB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode3();  // RVA: 0x933FF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton1();  // RVA: 0x934D70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton2();  // RVA: 0x934DB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton3();  // RVA: 0x934DF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton4();  // RVA: 0x934E30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton5();  // RVA: 0x934E70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton6();  // RVA: 0x934EB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton7();  // RVA: 0x934EF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton8();  // RVA: 0x934F30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton9();  // RVA: 0x934F70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton10();  // RVA: 0x934D30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton1();  // RVA: 0x934AF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton2();  // RVA: 0x934B30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton3();  // RVA: 0x934B70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton4();  // RVA: 0x934BB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton5();  // RVA: 0x934BF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton6();  // RVA: 0x934C30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton7();  // RVA: 0x934C70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton8();  // RVA: 0x934CB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton9();  // RVA: 0x934CF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton10();  // RVA: 0x934970
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton11();  // RVA: 0x9349B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton12();  // RVA: 0x9349F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton13();  // RVA: 0x934A30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton14();  // RVA: 0x934A70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton15();  // RVA: 0x934AB0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider1();  // RVA: 0x9351F0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider2();  // RVA: 0x935230
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider3();  // RVA: 0x935270
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider4();  // RVA: 0x9352B0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial1();  // RVA: 0x934FB0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial2();  // RVA: 0x934FF0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial3();  // RVA: 0x935030
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial4();  // RVA: 0x935070
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Forward();  // RVA: 0x935330
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Back();  // RVA: 0x9352F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Press();  // RVA: 0x935370
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Forward();  // RVA: 0x9353F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Back();  // RVA: 0x9353B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Press();  // RVA: 0x935430
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Forward();  // RVA: 0x9354B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Back();  // RVA: 0x935470
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Press();  // RVA: 0x9354F0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_leftPedal();  // RVA: 0x933F30
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_rightPedal();  // RVA: 0x934030
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_slidePedals();  // RVA: 0x934070
        IControllerTemplateStick* Rewired.IHOTASTemplate.get_stick();  // RVA: 0x9348B0
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_stickMiniStick1();  // RVA: 0x934730
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_stickMiniStick2();  // RVA: 0x934770
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat1();  // RVA: 0x934630
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat2();  // RVA: 0x934670
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat3();  // RVA: 0x9346B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat4();  // RVA: 0x9346F0
        IControllerTemplateThrottle* Rewired.IHOTASTemplate.get_throttle1();  // RVA: 0x9348F0
        IControllerTemplateThrottle* Rewired.IHOTASTemplate.get_throttle2();  // RVA: 0x934930
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_throttleMiniStick();  // RVA: 0x9351B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat1();  // RVA: 0x9350B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat2();  // RVA: 0x9350F0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat3();  // RVA: 0x935130
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat4();  // RVA: 0x935170
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x935530
    };

    // Namespace: Rewired
    class FlightYokeTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_rotateYoke;
        // static int32_t elementId_yokeZ;
        // static int32_t elementId_leftPaddle;
        // static int32_t elementId_rightPaddle;
        // static int32_t elementId_lever1Axis;
        // static int32_t elementId_lever1MinDetent;
        // static int32_t elementId_lever2Axis;
        // static int32_t elementId_lever2MinDetent;
        // static int32_t elementId_lever3Axis;
        // static int32_t elementId_lever3MinDetent;
        // static int32_t elementId_lever4Axis;
        // static int32_t elementId_lever4MinDetent;
        // static int32_t elementId_lever5Axis;
        // static int32_t elementId_lever5MinDetent;
        // static int32_t elementId_leftGripButton1;
        // static int32_t elementId_leftGripButton2;
        // static int32_t elementId_leftGripButton3;
        // static int32_t elementId_leftGripButton4;
        // static int32_t elementId_leftGripButton5;
        // static int32_t elementId_leftGripButton6;
        // static int32_t elementId_rightGripButton1;
        // static int32_t elementId_rightGripButton2;
        // static int32_t elementId_rightGripButton3;
        // static int32_t elementId_rightGripButton4;
        // static int32_t elementId_rightGripButton5;
        // static int32_t elementId_rightGripButton6;
        // static int32_t elementId_centerButton1;
        // static int32_t elementId_centerButton2;
        // static int32_t elementId_centerButton3;
        // static int32_t elementId_centerButton4;
        // static int32_t elementId_centerButton5;
        // static int32_t elementId_centerButton6;
        // static int32_t elementId_centerButton7;
        // static int32_t elementId_centerButton8;
        // static int32_t elementId_wheel1Up;
        // static int32_t elementId_wheel1Down;
        // static int32_t elementId_wheel1Press;
        // static int32_t elementId_wheel2Up;
        // static int32_t elementId_wheel2Down;
        // static int32_t elementId_wheel2Press;
        // static int32_t elementId_leftGripHatUp;
        // static int32_t elementId_leftGripHatUpRight;
        // static int32_t elementId_leftGripHatRight;
        // static int32_t elementId_leftGripHatDownRight;
        // static int32_t elementId_leftGripHatDown;
        // static int32_t elementId_leftGripHatDownLeft;
        // static int32_t elementId_leftGripHatLeft;
        // static int32_t elementId_leftGripHatUpLeft;
        // static int32_t elementId_rightGripHatUp;
        // static int32_t elementId_rightGripHatUpRight;
        // static int32_t elementId_rightGripHatRight;
        // static int32_t elementId_rightGripHatDownRight;
        // static int32_t elementId_rightGripHatDown;
        // static int32_t elementId_rightGripHatDownLeft;
        // static int32_t elementId_rightGripHatLeft;
        // static int32_t elementId_rightGripHatUpLeft;
        // static int32_t elementId_consoleButton1;
        // static int32_t elementId_consoleButton2;
        // static int32_t elementId_consoleButton3;
        // static int32_t elementId_consoleButton4;
        // static int32_t elementId_consoleButton5;
        // static int32_t elementId_consoleButton6;
        // static int32_t elementId_consoleButton7;
        // static int32_t elementId_consoleButton8;
        // static int32_t elementId_consoleButton9;
        // static int32_t elementId_consoleButton10;
        // static int32_t elementId_mode1;
        // static int32_t elementId_mode2;
        // static int32_t elementId_mode3;
        // static int32_t elementId_yoke;
        // static int32_t elementId_lever1;
        // static int32_t elementId_lever2;
        // static int32_t elementId_lever3;
        // static int32_t elementId_lever4;
        // static int32_t elementId_lever5;
        // static int32_t elementId_leftGripHat;
        // static int32_t elementId_rightGripHat;
    
    
        // Methods
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftPaddle();  // RVA: 0x933110
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightPaddle();  // RVA: 0x933510
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton1();  // RVA: 0x932F50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton2();  // RVA: 0x932F90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton3();  // RVA: 0x932FD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton4();  // RVA: 0x933010
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton5();  // RVA: 0x933050
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton6();  // RVA: 0x933090
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton1();  // RVA: 0x933350
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton2();  // RVA: 0x933390
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton3();  // RVA: 0x9333D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton4();  // RVA: 0x933410
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton5();  // RVA: 0x933450
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton6();  // RVA: 0x933490
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton1();  // RVA: 0x932AD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton2();  // RVA: 0x932B10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton3();  // RVA: 0x932B50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton4();  // RVA: 0x932B90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton5();  // RVA: 0x932BD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton6();  // RVA: 0x932C10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton7();  // RVA: 0x932C50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton8();  // RVA: 0x932C90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Up();  // RVA: 0x9335D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Down();  // RVA: 0x933550
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Press();  // RVA: 0x933590
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Up();  // RVA: 0x933690
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Down();  // RVA: 0x933610
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Press();  // RVA: 0x933650
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton1();  // RVA: 0x932D10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton2();  // RVA: 0x932D50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton3();  // RVA: 0x932D90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton4();  // RVA: 0x932DD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton5();  // RVA: 0x932E10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton6();  // RVA: 0x932E50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton7();  // RVA: 0x932E90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton8();  // RVA: 0x932ED0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton9();  // RVA: 0x932F10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton10();  // RVA: 0x932CD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode1();  // RVA: 0x933290
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode2();  // RVA: 0x9332D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode3();  // RVA: 0x933310
        IControllerTemplateYoke* Rewired.IFlightYokeTemplate.get_yoke();  // RVA: 0x9336D0
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever1();  // RVA: 0x933150
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever2();  // RVA: 0x933190
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever3();  // RVA: 0x9331D0
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever4();  // RVA: 0x933210
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever5();  // RVA: 0x933250
        IControllerTemplateHat* Rewired.IFlightYokeTemplate.get_leftGripHat();  // RVA: 0x9330D0
        IControllerTemplateHat* Rewired.IFlightYokeTemplate.get_rightGripHat();  // RVA: 0x9334D0
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x933710
    };

    // Namespace: Rewired
    class FlightPedalsTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_leftPedal;
        // static int32_t elementId_rightPedal;
        // static int32_t elementId_slide;
    
    
        // Methods
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_leftPedal();  // RVA: 0x932990
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_rightPedal();  // RVA: 0x9329D0
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_slide();  // RVA: 0x932A10
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x932A50
    };

    // Namespace: Rewired
    class SixDofControllerTemplate : public ControllerTemplate
    {
    public:
        // Static fields
        // static Guid typeGuid;
        // static int32_t elementId_positionX;
        // static int32_t elementId_positionY;
        // static int32_t elementId_positionZ;
        // static int32_t elementId_rotationX;
        // static int32_t elementId_rotationY;
        // static int32_t elementId_rotationZ;
        // static int32_t elementId_throttle1Axis;
        // static int32_t elementId_throttle1MinDetent;
        // static int32_t elementId_throttle2Axis;
        // static int32_t elementId_throttle2MinDetent;
        // static int32_t elementId_extraAxis1;
        // static int32_t elementId_extraAxis2;
        // static int32_t elementId_extraAxis3;
        // static int32_t elementId_extraAxis4;
        // static int32_t elementId_button1;
        // static int32_t elementId_button2;
        // static int32_t elementId_button3;
        // static int32_t elementId_button4;
        // static int32_t elementId_button5;
        // static int32_t elementId_button6;
        // static int32_t elementId_button7;
        // static int32_t elementId_button8;
        // static int32_t elementId_button9;
        // static int32_t elementId_button10;
        // static int32_t elementId_button11;
        // static int32_t elementId_button12;
        // static int32_t elementId_button13;
        // static int32_t elementId_button14;
        // static int32_t elementId_button15;
        // static int32_t elementId_button16;
        // static int32_t elementId_button17;
        // static int32_t elementId_button18;
        // static int32_t elementId_button19;
        // static int32_t elementId_button20;
        // static int32_t elementId_button21;
        // static int32_t elementId_button22;
        // static int32_t elementId_button23;
        // static int32_t elementId_button24;
        // static int32_t elementId_button25;
        // static int32_t elementId_button26;
        // static int32_t elementId_button27;
        // static int32_t elementId_button28;
        // static int32_t elementId_button29;
        // static int32_t elementId_button30;
        // static int32_t elementId_button31;
        // static int32_t elementId_button32;
        // static int32_t elementId_hat1Up;
        // static int32_t elementId_hat1UpRight;
        // static int32_t elementId_hat1Right;
        // static int32_t elementId_hat1DownRight;
        // static int32_t elementId_hat1Down;
        // static int32_t elementId_hat1DownLeft;
        // static int32_t elementId_hat1Left;
        // static int32_t elementId_hat1UpLeft;
        // static int32_t elementId_hat2Up;
        // static int32_t elementId_hat2UpRight;
        // static int32_t elementId_hat2Right;
        // static int32_t elementId_hat2DownRight;
        // static int32_t elementId_hat2Down;
        // static int32_t elementId_hat2DownLeft;
        // static int32_t elementId_hat2Left;
        // static int32_t elementId_hat2UpLeft;
        // static int32_t elementId_hat1;
        // static int32_t elementId_hat2;
        // static int32_t elementId_throttle1;
        // static int32_t elementId_throttle2;
        // static int32_t elementId_stick;
    
    
        // Methods
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis1();  // RVA: 0x944000
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis2();  // RVA: 0x944040
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis3();  // RVA: 0x944080
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis4();  // RVA: 0x9440C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button1();  // RVA: 0x943A80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button2();  // RVA: 0x943D40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button3();  // RVA: 0x943E40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button4();  // RVA: 0x943E80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button5();  // RVA: 0x943EC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button6();  // RVA: 0x943F00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button7();  // RVA: 0x943F40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button8();  // RVA: 0x943F80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button9();  // RVA: 0x943FC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button10();  // RVA: 0x943800
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button11();  // RVA: 0x943840
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button12();  // RVA: 0x943880
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button13();  // RVA: 0x9438C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button14();  // RVA: 0x943900
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button15();  // RVA: 0x943940
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button16();  // RVA: 0x943980
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button17();  // RVA: 0x9439C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button18();  // RVA: 0x943A00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button19();  // RVA: 0x943A40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button20();  // RVA: 0x943AC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button21();  // RVA: 0x943B00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button22();  // RVA: 0x943B40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button23();  // RVA: 0x943B80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button24();  // RVA: 0x943BC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button25();  // RVA: 0x943C00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button26();  // RVA: 0x943C40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button27();  // RVA: 0x943C80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button28();  // RVA: 0x943CC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button29();  // RVA: 0x943D00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button30();  // RVA: 0x943D80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button31();  // RVA: 0x943DC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button32();  // RVA: 0x943E00
        IControllerTemplateHat* Rewired.ISixDofControllerTemplate.get_hat1();  // RVA: 0x944100
        IControllerTemplateHat* Rewired.ISixDofControllerTemplate.get_hat2();  // RVA: 0x944140
        IControllerTemplateThrottle* Rewired.ISixDofControllerTemplate.get_throttle1();  // RVA: 0x9441C0
        IControllerTemplateThrottle* Rewired.ISixDofControllerTemplate.get_throttle2();  // RVA: 0x944200
        IControllerTemplateStick6D* Rewired.ISixDofControllerTemplate.get_stick();  // RVA: 0x944180
        void .ctor(Il2CppObject* payload);  // RVA: 0x932AC0
        static void .cctor();  // RVA: 0x944240
    };

    // Namespace: Rewired
    class InputManager : public InputManager_Base
    {
    public:
        uint8_t pad_0000[0x58]; // 0x0000
        bool ignoreRecompile; // 0x0058
    
        // Methods
        void OnInitialized();  // RVA: 0x935700
        void OnDeinitialized();  // RVA: 0x9356F0
        void DetectPlatform();  // RVA: 0x935650
        void CheckRecompile();  // RVA: 0x829640
        IExternalTools* GetExternalTools();  // RVA: 0x9356A0
        bool CheckDeviceName(Il2CppString* searchPattern, Il2CppString* deviceName, Il2CppString* deviceModel);  // RVA: 0x9355A0
        void SubscribeEvents();  // RVA: 0x935700
        void UnsubscribeEvents();  // RVA: 0x9357B0
        void OnSceneLoaded(Scene scene, LoadSceneMode mode);  // RVA: 0x9357A0
        void .ctor();  // RVA: 0x935840
    };

} // namespace Rewired

namespace Rewired.Utils
{

    // Namespace: Rewired.Utils
    class ExternalTools
    {
    public:
        // Static fields
        // static System.Func<System.Object> _getPlatformInitializerDelegate;
    
        uint8_t pad_0000[0x10]; // 0x0000
        bool _isEditorPaused; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        System.Action<System.Boolean> _EditorPausedStateChangedEvent; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        System.Action<System.UInt32,System.Boolean> XboxOneInput_OnGamepadStateChange; // 0x0020
    
        // Methods
        static System.Func<System.Object> get_getPlatformInitializerDelegate();  // RVA: 0x932790
        static void set_getPlatformInitializerDelegate(System.Func<System.Object> value);  // RVA: 0x932930
        void .ctor();  // RVA: 0x82D3F0
        void Destroy();  // RVA: 0x829640
        bool get_isEditorPaused();  // RVA: 0x82B1C0
        void add_EditorPausedStateChangedEvent(System.Action<System.Boolean> value);  // RVA: 0x932620
        void remove_EditorPausedStateChangedEvent(System.Action<System.Boolean> value);  // RVA: 0x9327D0
        Il2CppObject* GetPlatformInitializer();  // RVA: 0x932380
        Il2CppString* GetFocusedEditorWindowTitle();  // RVA: 0x82D3D0
        bool IsEditorSceneViewFocused();  // RVA: 0x888080
        bool LinuxInput_IsJoystickPreconfigured(Il2CppString* name);  // RVA: 0x888080
        void add_XboxOneInput_OnGamepadStateChange(System.Action<System.UInt32,System.Boolean> value);  // RVA: 0x9326D0
        void remove_XboxOneInput_OnGamepadStateChange(System.Action<System.UInt32,System.Boolean> value);  // RVA: 0x932880
        int32_t XboxOneInput_GetUserIdForGamepad(uint32_t id);  // RVA: 0x82E900
        uint64_t XboxOneInput_GetControllerId(uint32_t unityJoystickId);  // RVA: 0x82E900
        bool XboxOneInput_IsGamepadActive(uint32_t unityJoystickId);  // RVA: 0x888080
        Il2CppString* XboxOneInput_GetControllerType(uint64_t xboxControllerId);  // RVA: 0x82D3D0
        uint32_t XboxOneInput_GetJoystickId(uint64_t xboxControllerId);  // RVA: 0x82E900
        void XboxOne_Gamepad_UpdatePlugin();  // RVA: 0x829640
        bool XboxOne_Gamepad_SetGamepadVibration(uint64_t xboxOneJoystickId, float leftMotor, float rightMotor, float leftTriggerLevel, float rightTriggerLevel);  // RVA: 0x888080
        void XboxOne_Gamepad_PulseVibrateMotor(uint64_t xboxOneJoystickId, int32_t motorInt, float startLevel, float endLevel, uint64_t durationMS);  // RVA: 0x829640
        void GetDeviceVIDPIDs(System.Collections.Generic.List<System.Int32>& vids, System.Collections.Generic.List<System.Int32>& pids);  // RVA: 0x9322D0
        int32_t GetAndroidAPILevel();  // RVA: 0x9321A0
        void WindowsStandalone_ForwardRawInput(intptr_t rawInputHeaderIndices, intptr_t rawInputDataIndices, uint32_t indicesCount, intptr_t rawInputData, uint32_t rawInputDataSize);  // RVA: 0x9325F0
        bool UnityUI_Graphic_GetRaycastTarget(Il2CppObject* graphic);  // RVA: 0x9323B0
        void UnityUI_Graphic_SetRaycastTarget(Il2CppObject* graphic, bool value);  // RVA: 0x9324D0
        bool get_UnityInput_IsTouchPressureSupported();  // RVA: 0x932780
        float UnityInput_GetTouchPressure(Touch touch);  // RVA: 0x9323A0
        float UnityInput_GetTouchMaximumPossiblePressure(Touch touch);  // RVA: 0x932390
        IControllerTemplate* CreateControllerTemplate(Guid typeGuid, Il2CppObject* payload);  // RVA: 0x932130
        Type[][] GetControllerTemplateTypes();  // RVA: 0x932240
        Type[][] GetControllerTemplateInterfaceTypes();  // RVA: 0x9321B0
    };

} // namespace Rewired.Utils

// Namespace: <global>
class PlayerInfo
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t id; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    bool hasKeyboard; // 0x0014
    bool hasMouse; // 0x0015
    uint8_t pad_0016[0x2]; // 0x0016
    JoystickInfo[][] joysticks; // 0x0018

    // Methods
    int32_t get_joystickCount();  // RVA: 0x938F60
    int32_t IndexOfJoystick(int32_t joystickId);  // RVA: 0x938EF0
    bool ContainsJoystick(int32_t joystickId);  // RVA: 0x938E80
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class JoystickInfo
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Guid instanceGuid; // 0x0010
    uint8_t pad_0011[0xF]; // 0x0011
    Il2CppString* hardwareIdentifier; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t id; // 0x0028

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class ControllerAssignmentSaveInfo
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    PlayerInfo[][] players; // 0x0010

    // Methods
    int32_t get_playerCount();  // RVA: 0x931800
    void .ctor();  // RVA: 0x82D3F0
    void .ctor(int32_t playerCount);  // RVA: 0x9316E0
    int32_t IndexOfPlayer(int32_t playerId);  // RVA: 0x931670
    bool ContainsPlayer(int32_t playerId);  // RVA: 0x931600
};

// Namespace: <global>
class JoystickAssignmentHistoryInfo
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* joystick; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    int32_t oldJoystickId; // 0x0018

    // Methods
    void .ctor(Joystick* joystick, int32_t oldJoystickId);  // RVA: 0x935850
};

// Namespace: <global>
class <>c__DisplayClass78_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* joystick; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <LoadJoystickAssignmentsNow>b__0(JoystickAssignmentHistoryInfo* x);  // RVA: 0x944420
};

// Namespace: <global>
class <>c__DisplayClass78_1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    JoystickInfo* joystickInfo; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <LoadJoystickAssignmentsNow>b__1(JoystickAssignmentHistoryInfo* x);  // RVA: 0x944440
};

// Namespace: <global>
class <>c__DisplayClass78_2
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* match; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <LoadJoystickAssignmentsNow>b__2(JoystickAssignmentHistoryInfo* x);  // RVA: 0x944420
};

// Namespace: <global>
class <LoadJoystickAssignmentsDeferred>d__80
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    UserDataStore_PlayerPrefs* <>4__this; // 0x0020

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x9442B0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x9443E0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace Rewired.Data
{

    // Namespace: Rewired.Data
    class UserDataStore_PlayerPrefs : public UserDataStore
    {
    public:
        // Static fields
        // static Il2CppString* thisScriptName;
        // static Il2CppString* logPrefix;
        // static Il2CppString* editorLoadedMessage;
        // static Il2CppString* playerPrefsKeySuffix_controllerAssignments;
        // static int32_t controllerMapPPKeyVersion_original;
        // static int32_t controllerMapPPKeyVersion_includeDuplicateJoystickIndex;
        // static int32_t controllerMapPPKeyVersion_supportDisconnectedControllers;
        // static int32_t controllerMapPPKeyVersion_includeFormatVersion;
        // static int32_t controllerMapPPKeyVersion;
    
        uint8_t pad_0000[0x20]; // 0x0000
        bool isEnabled; // 0x0020
        bool loadDataOnStart; // 0x0021
        bool loadJoystickAssignments; // 0x0022
        bool loadKeyboardAssignments; // 0x0023
        bool loadMouseAssignments; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        Il2CppString* playerPrefsKeyPrefix; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        bool allowImpreciseJoystickAssignmentMatching; // 0x0030
        bool deferredJoystickAssignmentLoadPending; // 0x0031
        bool wasJoystickEverDetected; // 0x0032
        uint8_t pad_0033[0x5]; // 0x0033
        System.Collections.Generic.List<System.Int32> __allActionIds; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Il2CppString* __allActionIdsString; // 0x0040
    
        // Methods
        bool get_IsEnabled();  // RVA: 0x826810
        void set_IsEnabled(bool value);  // RVA: 0x826820
        bool get_LoadDataOnStart();  // RVA: 0x90AD90
        void set_LoadDataOnStart(bool value);  // RVA: 0x90ADD0
        bool get_LoadJoystickAssignments();  // RVA: 0x90ADA0
        void set_LoadJoystickAssignments(bool value);  // RVA: 0x90ADE0
        bool get_LoadKeyboardAssignments();  // RVA: 0x90AD80
        void set_LoadKeyboardAssignments(bool value);  // RVA: 0x90ADC0
        bool get_LoadMouseAssignments();  // RVA: 0x912730
        void set_LoadMouseAssignments(bool value);  // RVA: 0x912740
        Il2CppString* get_PlayerPrefsKeyPrefix();  // RVA: 0x828A60
        void set_PlayerPrefsKeyPrefix(Il2CppString* value);  // RVA: 0x84E810
        Il2CppString* get_playerPrefsKey_controllerAssignments();  // RVA: 0x94BA60
        bool get_loadControllerAssignments();  // RVA: 0x94BA40
        System.Collections.Generic.List<System.Int32> get_allActionIds();  // RVA: 0x94B790
        Il2CppString* get_allActionIdsString();  // RVA: 0x94B630
        void Save();  // RVA: 0x94B290
        void SaveControllerData(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x949FE0
        void SaveControllerData(ControllerType controllerType, int32_t controllerId);  // RVA: 0x94A0B0
        void SavePlayerData(int32_t playerId);  // RVA: 0x94B1B0
        void SaveInputBehavior(int32_t playerId, int32_t behaviorId);  // RVA: 0x94AA30
        void Load();  // RVA: 0x9492F0
        void LoadControllerData(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x946A90
        void LoadControllerData(ControllerType controllerType, int32_t controllerId);  // RVA: 0x9469F0
        void LoadPlayerData(int32_t playerId);  // RVA: 0x949210
        void LoadInputBehavior(int32_t playerId, int32_t behaviorId);  // RVA: 0x947430
        void OnInitialize();  // RVA: 0x9494A0
        void OnControllerConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x949370
        void OnControllerPreDisconnect(ControllerStatusChangedEventArgs* args);  // RVA: 0x949470
        void OnControllerDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x949450
        void SaveControllerMap(int32_t playerId, ControllerMap* controllerMap);  // RVA: 0x94A160
        ControllerMap* LoadControllerMap(int32_t playerId, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x946E20
        int32_t LoadAll();  // RVA: 0x9465A0
        int32_t LoadPlayerDataNow(int32_t playerId);  // RVA: 0x949190
        int32_t LoadPlayerDataNow(Player* player);  // RVA: 0x948EE0
        int32_t LoadAllJoystickCalibrationData();  // RVA: 0x946360
        int32_t LoadJoystickCalibrationData(Joystick* joystick);  // RVA: 0x9487A0
        int32_t LoadJoystickCalibrationData(int32_t joystickId);  // RVA: 0x948820
        int32_t LoadJoystickData(int32_t joystickId);  // RVA: 0x948900
        int32_t LoadControllerDataNow(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x946970
        int32_t LoadControllerDataNow(ControllerType controllerType, int32_t controllerId);  // RVA: 0x946950
        int32_t LoadControllerMaps(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x946EF0
        ControllerMap* LoadControllerMap(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x946B60
        int32_t LoadInputBehaviors(int32_t playerId);  // RVA: 0x9475E0
        int32_t LoadInputBehaviorNow(int32_t playerId, int32_t behaviorId);  // RVA: 0x947220
        int32_t LoadInputBehaviorNow(Player* player, InputBehavior* inputBehavior);  // RVA: 0x947380
        bool LoadControllerAssignmentsNow();  // RVA: 0x9468E0
        bool LoadKeyboardAndMouseAssignmentsNow(ControllerAssignmentSaveInfo* data);  // RVA: 0x948B50
        bool LoadJoystickAssignmentsNow(ControllerAssignmentSaveInfo* data);  // RVA: 0x947930
        ControllerAssignmentSaveInfo* LoadControllerAssignmentData();  // RVA: 0x9467A0
        IEnumerator* LoadJoystickAssignmentsDeferred();  // RVA: 0x9478C0
        void SaveAll();  // RVA: 0x949800
        void SavePlayerDataNow(int32_t playerId);  // RVA: 0x94AFD0
        void SavePlayerDataNow(Player* player);  // RVA: 0x94B050
        void SaveAllJoystickCalibrationData();  // RVA: 0x9495E0
        void SaveJoystickCalibrationData(int32_t joystickId);  // RVA: 0x94AC60
        void SaveJoystickCalibrationData(Joystick* joystick);  // RVA: 0x94AD20
        void SaveJoystickData(int32_t joystickId);  // RVA: 0x94ADA0
        void SaveControllerDataNow(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x949F80
        void SaveControllerDataNow(ControllerType controllerType, int32_t controllerId);  // RVA: 0x949F50
        void SaveControllerMaps(Player* player, PlayerSaveData playerSaveData);  // RVA: 0x94A6F0
        void SaveControllerMaps(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x94A5C0
        void SaveControllerMap(Player* player, ControllerMap* controllerMap);  // RVA: 0x94A200
        void SaveInputBehaviors(Player* player, PlayerSaveData playerSaveData);  // RVA: 0x94ABA0
        void SaveInputBehaviorNow(int32_t playerId, int32_t behaviorId);  // RVA: 0x94A8E0
        void SaveInputBehaviorNow(Player* player, InputBehavior* inputBehavior);  // RVA: 0x94A9E0
        bool SaveControllerAssignments();  // RVA: 0x949A00
        bool ControllerAssignmentSaveDataExists();  // RVA: 0x944FD0
        Il2CppString* GetBasePlayerPrefsKey(Player* player);  // RVA: 0x945230
        Il2CppString* GetControllerMapPlayerPrefsKey(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x9459A0
        Il2CppString* GetControllerMapKnownActionIdsPlayerPrefsKey(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x9452A0
        static Il2CppString* GetControllerMapPlayerPrefsKeyCommonSuffix(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x945560
        Il2CppString* GetJoystickCalibrationMapPlayerPrefsKey(Joystick* joystick);  // RVA: 0x9461D0
        Il2CppString* GetInputBehaviorPlayerPrefsKey(Player* player, int32_t inputBehaviorId);  // RVA: 0x9460B0
        Il2CppString* GetControllerMapXml(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x945BE0
        System.Collections.Generic.List<System.Int32> GetControllerMapKnownActionIds(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x9453B0
        Il2CppString* GetJoystickCalibrationMapXml(Joystick* joystick);  // RVA: 0x946310
        Il2CppString* GetInputBehaviorXml(Player* player, int32_t id);  // RVA: 0x946180
        void AddDefaultMappingsForNewActions(ControllerIdentifier controllerIdentifier, ControllerMap* controllerMap, System.Collections.Generic.List<System.Int32> knownActionIds);  // RVA: 0x944AD0
        Joystick* FindJoystickPrecise(JoystickInfo* joystickInfo);  // RVA: 0x9450A0
        bool TryFindJoysticksImprecise(JoystickInfo* joystickInfo, System.Collections.Generic.List<Rewired.Joystick>& matches);  // RVA: 0x94B310
        static int32_t GetDuplicateIndex(Player* player, ControllerIdentifier controllerIdentifier);  // RVA: 0x945CA0
        void RefreshLayoutManager(int32_t playerId);  // RVA: 0x949550
        static Type* GetControllerMapType(ControllerType controllerType);  // RVA: 0x945AB0
        void .ctor();  // RVA: 0x94B5D0
    };

} // namespace Rewired.Data

namespace Rewired.Internal
{

    // Namespace: Rewired.Internal
    class ControllerTemplateFactory
    {
    public:
        // Static fields
        // static Type[][] _defaultTemplateTypes;
        // static Type[][] _defaultTemplateInterfaceTypes;
    
    
        // Methods
        static Type[][] get_templateTypes();  // RVA: 0x9320C0
        static Type[][] get_templateInterfaceTypes();  // RVA: 0x932070
        static IControllerTemplate* Create(Guid typeGuid, Il2CppObject* payload);  // RVA: 0x931820
        static void .cctor();  // RVA: 0x931AC0
    };

} // namespace Rewired.Internal

namespace Rewired.Integration.UnityUI
{

    // Namespace: Rewired.Integration.UnityUI
    class PlayerPointerEventData : public PointerEventData
    {
    public:
        uint8_t pad_0000[0x180]; // 0x0000
        int32_t <playerId>k__BackingField; // 0x0180
        uint8_t pad_0181[0x3]; // 0x0181
        int32_t <inputSourceIndex>k__BackingField; // 0x0184
        uint8_t pad_0185[0x3]; // 0x0185
        IMouseInputSource* <mouseSource>k__BackingField; // 0x0188
        uint8_t pad_0189[0x7]; // 0x0189
        ITouchInputSource* <touchSource>k__BackingField; // 0x0190
        uint8_t pad_0191[0x7]; // 0x0191
        PointerEventType <sourceType>k__BackingField; // 0x0198
        uint8_t pad_0199[0x3]; // 0x0199
        int32_t <buttonIndex>k__BackingField; // 0x019C
    
        // Methods
        int32_t get_playerId();  // RVA: 0x939250
        void set_playerId(int32_t value);  // RVA: 0x9392C0
        int32_t get_inputSourceIndex();  // RVA: 0x939230
        void set_inputSourceIndex(int32_t value);  // RVA: 0x939290
        IMouseInputSource* get_mouseSource();  // RVA: 0x939240
        void set_mouseSource(IMouseInputSource* value);  // RVA: 0x9392A0
        ITouchInputSource* get_touchSource();  // RVA: 0x939270
        void set_touchSource(ITouchInputSource* value);  // RVA: 0x9392E0
        PointerEventType get_sourceType();  // RVA: 0x939260
        void set_sourceType(PointerEventType value);  // RVA: 0x9392D0
        int32_t get_buttonIndex();  // RVA: 0x939220
        void set_buttonIndex(int32_t value);  // RVA: 0x939280
        void .ctor(EventSystem* eventSystem);  // RVA: 0x9391F0
        Il2CppString* ToString();  // RVA: 0x938F80
    };

    // Namespace: Rewired.Integration.UnityUI
    class RewiredEventSystem : public EventSystem
    {
    public:
        uint8_t pad_0000[0x60]; // 0x0000
        bool _alwaysUpdate; // 0x0060
    
        // Methods
        bool get_alwaysUpdate();  // RVA: 0x93A2A0
        void set_alwaysUpdate(bool value);  // RVA: 0x93A2B0
        void Update();  // RVA: 0x93A130
        void .ctor();  // RVA: 0x93A250
    };

} // namespace Rewired.Integration.UnityUI

// Namespace: <global>
class MouseState
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    System.Collections.Generic.List<Rewired.Integration.UnityUI.RewiredPointerInputModule.ButtonState> m_TrackedButtons; // 0x0010

    // Methods
    bool AnyPressesThisFrame();  // RVA: 0x937070
    bool AnyReleasesThisFrame();  // RVA: 0x937120
    ButtonState* GetButtonState(int32_t button);  // RVA: 0x9371D0
    void SetButtonState(int32_t button, FramePressState stateForMouseButton, PlayerPointerEventData* data);  // RVA: 0x937380
    void .ctor();  // RVA: 0x9373E0
};

// Namespace: <global>
class MouseButtonEventData
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    FramePressState buttonState; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    PlayerPointerEventData* buttonData; // 0x0018

    // Methods
    bool PressedThisFrame();  // RVA: 0x937030
    bool ReleasedThisFrame();  // RVA: 0x937050
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class ButtonState
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t m_Button; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    MouseButtonEventData* m_EventData; // 0x0018

    // Methods
    MouseButtonEventData* get_eventData();  // RVA: 0x8288C0
    void set_eventData(MouseButtonEventData* value);  // RVA: 0x82AB80
    int32_t get_button();  // RVA: 0x82CFE0
    void set_button(int32_t value);  // RVA: 0x82CFF0
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class UnityInputSource
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Vector2 m_MousePosition; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector2 m_MousePositionPrev; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t m_LastUpdatedFrame; // 0x0020

    // Methods
    int32_t Rewired.UI.IMouseInputSource.get_playerId();  // RVA: 0x944740
    int32_t Rewired.UI.ITouchInputSource.get_playerId();  // RVA: 0x944740
    bool Rewired.UI.IMouseInputSource.get_enabled();  // RVA: 0x944680
    bool Rewired.UI.IMouseInputSource.get_locked();  // RVA: 0x9446E0
    int32_t Rewired.UI.IMouseInputSource.get_buttonCount();  // RVA: 0x944620
    bool Rewired.UI.IMouseInputSource.GetButtonDown(int32_t button);  // RVA: 0x9444D0
    bool Rewired.UI.IMouseInputSource.GetButtonUp(int32_t button);  // RVA: 0x944540
    bool Rewired.UI.IMouseInputSource.GetButton(int32_t button);  // RVA: 0x9445B0
    Vector2 Rewired.UI.IMouseInputSource.get_screenPosition();  // RVA: 0x944810
    Vector2 Rewired.UI.IMouseInputSource.get_screenPositionDelta();  // RVA: 0x9447A0
    Vector2 Rewired.UI.IMouseInputSource.get_wheelDelta();  // RVA: 0x944890
    bool Rewired.UI.ITouchInputSource.get_touchSupported();  // RVA: 0x944A00
    int32_t Rewired.UI.ITouchInputSource.get_touchCount();  // RVA: 0x9449A0
    Touch Rewired.UI.ITouchInputSource.GetTouch(int32_t index);  // RVA: 0x9448F0
    void TryUpdate();  // RVA: 0x944A60
    void .ctor();  // RVA: 0x944AC0
};

namespace Rewired.Integration.UnityUI
{

    // Namespace: Rewired.Integration.UnityUI
    class RewiredPointerInputModule : public BaseInputModule
    {
    public:
        // Static fields
        // static int32_t kMouseLeftId;
        // static int32_t kMouseRightId;
        // static int32_t kMouseMiddleId;
        // static int32_t kFakeTouchesId;
        // static int32_t customButtonsStartingId;
        // static int32_t customButtonsMaxCount;
        // static int32_t customButtonsLastId;
    
        uint8_t pad_0000[0x58]; // 0x0000
        System.Collections.Generic.List<Rewired.UI.IMouseInputSource> m_MouseInputSourcesList; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        System.Collections.Generic.Dictionary<System.Int32,System.Collections.Generic.Dictionary<System.Int32,Rewired.Integration.UnityUI.PlayerPointerEventData>[]> m_PlayerPointerData; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        ITouchInputSource* m_UserDefaultTouchInputSource; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        UnityInputSource* __m_DefaultInputSource; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        MouseState* m_MouseState; // 0x0078
    
        // Methods
        UnityInputSource* get_defaultInputSource();  // RVA: 0x93D340
        IMouseInputSource* get_defaultMouseInputSource();  // RVA: 0x93D3C0
        ITouchInputSource* get_defaultTouchInputSource();  // RVA: 0x93D3C0
        bool IsDefaultMouse(IMouseInputSource* mouse);  // RVA: 0x93C3C0
        IMouseInputSource* GetMouseInputSource(int32_t playerId, int32_t mouseIndex);  // RVA: 0x93AEF0
        void RemoveMouseInputSource(IMouseInputSource* source);  // RVA: 0x93CA10
        void AddMouseInputSource(IMouseInputSource* source);  // RVA: 0x93A2C0
        int32_t GetMouseInputSourceCount(int32_t playerId);  // RVA: 0x93ADA0
        ITouchInputSource* GetTouchInputSource(int32_t playerId, int32_t sourceIndex);  // RVA: 0x93C050
        void RemoveTouchInputSource(ITouchInputSource* source);  // RVA: 0x93CB80
        void AddTouchInputSource(ITouchInputSource* source);  // RVA: 0x93A400
        int32_t GetTouchInputSourceCount(int32_t playerId);  // RVA: 0x93C020
        void ClearMouseInputSources();  // RVA: 0x93A4D0
        bool get_isMouseSupported();  // RVA: 0x93D3D0
        bool IsDefaultPlayer(int32_t playerId);  // RVA: 0x5C8770
        bool GetPointerData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, PlayerPointerEventData* data, bool create, PointerEventType pointerEventType);  // RVA: 0x93BA70
        PlayerPointerEventData* CreatePointerEventData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, PointerEventType pointerEventType);  // RVA: 0x93A970
        void RemovePointerData(PlayerPointerEventData* data);  // RVA: 0x93CAC0
        PlayerPointerEventData* GetTouchPointerEventData(int32_t playerId, int32_t touchDeviceIndex, Touch input, bool pressed, bool released);  // RVA: 0x93C0E0
        MouseState* GetMousePointerEventData(int32_t playerId, int32_t mouseIndex);  // RVA: 0x93B0B0
        PlayerPointerEventData* GetLastPointerEventData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, bool ignorePointerTypeId, PointerEventType pointerEventType);  // RVA: 0x93ABA0
        static bool ShouldStartDrag(Vector2 pressPos, Vector2 currentPos, float threshold, bool useDragThreshold);  // RVA: 0x93CC00
        void ProcessMove(PlayerPointerEventData* pointerEvent);  // RVA: 0x93C8F0
        void ProcessDrag(PlayerPointerEventData* pointerEvent);  // RVA: 0x93C5E0
        bool IsPointerOverGameObject(int32_t pointerTypeId);  // RVA: 0x93C3E0
        void ClearSelection();  // RVA: 0x93A530
        Il2CppString* ToString();  // RVA: 0x93CD20
        void DeselectIfSelectionChanged(GameObject* currentOverGo, BaseEventData* pointerEvent);  // RVA: 0x93AAC0
        void CopyFromTo(PointerEventData* from, PointerEventData* to);  // RVA: 0x93A880
        FramePressState StateForMouseButton(int32_t playerId, int32_t mouseIndex, int32_t buttonId);  // RVA: 0x93CC50
        void .ctor();  // RVA: 0x93D1E0
    };

    // Namespace: Rewired.Integration.UnityUI
    struct PointerEventType
    {
    public:
        // Static fields
        // static PointerEventType Mouse;
        // static PointerEventType Touch;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

} // namespace Rewired.Integration.UnityUI

// Namespace: <global>
class PlayerSetting
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t playerId; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    System.Collections.Generic.List<Rewired.Components.PlayerMouse> playerMice; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x9395C0
    void .ctor(PlayerSetting* other);  // RVA: 0x939360
    PlayerSetting* Clone();  // RVA: 0x939300
};

namespace Rewired.Integration.UnityUI
{

    // Namespace: Rewired.Integration.UnityUI
    class RewiredStandaloneInputModule : public RewiredPointerInputModule
    {
    public:
        // Static fields
        // static Il2CppString* DEFAULT_ACTION_SUBMIT;
        // static Il2CppString* DEFAULT_ACTION_MOVE_VERTICAL;
        // static Il2CppString* DEFAULT_ACTION_CANCEL;
        // static Il2CppString* DEFAULT_ACTION_MOVE_HORIZONTAL;
    
        uint8_t pad_0000[0x80]; // 0x0000
        InputManager_Base* rewiredInputManager; // 0x0080
        uint8_t pad_0081[0x7]; // 0x0081
        bool useAllRewiredGamePlayers; // 0x0088
        bool useRewiredSystemPlayer; // 0x0089
        uint8_t pad_008A[0x6]; // 0x008A
        Int32[][] rewiredPlayerIds; // 0x0090
        uint8_t pad_0091[0x7]; // 0x0091
        bool usePlayingPlayersOnly; // 0x0098
        uint8_t pad_0099[0x7]; // 0x0099
        System.Collections.Generic.List<Rewired.Components.PlayerMouse> playerMice; // 0x00A0
        uint8_t pad_00A1[0x7]; // 0x00A1
        bool moveOneElementPerAxisPress; // 0x00A8
        bool setActionsById; // 0x00A9
        uint8_t pad_00AA[0x2]; // 0x00AA
        int32_t horizontalActionId; // 0x00AC
        uint8_t pad_00AD[0x3]; // 0x00AD
        int32_t verticalActionId; // 0x00B0
        uint8_t pad_00B1[0x3]; // 0x00B1
        int32_t submitActionId; // 0x00B4
        uint8_t pad_00B5[0x3]; // 0x00B5
        int32_t cancelActionId; // 0x00B8
        uint8_t pad_00B9[0x7]; // 0x00B9
        Il2CppString* m_HorizontalAxis; // 0x00C0
        uint8_t pad_00C1[0x7]; // 0x00C1
        Il2CppString* m_VerticalAxis; // 0x00C8
        uint8_t pad_00C9[0x7]; // 0x00C9
        Il2CppString* m_SubmitButton; // 0x00D0
        uint8_t pad_00D1[0x7]; // 0x00D1
        Il2CppString* m_CancelButton; // 0x00D8
        uint8_t pad_00D9[0x7]; // 0x00D9
        float m_InputActionsPerSecond; // 0x00E0
        uint8_t pad_00E1[0x3]; // 0x00E1
        float m_RepeatDelay; // 0x00E4
        uint8_t pad_00E5[0x3]; // 0x00E5
        bool m_allowMouseInput; // 0x00E8
        bool m_allowMouseInputIfTouchSupported; // 0x00E9
        bool m_allowTouchInput; // 0x00EA
        bool m_deselectIfBackgroundClicked; // 0x00EB
        bool m_deselectBeforeSelecting; // 0x00EC
        bool m_ForceModuleActive; // 0x00ED
        uint8_t pad_00EE[0x2]; // 0x00EE
        Int32[][] playerIds; // 0x00F0
        uint8_t pad_00F1[0x7]; // 0x00F1
        bool recompiling; // 0x00F8
        bool isTouchSupported; // 0x00F9
        uint8_t pad_00FA[0x6]; // 0x00FA
        double m_PrevActionTime; // 0x0100
        uint8_t pad_0101[0x7]; // 0x0101
        Vector2 m_LastMoveVector; // 0x0108
        uint8_t pad_0109[0x7]; // 0x0109
        int32_t m_ConsecutiveMoveCount; // 0x0110
        uint8_t pad_0111[0x3]; // 0x0111
        bool m_HasFocus; // 0x0114
    
        // Methods
        InputManager_Base* get_RewiredInputManager();  // RVA: 0x82B8E0
        void set_RewiredInputManager(InputManager_Base* value);  // RVA: 0x82BC70
        bool get_UseAllRewiredGamePlayers();  // RVA: 0x942AA0
        void set_UseAllRewiredGamePlayers(bool value);  // RVA: 0x943200
        bool get_UseRewiredSystemPlayer();  // RVA: 0x942AB0
        void set_UseRewiredSystemPlayer(bool value);  // RVA: 0x943220
        Int32[][] get_RewiredPlayerIds();  // RVA: 0x942A00
        void set_RewiredPlayerIds(Int32[][] value);  // RVA: 0x942FE0
        bool get_UsePlayingPlayersOnly();  // RVA: 0x845C80
        void set_UsePlayingPlayersOnly(bool value);  // RVA: 0x845F10
        System.Collections.Generic.List<Rewired.Components.PlayerMouse> get_PlayerMice();  // RVA: 0x942990
        void set_PlayerMice(System.Collections.Generic.List<Rewired.Components.PlayerMouse> value);  // RVA: 0x942F30
        bool get_MoveOneElementPerAxisPress();  // RVA: 0x942980
        void set_MoveOneElementPerAxisPress(bool value);  // RVA: 0x942F20
        bool get_allowMouseInput();  // RVA: 0x942AF0
        void set_allowMouseInput(bool value);  // RVA: 0x9433A0
        bool get_allowMouseInputIfTouchSupported();  // RVA: 0x942AE0
        void set_allowMouseInputIfTouchSupported(bool value);  // RVA: 0x943390
        bool get_allowTouchInput();  // RVA: 0x942B00
        void set_allowTouchInput(bool value);  // RVA: 0x9433B0
        bool get_deselectIfBackgroundClicked();  // RVA: 0x942B30
        void set_deselectIfBackgroundClicked(bool value);  // RVA: 0x9434D0
        bool get_deselectBeforeSelecting();  // RVA: 0x942B20
        void set_deselectBeforeSelecting(bool value);  // RVA: 0x9434C0
        bool get_SetActionsById();  // RVA: 0x942A80
        void set_SetActionsById(bool value);  // RVA: 0x9430A0
        int32_t get_HorizontalActionId();  // RVA: 0x942970
        void set_HorizontalActionId(int32_t value);  // RVA: 0x942DE0
        int32_t get_VerticalActionId();  // RVA: 0x942AC0
        void set_VerticalActionId(int32_t value);  // RVA: 0x943240
        int32_t get_SubmitActionId();  // RVA: 0x942A90
        void set_SubmitActionId(int32_t value);  // RVA: 0x9430C0
        int32_t get_CancelActionId();  // RVA: 0x942960
        void set_CancelActionId(int32_t value);  // RVA: 0x942CA0
        bool get_isMouseSupported();  // RVA: 0x942B60
        bool get_isTouchAllowed();  // RVA: 0x942B00
        bool get_allowActivationOnMobileDevice();  // RVA: 0x942AD0
        void set_allowActivationOnMobileDevice(bool value);  // RVA: 0x943380
        bool get_forceModuleActive();  // RVA: 0x942AD0
        void set_forceModuleActive(bool value);  // RVA: 0x943380
        float get_inputActionsPerSecond();  // RVA: 0x942B50
        void set_inputActionsPerSecond(float value);  // RVA: 0x9435E0
        float get_repeatDelay();  // RVA: 0x942C80
        void set_repeatDelay(float value);  // RVA: 0x9435F0
        Il2CppString* get_horizontalAxis();  // RVA: 0x942B40
        void set_horizontalAxis(Il2CppString* value);  // RVA: 0x9434E0
        Il2CppString* get_verticalAxis();  // RVA: 0x902A90
        void set_verticalAxis(Il2CppString* value);  // RVA: 0x943700
        Il2CppString* get_submitButton();  // RVA: 0x942C90
        void set_submitButton(Il2CppString* value);  // RVA: 0x943600
        Il2CppString* get_cancelButton();  // RVA: 0x942B10
        void set_cancelButton(Il2CppString* value);  // RVA: 0x9433C0
        void .ctor();  // RVA: 0x942690
        void Awake();  // RVA: 0x93D5B0
        void UpdateModule();  // RVA: 0x942550
        bool IsModuleSupported();  // RVA: 0x870510
        bool ShouldActivateModule();  // RVA: 0x941C80
        void ActivateModule();  // RVA: 0x93D4D0
        void DeactivateModule();  // RVA: 0x93D980
        void Process();  // RVA: 0x9405F0
        bool ProcessTouchEvents();  // RVA: 0x93F4B0
        void ProcessTouchPress(PointerEventData* pointerEvent, bool pressed, bool released);  // RVA: 0x93FE40
        bool SendSubmitEventToSelectedObject();  // RVA: 0x940D30
        Vector2 GetRawMoveVector();  // RVA: 0x93DE10
        bool SendMoveEventToSelectedObject();  // RVA: 0x9409A0
        void CheckButtonOrKeyMovement(bool downHorizontal, bool downVertical);  // RVA: 0x93D690
        void ProcessMouseEvents();  // RVA: 0x93ECC0
        void ProcessMouseEvent(int32_t playerId, int32_t pointerIndex);  // RVA: 0x93E8C0
        bool SendUpdateEventToSelectedObject();  // RVA: 0x940FA0
        void ProcessMousePress(MouseButtonEventData* data);  // RVA: 0x93EE20
        void HandleMouseTouchDeselectionOnSelectionChanged(GameObject* currentOverGo, BaseEventData* pointerEvent);  // RVA: 0x93E1B0
        void OnApplicationFocus(bool hasFocus);  // RVA: 0x93E770
        bool ShouldIgnoreEventsOnNoFocus();  // RVA: 0x942490
        void OnDestroy();  // RVA: 0x93E780
        bool IsDefaultPlayer(int32_t playerId);  // RVA: 0x93E5A0
        void InitializeRewired();  // RVA: 0x93E3D0
        void SetupRewiredVars();  // RVA: 0x9415F0
        void SetUpRewiredPlayerMice();  // RVA: 0x941450
        void SetUpRewiredActions();  // RVA: 0x9410F0
        bool GetButton(Player* player, int32_t actionId);  // RVA: 0x93DBC0
        bool GetButtonDown(Player* player, int32_t actionId);  // RVA: 0x93DB80
        bool GetNegativeButton(Player* player, int32_t actionId);  // RVA: 0x93DDD0
        bool GetNegativeButtonDown(Player* player, int32_t actionId);  // RVA: 0x93DD90
        float GetAxis(Player* player, int32_t actionId);  // RVA: 0x93DB40
        void CheckEditorRecompile();  // RVA: 0x93D840
        void OnEditorRecompile();  // RVA: 0x93E890
        void ClearRewiredVars();  // RVA: 0x93D8F0
        bool DidAnyMouseMove();  // RVA: 0x93D9A0
        bool GetMouseButtonDownOnAnyMouse(int32_t buttonIndex);  // RVA: 0x93DC00
        void OnRewiredInitialized();  // RVA: 0x93E8A0
        void OnRewiredShutDown();  // RVA: 0x93E8B0
    };

} // namespace Rewired.Integration.UnityUI

// Namespace: <global>
class ControllerSelection
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t _id; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    int32_t _idPrev; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    ControllerType _type; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    ControllerType _typePrev; // 0x001C

    // Methods
    void .ctor();  // RVA: 0x94BE70
    int32_t get_id();  // RVA: 0x82CFE0
    void set_id(int32_t value);  // RVA: 0x94BEB0
    ControllerType get_type();  // RVA: 0x82CD30
    void set_type(ControllerType value);  // RVA: 0x94BEC0
    int32_t get_idPrev();  // RVA: 0x831D70
    ControllerType get_typePrev();  // RVA: 0x850EA0
    bool get_hasSelection();  // RVA: 0x94BEA0
    void Set(int32_t id, ControllerType type);  // RVA: 0x94BE50
    void Clear();  // RVA: 0x94BE30
};

// Namespace: <global>
struct DialogType
{
public:
    // Static fields
    // static DialogType None;
    // static DialogType JoystickConflict;
    // static DialogType ElementConflict;
    // static DialogType KeyConflict;
    // static DialogType DeleteAssignmentConfirmation;
    // static DialogType AssignElement;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class DialogHelper
{
public:
    // Static fields
    // static float openBusyDelay;
    // static float closeBusyDelay;

    uint8_t pad_0000[0x10]; // 0x0000
    DialogType _type; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    bool _enabled; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    float _busyTime; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    bool _busyTimerRunning; // 0x001C
    uint8_t pad_001D[0x3]; // 0x001D
    System.Action<System.Int32> drawWindowDelegate; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    WindowFunction* drawWindowFunction; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    WindowProperties windowProperties; // 0x0030
    uint8_t pad_0031[0x2F]; // 0x0031
    int32_t currentActionId; // 0x0060
    uint8_t pad_0061[0x7]; // 0x0061
    System.Action<System.Int32,Rewired.Demos.ControlRemappingDemo1.UserResponse> resultCallback; // 0x0068

    // Methods
    float get_busyTimer();  // RVA: 0x94F460
    bool get_enabled();  // RVA: 0x8ED0C0
    void set_enabled(bool value);  // RVA: 0x94F4C0
    DialogType get_type();  // RVA: 0x94F4B0
    void set_type(DialogType value);  // RVA: 0x94F520
    bool get_busy();  // RVA: 0x94F4A0
    void .ctor();  // RVA: 0x94F380
    void StartModal(int32_t queueActionId, DialogType type, WindowProperties windowProperties, System.Action<System.Int32,Rewired.Demos.ControlRemappingDemo1.UserResponse> resultCallback);  // RVA: 0x94F150
    void StartModal(int32_t queueActionId, DialogType type, WindowProperties windowProperties, System.Action<System.Int32,Rewired.Demos.ControlRemappingDemo1.UserResponse> resultCallback, float openBusyDelay);  // RVA: 0x94F090
    void Update();  // RVA: 0x94F220
    void Draw();  // RVA: 0x94EEB0
    void DrawConfirmButton();  // RVA: 0x94EA80
    void DrawConfirmButton(Il2CppString* title);  // RVA: 0x94ED20
    void DrawConfirmButton(UserResponse response);  // RVA: 0x94EBF0
    void DrawConfirmButton(UserResponse response, Il2CppString* title);  // RVA: 0x94E970
    void DrawCancelButton();  // RVA: 0x94E6B0
    void DrawCancelButton(Il2CppString* title);  // RVA: 0x94E820
    void Confirm();  // RVA: 0x94E640
    void Confirm(UserResponse response);  // RVA: 0x94E5D0
    void Cancel();  // RVA: 0x94E510
    void DrawWindow(int32_t windowId);  // RVA: 0x94EE70
    void UpdateTimers();  // RVA: 0x94F1E0
    void StartBusyTimer(float time);  // RVA: 0x94F060
    void Close();  // RVA: 0x94E580
    void StateChanged(float delay);  // RVA: 0x94F060
    void Reset();  // RVA: 0x94F040
    void ResetTimers();  // RVA: 0x94F030
    void FullReset();  // RVA: 0x94EFF0
};

// Namespace: <global>
struct State
{
public:
    // Static fields
    // static State Waiting;
    // static State Confirmed;
    // static State Canceled;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
class QueueEntry
{
public:
    // Static fields
    // static int32_t uidCounter;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <id>k__BackingField; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    QueueActionType <queueActionType>k__BackingField; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    State <state>k__BackingField; // 0x0018
    uint8_t pad_0019[0x3]; // 0x0019
    UserResponse <response>k__BackingField; // 0x001C

    // Methods
    int32_t get_id();  // RVA: 0x82CFE0
    void set_id(int32_t value);  // RVA: 0x82CFF0
    QueueActionType get_queueActionType();  // RVA: 0x831D70
    void set_queueActionType(QueueActionType value);  // RVA: 0x850EB0
    State get_state();  // RVA: 0x82CD30
    void set_state(State value);  // RVA: 0x82CE60
    UserResponse get_response();  // RVA: 0x850EA0
    void set_response(UserResponse value);  // RVA: 0x850EC0
    static int32_t get_nextId();  // RVA: 0x95ABB0
    void .ctor(QueueActionType queueActionType);  // RVA: 0x95AB50
    void Confirm(UserResponse response);  // RVA: 0x95AB40
    void Cancel();  // RVA: 0x95AB30
};

// Namespace: <global>
class JoystickAssignmentChange : public QueueEntry
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    int32_t <playerId>k__BackingField; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t <joystickId>k__BackingField; // 0x0024
    uint8_t pad_0025[0x3]; // 0x0025
    bool <assign>k__BackingField; // 0x0028

    // Methods
    int32_t get_playerId();  // RVA: 0x828A80
    void set_playerId(int32_t value);  // RVA: 0x8298E0
    int32_t get_joystickId();  // RVA: 0x828A70
    void set_joystickId(int32_t value);  // RVA: 0x8298D0
    bool get_assign();  // RVA: 0x82E2A0
    void set_assign(bool value);  // RVA: 0x82E2B0
    void .ctor(int32_t newPlayerId, int32_t joystickId, bool assign);  // RVA: 0x9548B0
};

// Namespace: <global>
class ElementAssignmentChange : public QueueEntry
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    ElementAssignmentChangeType <changeType>k__BackingField; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Context* <context>k__BackingField; // 0x0028

    // Methods
    ElementAssignmentChangeType get_changeType();  // RVA: 0x828A80
    void set_changeType(ElementAssignmentChangeType value);  // RVA: 0x8298E0
    Context* get_context();  // RVA: 0x828A60
    void set_context(Context* value);  // RVA: 0x84E810
    void .ctor(ElementAssignmentChangeType changeType, Context* context);  // RVA: 0x951860
    void .ctor(ElementAssignmentChange* other);  // RVA: 0x9518E0
};

// Namespace: <global>
class FallbackJoystickIdentification : public QueueEntry
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    int32_t <joystickId>k__BackingField; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Il2CppString* <joystickName>k__BackingField; // 0x0028

    // Methods
    int32_t get_joystickId();  // RVA: 0x828A80
    void set_joystickId(int32_t value);  // RVA: 0x8298E0
    Il2CppString* get_joystickName();  // RVA: 0x828A60
    void set_joystickName(Il2CppString* value);  // RVA: 0x84E810
    void .ctor(int32_t joystickId, Il2CppString* joystickName);  // RVA: 0x952510
};

// Namespace: <global>
class Calibration : public QueueEntry
{
public:
    uint8_t pad_0000[0x20]; // 0x0000
    Player* <player>k__BackingField; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    ControllerType <controllerType>k__BackingField; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Joystick* <joystick>k__BackingField; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    CalibrationMap* <calibrationMap>k__BackingField; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    int32_t selectedElementIdentifierId; // 0x0040
    uint8_t pad_0041[0x3]; // 0x0041
    bool recording; // 0x0044

    // Methods
    Player* get_player();  // RVA: 0x827C00
    void set_player(Player* value);  // RVA: 0x82AB90
    ControllerType get_controllerType();  // RVA: 0x82E910
    void set_controllerType(ControllerType value);  // RVA: 0x90ADB0
    Joystick* get_joystick();  // RVA: 0x8266D0
    void set_joystick(Joystick* value);  // RVA: 0x8298C0
    CalibrationMap* get_calibrationMap();  // RVA: 0x826690
    void set_calibrationMap(CalibrationMap* value);  // RVA: 0x837FC0
    void .ctor(Player* player, Joystick* joystick, CalibrationMap* calibrationMap);  // RVA: 0x94BC70
};

// Namespace: <global>
struct WindowProperties
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t windowId; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    Rect rect; // 0x0014
    uint8_t pad_0015[0x13]; // 0x0015
    System.Action<System.String,System.String> windowDrawDelegate; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    Il2CppString* title; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    Il2CppString* message; // 0x0038
};

// Namespace: <global>
struct QueueActionType
{
public:
    // Static fields
    // static QueueActionType None;
    // static QueueActionType JoystickAssignment;
    // static QueueActionType ElementAssignment;
    // static QueueActionType FallbackJoystickIdentification;
    // static QueueActionType Calibrate;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct ElementAssignmentChangeType
{
public:
    // Static fields
    // static ElementAssignmentChangeType Add;
    // static ElementAssignmentChangeType Replace;
    // static ElementAssignmentChangeType Remove;
    // static ElementAssignmentChangeType ReassignOrRemove;
    // static ElementAssignmentChangeType ConflictCheck;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

// Namespace: <global>
struct UserResponse
{
public:
    // Static fields
    // static UserResponse Confirm;
    // static UserResponse Cancel;
    // static UserResponse Custom1;
    // static UserResponse Custom2;

    uint8_t pad_0000[0x10]; // 0x0000
    int32_t value__; // 0x0010
};

namespace Rewired.Demos
{

    // Namespace: Rewired.Demos
    class ControlRemappingDemo1 : public MonoBehaviour
    {
    public:
        // Static fields
        // static float defaultModalWidth;
        // static float defaultModalHeight;
        // static float assignmentTimeout;
    
        uint8_t pad_0000[0x20]; // 0x0000
        DialogHelper* dialog; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        InputMapper* inputMapper; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        ConflictFoundEventData* conflictFoundEventData; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        bool guiState; // 0x0038
        bool busy; // 0x0039
        bool pageGUIState; // 0x003A
        uint8_t pad_003B[0x5]; // 0x003B
        Player* selectedPlayer; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        int32_t selectedMapCategoryId; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        ControllerSelection* selectedController; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        ControllerMap* selectedMap; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        bool showMenu; // 0x0060
        bool startListening; // 0x0061
        uint8_t pad_0062[0x2]; // 0x0062
        Vector2 actionScrollPos; // 0x0064
        uint8_t pad_0065[0x7]; // 0x0065
        Vector2 calibrateScrollPos; // 0x006C
        uint8_t pad_006D[0xB]; // 0x006D
        System.Collections.Generic.Queue<Rewired.Demos.ControlRemappingDemo1.QueueEntry> actionQueue; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        bool setupFinished; // 0x0080
        bool initialized; // 0x0081
        bool isCompiling; // 0x0082
        uint8_t pad_0083[0x5]; // 0x0083
        GUIStyle* style_wordWrap; // 0x0088
        uint8_t pad_0089[0x7]; // 0x0089
        GUIStyle* style_centeredBox; // 0x0090
    
        // Methods
        void Awake();  // RVA: 0x929500
        void OnEnable();  // RVA: 0x92F4C0
        void OnDisable();  // RVA: 0x92F4A0
        void Initialize();  // RVA: 0x92EB10
        void Setup();  // RVA: 0x931420
        void Subscribe();  // RVA: 0x92F4C0
        void Unsubscribe();  // RVA: 0x92F4A0
        void OnGUI();  // RVA: 0x92F5C0
        void HandleMenuControl();  // RVA: 0x92E730
        void Close();  // RVA: 0x9296B0
        void Open();  // RVA: 0x92F9A0
        void DrawInitialScreen();  // RVA: 0x92C9F0
        void DrawPage();  // RVA: 0x92DEB0
        void DrawPlayerSelector();  // RVA: 0x92E0B0
        void DrawMouseAssignment();  // RVA: 0x92DA40
        void DrawJoystickSelector();  // RVA: 0x92CD00
        void DrawControllerSelector();  // RVA: 0x92BB20
        void DrawCalibrateButton();  // RVA: 0x929C20
        void DrawMapCategories();  // RVA: 0x92D290
        void DrawCategoryActions();  // RVA: 0x92AD50
        void DrawActionAssignmentButton(int32_t playerId, InputAction* action, AxisRange actionRange, ControllerSelection* controller, ControllerMap* controllerMap, ActionElementMap* elementMap);  // RVA: 0x929830
        void DrawInvertButton(int32_t playerId, InputAction* action, Pole actionAxisContribution, ControllerSelection* controller, ControllerMap* controllerMap, ActionElementMap* elementMap);  // RVA: 0x92CC30
        void DrawAddActionMapButton(int32_t playerId, InputAction* action, AxisRange actionRange, ControllerSelection* controller, ControllerMap* controllerMap);  // RVA: 0x929A50
        void ShowDialog();  // RVA: 0x931570
        void DrawModalWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92D950
        void DrawModalWindow_OkayOnly(Il2CppString* title, Il2CppString* message);  // RVA: 0x92D870
        void DrawElementAssignmentWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C550
        void DrawElementAssignmentProtectedConflictWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C3D0
        void DrawElementAssignmentNormalConflictWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C220
        void DrawReassignOrRemoveElementAssignmentWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92E4F0
        void DrawFallbackJoystickIdentificationWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C7C0
        void DrawCalibrationWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x929F50
        void DialogResultCallback(int32_t queueActionId, UserResponse response);  // RVA: 0x9296D0
        Rect GetScreenCenteredRect(float width, float height);  // RVA: 0x92E690
        void EnqueueAction(QueueEntry* entry);  // RVA: 0x92E600
        void ProcessQueue();  // RVA: 0x930AB0
        bool ProcessJoystickAssignmentChange(JoystickAssignmentChange* entry);  // RVA: 0x930740
        bool ProcessElementAssignmentChange(ElementAssignmentChange* entry);  // RVA: 0x930050
        bool ProcessRemoveOrReassignElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x930FB0
        bool ProcessRemoveElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x930D10
        bool ProcessAddOrReplaceElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x92F9B0
        bool ProcessElementAssignmentConflictCheck(ElementAssignmentChange* entry);  // RVA: 0x930100
        bool ProcessFallbackJoystickIdentification(FallbackJoystickIdentification* entry);  // RVA: 0x9304D0
        bool ProcessCalibration(Calibration* entry);  // RVA: 0x92FDC0
        void PlayerSelectionChanged();  // RVA: 0x929580
        void ControllerSelectionChanged();  // RVA: 0x9295C0
        void ClearControllerSelection();  // RVA: 0x929580
        void ClearMapSelection();  // RVA: 0x9295C0
        void ResetAll();  // RVA: 0x9312B0
        void ClearWorkingVars();  // RVA: 0x9295E0
        void SetGUIStateStart();  // RVA: 0x931360
        void SetGUIStateEnd();  // RVA: 0x9312E0
        void JoystickConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x92ED20
        void JoystickPreDisconnect(ControllerStatusChangedEventArgs* args);  // RVA: 0x92F100
        void JoystickDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x92F090
        void OnConflictFound(ConflictFoundEventData* data);  // RVA: 0x8298C0
        void OnStopped(StoppedEventData* data);  // RVA: 0x92F980
        void IdentifyAllJoysticks();  // RVA: 0x92E850
        void CheckRecompile();  // RVA: 0x829640
        void RecompileWindow(int32_t windowId);  // RVA: 0x829640
        void .ctor();  // RVA: 0x931590
    };

    // Namespace: Rewired.Demos
    class CustomControllersTiltDemo : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Transform* target; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        float speed; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        CustomController* controller; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Player* player; // 0x0038
    
        // Methods
        void Awake();  // RVA: 0x94DA50
        void Update();  // RVA: 0x94DC60
        void OnInputUpdate();  // RVA: 0x94DBD0
        void .ctor();  // RVA: 0x94DEC0
    };

    // Namespace: Rewired.Demos
    class CustomControllerDemo : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* controllerTag; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        bool useUpdateCallbacks; // 0x0030
        uint8_t pad_0031[0x3]; // 0x0031
        int32_t buttonCount; // 0x0034
        uint8_t pad_0035[0x3]; // 0x0035
        int32_t axisCount; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Single[][] axisValues; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Boolean[][] buttonValues; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        TouchJoystickExample[][] joysticks; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        TouchButtonExample[][] buttons; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        CustomController* controller; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        bool initialized; // 0x0068
    
        // Methods
        void Awake();  // RVA: 0x94CBA0
        void Initialize();  // RVA: 0x94CDA0
        void Update();  // RVA: 0x94D9B0
        void OnInputSourceUpdate();  // RVA: 0x94D110
        void GetSourceAxisValues();  // RVA: 0x94CC60
        void GetSourceButtonValues();  // RVA: 0x94CD20
        void SetControllerAxisValues();  // RVA: 0x94D8B0
        void SetControllerButtonValues();  // RVA: 0x94D930
        float GetAxisValueCallback(int32_t index);  // RVA: 0x94CBE0
        bool GetButtonValueCallback(int32_t index);  // RVA: 0x94CC20
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Rewired.Demos
    class CustomControllerDemo_Player : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float speed; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float bulletSpeed; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* bulletPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Player* _player; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        CharacterController* cc; // 0x0040
    
        // Methods
        Player* get_player();  // RVA: 0x94D830
        void Awake();  // RVA: 0x94D360
        void Update();  // RVA: 0x94D3B0
        void .ctor();  // RVA: 0x94D810
    };

    // Namespace: Rewired.Demos
    class TouchButtonExample : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        bool allowMouseControl; // 0x0020
        bool <isPressed>k__BackingField; // 0x0021
    
        // Methods
        bool get_isPressed();  // RVA: 0x90AD90
        void set_isPressed(bool value);  // RVA: 0x90ADD0
        void Awake();  // RVA: 0x95F430
        void Restart();  // RVA: 0x95F470
        void UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown(PointerEventData* eventData);  // RVA: 0x95F480
        void UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp(PointerEventData* eventData);  // RVA: 0x95F4C0
        static bool IsMousePointerId(int32_t id);  // RVA: 0x95F450
        void .ctor();  // RVA: 0x84E180
    };

    // Namespace: Rewired.Demos
    class TouchJoystickExample : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        bool allowMouseControl; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        int32_t radius; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        Vector2 origAnchoredPosition; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Vector3 origWorldPosition; // 0x0030
        uint8_t pad_0031[0xB]; // 0x0031
        Vector2 origScreenResolution; // 0x003C
        uint8_t pad_003D[0x7]; // 0x003D
        ScreenOrientation origScreenOrientation; // 0x0044
        uint8_t pad_0045[0x3]; // 0x0045
        bool hasFinger; // 0x0048
        uint8_t pad_0049[0x3]; // 0x0049
        int32_t lastFingerId; // 0x004C
        uint8_t pad_004D[0x3]; // 0x004D
        Vector2 <position>k__BackingField; // 0x0050
    
        // Methods
        Vector2 get_position();  // RVA: 0x95FA20
        void set_position(Vector2 value);  // RVA: 0x95FA40
        void Start();  // RVA: 0x95F5C0
        void Update();  // RVA: 0x95F9A0
        void Restart();  // RVA: 0x95F500
        void StoreOrigValues();  // RVA: 0x95F5F0
        void UpdateValue(Vector3 value);  // RVA: 0x95F950
        void UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown(PointerEventData* eventData);  // RVA: 0x95F8B0
        void UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp(PointerEventData* eventData);  // RVA: 0x95F900
        void UnityEngine.EventSystems.IDragHandler.OnDrag(PointerEventData* eventData);  // RVA: 0x95F6E0
        static bool IsMousePointerId(int32_t id);  // RVA: 0x95F450
        void .ctor();  // RVA: 0x95FA00
    };

} // namespace Rewired.Demos

// Namespace: <global>
class Touch
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    GameObject* go; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    int32_t touchId; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x95FA50
};

// Namespace: <global>
class <>c__DisplayClass20_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t touchId; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    bool <HandleTouchpad>b__0(Touch* x);  // RVA: 0x960130
};

namespace Rewired.Demos
{

    // Namespace: Rewired.Demos
    class DualShock4SpecialFeaturesExample : public MonoBehaviour
    {
    public:
        // Static fields
        // static int32_t maxTouches;
    
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Transform* touchpadTransform; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* lightObject; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Transform* accelerometerTransform; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        System.Collections.Generic.List<Rewired.Demos.DualShock4SpecialFeaturesExample.Touch> touches; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        System.Collections.Generic.Queue<Rewired.Demos.DualShock4SpecialFeaturesExample.Touch> unusedTouches; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        bool isFlashing; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        GUIStyle* textStyle; // 0x0058
    
        // Methods
        Player* get_player();  // RVA: 0x951220
        void Awake();  // RVA: 0x94F580
        void Update();  // RVA: 0x950A70
        void OnGUI();  // RVA: 0x94FF50
        void ResetOrientation();  // RVA: 0x950630
        void SetRandomLightColor();  // RVA: 0x9506E0
        void StartLightFlash();  // RVA: 0x950900
        void StopLightFlash();  // RVA: 0x9509C0
        IDualShock4Extension* GetFirstDS4(Player* player);  // RVA: 0x94F590
        void InitializeTouchObjects();  // RVA: 0x94FCE0
        void HandleTouchpad(IDualShock4Extension* ds4);  // RVA: 0x94F7A0
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Rewired.Demos
    class EightPlayersExample_Player : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float moveSpeed; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float bulletSpeed; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* bulletPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Player* player; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        CharacterController* cc; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Vector3 moveVector; // 0x0048
        uint8_t pad_0049[0xB]; // 0x0049
        bool fire; // 0x0054
        bool initialized; // 0x0055
    
        // Methods
        void Awake();  // RVA: 0x951280
        void Initialize();  // RVA: 0x951370
        void Update();  // RVA: 0x9516B0
        void GetInput();  // RVA: 0x9512D0
        void ProcessInput();  // RVA: 0x9513F0
        void .ctor();  // RVA: 0x951840
    };

    // Namespace: Rewired.Demos
    class FallbackJoystickIdentificationDemo : public MonoBehaviour
    {
    public:
        // Static fields
        // static float windowWidth;
        // static float windowHeight;
        // static float inputDelay;
    
        uint8_t pad_0000[0x20]; // 0x0000
        bool identifyRequired; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.Generic.Queue<Rewired.Joystick> joysticksToIdentify; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        float nextInputAllowedTime; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        GUIStyle* style; // 0x0038
    
        // Methods
        void Awake();  // RVA: 0x951DC0
        void JoystickConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x952200
        void JoystickDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x952200
        void IdentifyAllJoysticks();  // RVA: 0x9520D0
        void SetInputDelay();  // RVA: 0x9524E0
        void OnGUI();  // RVA: 0x952210
        void DrawDialogWindow(int32_t windowId);  // RVA: 0x951EC0
        void Reset();  // RVA: 0x9524B0
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Rewired.Demos
    class PlayerMouseSpriteExample : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* horizontalAction; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* verticalAction; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* wheelAction; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Il2CppString* leftButtonAction; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Il2CppString* rightButtonAction; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Il2CppString* middleButtonAction; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        float distanceFromCamera; // 0x0058
        uint8_t pad_0059[0x3]; // 0x0059
        float spriteScale; // 0x005C
        uint8_t pad_005D[0x3]; // 0x005D
        GameObject* pointerPrefab; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        GameObject* clickEffectPrefab; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        bool hideHardwarePointer; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        GameObject* pointer; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        PlayerMouse* mouse; // 0x0080
    
        // Methods
        void Awake();  // RVA: 0x957260
        void Update();  // RVA: 0x9579E0
        void OnDestroy();  // RVA: 0x957830
        void CreateClickEffect(Color color);  // RVA: 0x957660
        void OnScreenPositionChanged(Vector2 position);  // RVA: 0x957930
        void .ctor();  // RVA: 0x957C30
    };

    // Namespace: Rewired.Demos
    class PlayerPointerEventHandlerExample : public MonoBehaviour
    {
    public:
        // Static fields
        // static int32_t logLength;
    
        uint8_t pad_0000[0x20]; // 0x0000
        Text* text; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.Generic.List<System.String> log; // 0x0028
    
        // Methods
        void Log(Il2CppString* o);  // RVA: 0x957E90
        void Update();  // RVA: 0x959350
        void OnPointerEnter(PointerEventData* eventData);  // RVA: 0x958B00
        void OnPointerExit(PointerEventData* eventData);  // RVA: 0x958D00
        void OnPointerUp(PointerEventData* eventData);  // RVA: 0x958F00
        void OnPointerDown(PointerEventData* eventData);  // RVA: 0x9588B0
        void OnPointerClick(PointerEventData* eventData);  // RVA: 0x958660
        void OnScroll(PointerEventData* eventData);  // RVA: 0x959150
        void OnBeginDrag(PointerEventData* eventData);  // RVA: 0x957F70
        void OnDrag(PointerEventData* eventData);  // RVA: 0x9581C0
        void OnEndDrag(PointerEventData* eventData);  // RVA: 0x958410
        static Il2CppString* GetSourceName(PlayerPointerEventData* playerEventData);  // RVA: 0x957D60
        void .ctor();  // RVA: 0x959530
    };

    // Namespace: Rewired.Demos
    class UIPointer : public UIBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        bool _hideHardwarePointer; // 0x0020
        bool _autoSort; // 0x0021
        uint8_t pad_0022[0x6]; // 0x0022
        Canvas* _canvas; // 0x0028
    
        // Methods
        bool get_autoSort();  // RVA: 0x90AD90
        void set_autoSort(bool value);  // RVA: 0x960700
        void Awake();  // RVA: 0x960280
        void Update();  // RVA: 0x960660
        void OnTransformParentChanged();  // RVA: 0x960430
        void OnCanvasGroupChanged();  // RVA: 0x960430
        void OnScreenPositionChanged(Vector2 screenPosition);  // RVA: 0x9604B0
        void GetDependencies();  // RVA: 0x9603C0
        void .ctor();  // RVA: 0x9606F0
    };

    // Namespace: Rewired.Demos
    class PressAnyButtonToJoinExample_Assigner : public MonoBehaviour
    {
    public:
    
        // Methods
        void Update();  // RVA: 0x9598C0
        void AssignJoysticksToPlayers();  // RVA: 0x9595B0
        Player* FindPlayerWithoutJoystick();  // RVA: 0x9597A0
        bool DoAllPlayersHaveJoysticks();  // RVA: 0x959780
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Rewired.Demos
    class PressAnyButtonToJoinExample_GamePlayer : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float moveSpeed; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float bulletSpeed; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* bulletPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        CharacterController* cc; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Vector3 moveVector; // 0x0040
        uint8_t pad_0041[0xB]; // 0x0041
        bool fire; // 0x004C
    
        // Methods
        Player* get_player();  // RVA: 0x959E90
        void OnEnable();  // RVA: 0x959A20
        void Update();  // RVA: 0x959D30
        void GetInput();  // RVA: 0x959960
        void ProcessInput();  // RVA: 0x959A70
        void .ctor();  // RVA: 0x951840
    };

} // namespace Rewired.Demos

// Namespace: <global>
class PlayerMap
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t rewiredPlayerId; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    int32_t gamePlayerId; // 0x0014

    // Methods
    void .ctor(int32_t rewiredPlayerId, int32_t gamePlayerId);  // RVA: 0x957220
};

namespace Rewired.Demos
{

    // Namespace: Rewired.Demos
    class PressStartToJoinExample_Assigner : public MonoBehaviour
    {
    public:
        // Static fields
        // static PressStartToJoinExample_Assigner* instance;
    
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t maxPlayers; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.Generic.List<Rewired.Demos.PressStartToJoinExample_Assigner.PlayerMap> playerMap; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        int32_t gamePlayerIdCounter; // 0x0030
    
        // Methods
        static Player* GetRewiredPlayer(int32_t gamePlayerId);  // RVA: 0x95A2B0
        void Awake();  // RVA: 0x95A200
        void Update();  // RVA: 0x95A500
        void AssignNextPlayer(int32_t rewiredPlayerId);  // RVA: 0x959F60
        int32_t GetNextGamePlayerId();  // RVA: 0x95A2A0
        void .ctor();  // RVA: 0x95A5E0
    };

    // Namespace: Rewired.Demos
    class PressStartToJoinExample_GamePlayer : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t gamePlayerId; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float moveSpeed; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float bulletSpeed; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* bulletPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        CharacterController* cc; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Vector3 moveVector; // 0x0040
        uint8_t pad_0041[0xB]; // 0x0041
        bool fire; // 0x004C
    
        // Methods
        Player* get_player();  // RVA: 0x95AB20
        void OnEnable();  // RVA: 0x95A6B0
        void Update();  // RVA: 0x95A9C0
        void GetInput();  // RVA: 0x95A5F0
        void ProcessInput();  // RVA: 0x95A700
        void .ctor();  // RVA: 0x951840
    };

    // Namespace: Rewired.Demos
    class Bullet : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        float lifeTime; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        bool die; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float deathTime; // 0x0028
    
        // Methods
        void Start();  // RVA: 0x94BBC0
        void Update();  // RVA: 0x94BC00
        void .ctor();  // RVA: 0x84F7C0
    };

} // namespace Rewired.Demos

// Namespace: <global>
class Row
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    InputAction* action; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AxisRange actionRange; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Button* button; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Text* text; // 0x0028

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
struct TargetMapping
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    ControllerMap* controllerMap; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    int32_t actionElementMapId; // 0x0018
};

// Namespace: <global>
class <>c__DisplayClass17_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t index; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    int32_t actionElementMapId; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    SimpleCombinedKeyboardMouseRemapping* <>4__this; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    void <RedrawUI>b__0();  // RVA: 0x960100
};

// Namespace: <global>
class <StartListeningDelayed>d__22
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    SimpleCombinedKeyboardMouseRemapping* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t index; // 0x0028
    uint8_t pad_0029[0x7]; // 0x0029
    ControllerMap* keyboardMap; // 0x0030
    uint8_t pad_0031[0x7]; // 0x0031
    int32_t actionElementMapToReplaceId; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    ControllerMap* mouseMap; // 0x0040

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x95FA60
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x95FDE0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace Rewired.Demos
{

    // Namespace: Rewired.Demos
    class SimpleCombinedKeyboardMouseRemapping : public MonoBehaviour
    {
    public:
        // Static fields
        // static Il2CppString* category;
        // static Il2CppString* layout;
        // static Il2CppString* uiCategory;
    
        uint8_t pad_0000[0x20]; // 0x0000
        InputMapper* inputMapper_keyboard; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        InputMapper* inputMapper_mouse; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* buttonPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        GameObject* textPrefab; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        RectTransform* fieldGroupTransform; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        RectTransform* actionGroupTransform; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Text* controllerNameUIText; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Text* statusUIText; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        System.Collections.Generic.List<Rewired.Demos.SimpleCombinedKeyboardMouseRemapping.Row> rows; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        TargetMapping _replaceTargetMapping; // 0x0068
    
        // Methods
        Player* get_player();  // RVA: 0x95D2F0
        void OnEnable();  // RVA: 0x95C610
        void OnDisable();  // RVA: 0x95C5B0
        void RedrawUI();  // RVA: 0x95CCF0
        void ClearUI();  // RVA: 0x95BA50
        void InitializeUI();  // RVA: 0x95BDD0
        void CreateUIRow(InputAction* action, AxisRange actionRange, Il2CppString* label);  // RVA: 0x95BB40
        void OnInputFieldClicked(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95C8D0
        IEnumerator* StartListeningDelayed(int32_t index, ControllerMap* keyboardMap, ControllerMap* mouseMap, int32_t actionElementMapToReplaceId);  // RVA: 0x95D150
        void OnInputMapped(InputMappedEventData* data);  // RVA: 0x95CB80
        void OnStopped(StoppedEventData* data);  // RVA: 0x95CC10
        void .ctor();  // RVA: 0x95D210
    };

} // namespace Rewired.Demos

// Namespace: <global>
class Row
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    InputAction* action; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    AxisRange actionRange; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Button* button; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    Text* text; // 0x0028

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

// Namespace: <global>
class <>c__DisplayClass21_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t index; // 0x0010
    uint8_t pad_0011[0x3]; // 0x0011
    int32_t actionElementMapId; // 0x0014
    uint8_t pad_0015[0x3]; // 0x0015
    SimpleControlRemapping* <>4__this; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82D3F0
    void <RedrawUI>b__0();  // RVA: 0x960150
};

// Namespace: <global>
class <StartListeningDelayed>d__28
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t <>1__state; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppObject* <>2__current; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    SimpleControlRemapping* <>4__this; // 0x0020
    uint8_t pad_0021[0x7]; // 0x0021
    int32_t index; // 0x0028
    uint8_t pad_0029[0x3]; // 0x0029
    int32_t actionElementMapToReplaceId; // 0x002C

    // Methods
    void .ctor(int32_t <>1__state);  // RVA: 0x850760
    void System.IDisposable.Dispose();  // RVA: 0x829640
    bool MoveNext();  // RVA: 0x95FE20
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8288C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x9600C0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8288C0
};

namespace Rewired.Demos
{

    // Namespace: Rewired.Demos
    class SimpleControlRemapping : public MonoBehaviour
    {
    public:
        // Static fields
        // static Il2CppString* category;
        // static Il2CppString* layout;
        // static Il2CppString* uiCategory;
    
        uint8_t pad_0000[0x20]; // 0x0000
        InputMapper* inputMapper; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        GameObject* buttonPrefab; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        GameObject* textPrefab; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        RectTransform* fieldGroupTransform; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        RectTransform* actionGroupTransform; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Text* controllerNameUIText; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Text* statusUIText; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        ControllerType selectedControllerType; // 0x0058
        uint8_t pad_0059[0x3]; // 0x0059
        int32_t selectedControllerId; // 0x005C
        uint8_t pad_005D[0x3]; // 0x005D
        System.Collections.Generic.List<Rewired.Demos.SimpleControlRemapping.Row> rows; // 0x0060
    
        // Methods
        Player* get_player();  // RVA: 0x95ED60
        ControllerMap* get_controllerMap();  // RVA: 0x95EBD0
        Controller* get_controller();  // RVA: 0x95ECE0
        void OnEnable();  // RVA: 0x95DFE0
        void OnDisable();  // RVA: 0x95DEF0
        void RedrawUI();  // RVA: 0x95E400
        void ClearUI();  // RVA: 0x95D350
        void InitializeUI();  // RVA: 0x95D6F0
        void CreateUIRow(InputAction* action, AxisRange actionRange, Il2CppString* label);  // RVA: 0x95D460
        void SetSelectedController(ControllerType controllerType);  // RVA: 0x95E900
        void OnControllerSelected(int32_t controllerType);  // RVA: 0x95DEE0
        void OnInputFieldClicked(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95E230
        IEnumerator* StartListeningDelayed(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95EA90
        void OnControllerChanged(ControllerStatusChangedEventArgs* args);  // RVA: 0x95DED0
        void OnInputMapped(InputMappedEventData* data);  // RVA: 0x95E310
        void OnStopped(StoppedEventData* data);  // RVA: 0x95E320
        void .ctor();  // RVA: 0x95EB20
    };

} // namespace Rewired.Demos

namespace Rewired.Demos.GamepadTemplateUI
{

    // Namespace: Rewired.Demos.GamepadTemplateUI
    class ControllerUIEffect : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Color _highlightColor; // 0x0020
        uint8_t pad_0021[0xF]; // 0x0021
        Image* _image; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Color _color; // 0x0038
        uint8_t pad_0039[0xF]; // 0x0039
        Color _origColor; // 0x0048
        uint8_t pad_0049[0xF]; // 0x0049
        bool _isActive; // 0x0058
        uint8_t pad_0059[0x3]; // 0x0059
        float _highlightAmount; // 0x005C
    
        // Methods
        void Awake();  // RVA: 0x94C010
        void Activate(float amount);  // RVA: 0x94BED0
        void Deactivate();  // RVA: 0x94C090
        void RedrawImage();  // RVA: 0x94C100
        void .ctor();  // RVA: 0x94C160
    };

    // Namespace: Rewired.Demos.GamepadTemplateUI
    class ControllerUIElement : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Color _highlightColor; // 0x0020
        uint8_t pad_0021[0xF]; // 0x0021
        ControllerUIEffect* _positiveUIEffect; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        ControllerUIEffect* _negativeUIEffect; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Text* _label; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Text* _positiveLabel; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Text* _negativeLabel; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        ControllerUIElement[][] _childElements; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        Image* _image; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        Color _color; // 0x0068
        uint8_t pad_0069[0xF]; // 0x0069
        Color _origColor; // 0x0078
        uint8_t pad_0079[0xF]; // 0x0079
        bool _isActive; // 0x0088
        uint8_t pad_0089[0x3]; // 0x0089
        float _highlightAmount; // 0x008C
    
        // Methods
        bool get_hasEffects();  // RVA: 0x94CB10
        void Awake();  // RVA: 0x94C4C0
        void Activate(float amount);  // RVA: 0x94C180
        void Deactivate();  // RVA: 0x94C740
        void SetLabel(Il2CppString* text, AxisRange labelType);  // RVA: 0x94C930
        void ClearLabels();  // RVA: 0x94C550
        void RedrawImage();  // RVA: 0x94C8F0
        void .ctor();  // RVA: 0x94CAB0
    };

} // namespace Rewired.Demos.GamepadTemplateUI

// Namespace: <global>
class Stick
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    RectTransform* _transform; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Vector2 _origPosition; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    int32_t _xAxisElementId; // 0x0020
    uint8_t pad_0021[0x3]; // 0x0021
    int32_t _yAxisElementId; // 0x0024

    // Methods
    Vector2 get_position();  // RVA: 0x95F1A0
    void set_position(Vector2 value);  // RVA: 0x95F280
    void .ctor(RectTransform* transform, int32_t xAxisElementId, int32_t yAxisElementId);  // RVA: 0x95F0D0
    void Reset();  // RVA: 0x95EE60
    bool ContainsElement(int32_t elementId);  // RVA: 0x95EDC0
    void SetAxisPosition(int32_t elementId, float value);  // RVA: 0x95EEF0
};

// Namespace: <global>
class UIElement
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t id; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    ControllerUIElement* element; // 0x0018

    // Methods
    void .ctor(int32_t id, ControllerUIElement* element);  // RVA: 0x960240
};

namespace Rewired.Demos.GamepadTemplateUI
{

    // Namespace: Rewired.Demos.GamepadTemplateUI
    class GamepadTemplateUI : public MonoBehaviour
    {
    public:
        // Static fields
        // static float stickRadius;
    
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        RectTransform* leftStick; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        RectTransform* rightStick; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        ControllerUIElement* leftStickX; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        ControllerUIElement* leftStickY; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        ControllerUIElement* leftStickButton; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        ControllerUIElement* rightStickX; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        ControllerUIElement* rightStickY; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        ControllerUIElement* rightStickButton; // 0x0060
        uint8_t pad_0061[0x7]; // 0x0061
        ControllerUIElement* actionBottomRow1; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        ControllerUIElement* actionBottomRow2; // 0x0070
        uint8_t pad_0071[0x7]; // 0x0071
        ControllerUIElement* actionBottomRow3; // 0x0078
        uint8_t pad_0079[0x7]; // 0x0079
        ControllerUIElement* actionTopRow1; // 0x0080
        uint8_t pad_0081[0x7]; // 0x0081
        ControllerUIElement* actionTopRow2; // 0x0088
        uint8_t pad_0089[0x7]; // 0x0089
        ControllerUIElement* actionTopRow3; // 0x0090
        uint8_t pad_0091[0x7]; // 0x0091
        ControllerUIElement* leftShoulder; // 0x0098
        uint8_t pad_0099[0x7]; // 0x0099
        ControllerUIElement* leftTrigger; // 0x00A0
        uint8_t pad_00A1[0x7]; // 0x00A1
        ControllerUIElement* rightShoulder; // 0x00A8
        uint8_t pad_00A9[0x7]; // 0x00A9
        ControllerUIElement* rightTrigger; // 0x00B0
        uint8_t pad_00B1[0x7]; // 0x00B1
        ControllerUIElement* center1; // 0x00B8
        uint8_t pad_00B9[0x7]; // 0x00B9
        ControllerUIElement* center2; // 0x00C0
        uint8_t pad_00C1[0x7]; // 0x00C1
        ControllerUIElement* center3; // 0x00C8
        uint8_t pad_00C9[0x7]; // 0x00C9
        ControllerUIElement* dPadUp; // 0x00D0
        uint8_t pad_00D1[0x7]; // 0x00D1
        ControllerUIElement* dPadRight; // 0x00D8
        uint8_t pad_00D9[0x7]; // 0x00D9
        ControllerUIElement* dPadDown; // 0x00E0
        uint8_t pad_00E1[0x7]; // 0x00E1
        ControllerUIElement* dPadLeft; // 0x00E8
        uint8_t pad_00E9[0x7]; // 0x00E9
        UIElement[][] _uiElementsArray; // 0x00F0
        uint8_t pad_00F1[0x7]; // 0x00F1
        System.Collections.Generic.Dictionary<System.Int32,Rewired.Demos.GamepadTemplateUI.ControllerUIElement> _uiElements; // 0x00F8
        uint8_t pad_00F9[0x7]; // 0x00F9
        System.Collections.Generic.IList<Rewired.ControllerTemplateElementTarget> _tempTargetList; // 0x0100
        uint8_t pad_0101[0x7]; // 0x0101
        Stick[][] _sticks; // 0x0108
    
        // Methods
        Player* get_player();  // RVA: 0x9547A0
        void Awake();  // RVA: 0x952960
        void Start();  // RVA: 0x954590
        void OnDestroy();  // RVA: 0x9544C0
        void Update();  // RVA: 0x954630
        void DrawActiveElements();  // RVA: 0x953770
        void ActivateElements(Player* player, int32_t actionId);  // RVA: 0x952590
        void DrawLabels();  // RVA: 0x953EA0
        void DrawLabels(Player* player, InputAction* action);  // RVA: 0x954140
        void DrawLabel(ControllerUIElement* uiElement, InputAction* action, ControllerMap* controllerMap, IControllerTemplate* template, IControllerTemplateElement* element);  // RVA: 0x953AE0
        Stick* GetStick(int32_t elementId);  // RVA: 0x954390
        void OnControllerConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x9544B0
        void OnControllerDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x9544B0
        void .ctor();  // RVA: 0x9546D0
    };

} // namespace Rewired.Demos.GamepadTemplateUI

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class CustomPlatformHardwareJoystickMapPlatformDataSet : public ScriptableObject
    {
    public:
        uint8_t pad_0000[0x18]; // 0x0000
        System.Collections.Generic.List<Rewired.Platforms.Custom.HardwareJoystickMapCustomPlatformMapSO> platformMaps; // 0x0018
    
        // Methods
        void .ctor();  // RVA: 0x82F180
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class PlatformDataSet
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    CustomPlatformType platformType; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    CustomPlatformHardwareJoystickMapPlatformDataSet* dataSet; // 0x0018

    // Methods
    void .ctor();  // RVA: 0x82D3F0
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class CustomPlatformHardwareJoystickMapProvider
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        System.Collections.Generic.List<Rewired.Demos.CustomPlatform.CustomPlatformHardwareJoystickMapProvider.PlatformDataSet> platformJoystickDataSets; // 0x0010
    
        // Methods
        Platform* GetPlatformMap(int32_t customPlatformId, Guid hardwareTypeGuid);  // RVA: 0x94E150
        CustomPlatformHardwareJoystickMapPlatformDataSet* GetPlatformDataSet(int32_t customPlatformId);  // RVA: 0x94DED0
        static Platform* GetPlatformMap(CustomPlatformHardwareJoystickMapPlatformDataSet* platformDataSet, Guid hardwareTypeGuid);  // RVA: 0x94DFB0
        void .ctor();  // RVA: 0x82D3F0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class CustomPlatformManager : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        CustomPlatformHardwareJoystickMapProvider* mapProvider; // 0x0020
    
        // Methods
        CustomPlatformInitOptions* GetCustomPlatformInitOptions();  // RVA: 0x94E3F0
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: Rewired.Demos.CustomPlatform
    struct CustomPlatformType
    {
    public:
        // Static fields
        // static CustomPlatformType MyPlatform;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class Source
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* sourceJoystick; // 0x0010

    // Methods
    void .ctor(Joystick* sourceJoystick);  // RVA: 0x850680
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformControllerExtension : public CustomControllerExtension
    {
    public:
    
        // Methods
        void .ctor(Joystick* sourceJoystick);  // RVA: 0x956070
        void .ctor(MyPlatformControllerExtension* other);  // RVA: 0x9560F0
        Extension* ShallowCopy();  // RVA: 0x955F10
        int32_t get_vibrationMotorCount();  // RVA: 0x956100
        void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x955B40
        void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x955A70
        void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x955E40
        void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x955D60
        float GetVibration(int32_t motorIndex);  // RVA: 0x9559E0
        void StopVibration();  // RVA: 0x955F70
    };

    // Namespace: Rewired.Demos.CustomPlatform
    struct MyPlatformControllerIdentifier
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        uint16_t vendorId; // 0x0010
        uint8_t pad_0011[0x1]; // 0x0011
        uint16_t productId; // 0x0012
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class PlatformMapBase : public HardwareJoystickMapCustomPlatformMap`1
{
public:

    // Methods
    Il2CppObject* CreateInstance();  // RVA: 0x957100
    void .ctor();  // RVA: 0x957170
};

// Namespace: <global>
class PlatformMap : public PlatformMapBase
{
public:
    uint8_t pad_0000[0x38]; // 0x0000
    PlatformMapBase[][] variants; // 0x0038

    // Methods
    System.Collections.Generic.IList<Rewired.Data.Mapping.HardwareJoystickMap.Platform> GetVariants();  // RVA: 0x826690
    Il2CppObject* CreateInstance();  // RVA: 0x9571B0
    void .ctor();  // RVA: 0x957170
};

// Namespace: <global>
class MatchingCriteria : public MatchingCriteria
{
public:
    uint8_t pad_0000[0x40]; // 0x0000
    uint32_t vendorId; // 0x0040
    uint8_t pad_0041[0x3]; // 0x0041
    uint32_t productId; // 0x0044

    // Methods
    bool Matches(Il2CppObject* customIdentifier);  // RVA: 0x955940
    Il2CppObject* CreateInstance();  // RVA: 0x955870
    void DeepClone(Il2CppObject* destination);  // RVA: 0x9558C0
    void .ctor();  // RVA: 0x9559D0
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformHardwareJoystickMapPlatformMap : public HardwareJoystickMapCustomPlatformMapSO
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        PlatformMap* platformMap; // 0x0020
    
        // Methods
        Platform* GetPlatformMap();  // RVA: 0x827C00
        void .ctor();  // RVA: 0x956110
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class Joystick : public Joystick
{
public:
    uint8_t pad_0000[0x90]; // 0x0000
    Joystick* _sourceJoystick; // 0x0090

    // Methods
    Joystick* get_sourceJoystick();  // RVA: 0x8458D0
    void .ctor(Joystick* sourceJoystick);  // RVA: 0x9556A0
    void Update();  // RVA: 0x955500
    int32_t get_vibrationMotorCount();  // RVA: 0x955830
    void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x954AC0
    void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x954A90
    void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x955020
    void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x954A50
    float GetVibration(int32_t motorIndex);  // RVA: 0x954A30
    void StopVibration();  // RVA: 0x955410
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformInputSource : public CustomPlatformInputSource
    {
    public:
        uint8_t pad_0000[0x68]; // 0x0000
        UnityInputJoystickSource* _joystickInputSource; // 0x0068
        uint8_t pad_0069[0x7]; // 0x0069
        bool _initialized; // 0x0070
        bool _disposed; // 0x0071
    
        // Methods
        bool get_isReady();  // RVA: 0x956AB0
        void .ctor(CustomPlatformConfigVars* configVars);  // RVA: 0x9568A0
        void OnInitialize();  // RVA: 0x956720
        void Update();  // RVA: 0x956750
        void MonitorDeviceChanges();  // RVA: 0x9562C0
        void Dispose(bool disposing);  // RVA: 0x9562A0
        static bool ContainsJoystickBySystemId(System.Collections.Generic.IList<Rewired.Platforms.Custom.CustomInputSource.Joystick> joysticks, int64_t systemId);  // RVA: 0x956120
        static bool ContainsSystemJoystickBySystemId(System.Collections.Generic.IList<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> systemJoysticks, int64_t systemId);  // RVA: 0x9561F0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformUnifiedKeyboardSource : public CustomPlatformUnifiedKeyboardSource
    {
    public:
        // Static fields
        // static KeyboardKeyCode[][] keyCodes;
    
    
        // Methods
        void OnInitialize();  // RVA: 0x956AC0
        void Update();  // RVA: 0x956CB0
        void .ctor();  // RVA: 0x956EC0
        static void .cctor();  // RVA: 0x956DA0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformUnifiedMouseSource : public CustomPlatformUnifiedMouseSource
    {
    public:
    
        // Methods
        Vector2 get_mousePosition();  // RVA: 0x9570D0
        void Update();  // RVA: 0x956ED0
        void .ctor();  // RVA: 0x9570C0
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class Joystick
{
public:
    // Static fields
    // static int32_t maxJoysticks;
    // static int32_t maxAxes;
    // static int32_t maxButtons;

    uint8_t pad_0000[0x10]; // 0x0000
    int64_t systemId; // 0x0010
    uint8_t pad_0011[0x7]; // 0x0011
    Il2CppString* deviceName; // 0x0018
    uint8_t pad_0019[0x7]; // 0x0019
    Guid deviceInstanceGuid; // 0x0020
    uint8_t pad_0021[0xF]; // 0x0021
    int32_t axisCount; // 0x0030
    uint8_t pad_0031[0x3]; // 0x0031
    int32_t buttonCount; // 0x0034
    uint8_t pad_0035[0x3]; // 0x0035
    MyPlatformControllerIdentifier identifier; // 0x0038
    uint8_t pad_0039[0x7]; // 0x0039
    Boolean[][] buttonValues; // 0x0040
    uint8_t pad_0041[0x7]; // 0x0041
    Single[][] axisValues; // 0x0048
    uint8_t pad_0049[0x7]; // 0x0049
    int32_t unityIndex; // 0x0050
    uint8_t pad_0051[0x3]; // 0x0051
    int32_t <vibrationMotorCount>k__BackingField; // 0x0054

    // Methods
    void .ctor(int64_t systemId, Il2CppString* deviceName, int32_t axisCount, int32_t buttonCount);  // RVA: 0x955770
    bool GetButtonValue(int32_t index);  // RVA: 0x954A00
    float GetAxisValue(int32_t index);  // RVA: 0x954940
    int32_t get_vibrationMotorCount();  // RVA: 0x955850
    void set_vibrationMotorCount(int32_t value);  // RVA: 0x955860
    void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x955050
    void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x954E40
    void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x954C50
    void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x9551D0
    float GetVibration(int32_t motorIndex);  // RVA: 0x903CE0
    void StopVibration();  // RVA: 0x955490
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class UnityInputJoystickSource
    {
    public:
        // Static fields
        // static float joystickCheckInterval;
        // static int32_t systemIdCounter;
    
        uint8_t pad_0000[0x10]; // 0x0000
        String[][] _unityJoysticks; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        double _nextJoystickCheckTime; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        System.Collections.Generic.List<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> _joysticks; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        System.Collections.ObjectModel.ReadOnlyCollection<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> _joysticks_readOnly; // 0x0028
    
        // Methods
        void .ctor();  // RVA: 0x960F30
        void Update();  // RVA: 0x960740
        System.Collections.Generic.IList<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> GetJoysticks();  // RVA: 0x828A60
        void CheckForJoystickChanges();  // RVA: 0x960740
        bool DidJoysticksChange();  // RVA: 0x960890
        void RefreshJoysticks();  // RVA: 0x960950
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class VibrationTest : public MonoBehaviour
    {
    public:
        // Static fields
        // static String[][] action_motors;
        // static Il2CppString* action_stop;
    
        uint8_t pad_0000[0x20]; // 0x0000
        int32_t playerId; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float vibrationIncrement; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        Single[][] motors; // 0x0028
    
        // Methods
        Player* get_player();  // RVA: 0x961680
        void Update();  // RVA: 0x961190
        void StopVibration();  // RVA: 0x961100
        void SetVibration(int32_t motorIndex, float value);  // RVA: 0x961040
        void .ctor();  // RVA: 0x961620
        static void .cctor();  // RVA: 0x961500
    };

} // namespace Rewired.Demos.CustomPlatform

namespace I2.Loc
{

    // Namespace: I2.Loc
    class CallbackNotification : public MonoBehaviour
    {
    public:
    
        // Methods
        void OnModifyLocalization();  // RVA: 0x94BD20
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: I2.Loc
    class Example_ChangeLanguage : public MonoBehaviour
    {
    public:
    
        // Methods
        void SetLanguage_English();  // RVA: 0x951990
        void SetLanguage_French();  // RVA: 0x9519D0
        void SetLanguage_Spanish();  // RVA: 0x951A10
        void SetLanguage(Il2CppString* LangName);  // RVA: 0x951A50
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: I2.Loc
    class Example_LocalizedString : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        LocalizedString _MyLocalizedString; // 0x0020
        uint8_t pad_0021[0x17]; // 0x0021
        Il2CppString* _NormalString; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Il2CppString* _StringWithTermPopup; // 0x0040
    
        // Methods
        void Start();  // RVA: 0x951AE0
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: I2.Loc
    class GlobalParametersExample : public RegisterGlobalParameters
    {
    public:
    
        // Methods
        Il2CppString* GetParameterValue(Il2CppString* ParamName);  // RVA: 0x954800
        void .ctor();  // RVA: 0x9548A0
    };

    // Namespace: I2.Loc
    class RealTimeTranslation : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        Il2CppString* OriginalText; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* TranslatedText; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        bool IsTranslating; // 0x0030
    
        // Methods
        void OnGUI();  // RVA: 0x95AFF0
        void StartTranslating(Il2CppString* fromCode, Il2CppString* toCode);  // RVA: 0x95B7C0
        void OnTranslationReady(Il2CppString* Translation, Il2CppString* errorMsg);  // RVA: 0x95B730
        void ExampleMultiTranslations_Blocking();  // RVA: 0x95AD90
        void ExampleMultiTranslations_Async();  // RVA: 0x95AC00
        void OnMultitranslationReady(System.Collections.Generic.Dictionary<System.String,I2.Loc.TranslationQuery> dict, Il2CppString* errorMsg);  // RVA: 0x95B4F0
        bool IsWaitingForTranslation();  // RVA: 0x95AFE0
        Il2CppString* GetTranslatedText();  // RVA: 0x828A60
        void SetOriginalText(Il2CppString* text);  // RVA: 0x82AB90
        void .ctor();  // RVA: 0x95B890
    };

    // Namespace: I2.Loc
    class RegisterBundlesManager : public MonoBehaviour
    {
    public:
    
        // Methods
        void OnEnable();  // RVA: 0x95B960
        void OnDisable();  // RVA: 0x95B900
        Il2CppObject* LoadFromBundle(Il2CppString* path, Type* assetType);  // RVA: 0x82E900
        void .ctor();  // RVA: 0x826E20
    };

    // Namespace: I2.Loc
    class ToggleLanguage : public MonoBehaviour
    {
    public:
    
        // Methods
        void Start();  // RVA: 0x95F320
        void test();  // RVA: 0x95F370
        void .ctor();  // RVA: 0x826E20
    };

} // namespace I2.Loc

// Namespace: <global>
struct __StaticArrayInitTypeSize=5809
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=6191
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=6191 70C0F3D2AF0669713361ACA8825C21803DB8E5564004A084B39CDAE4CF59E344;
    // static __StaticArrayInitTypeSize=5809 E5E28DEE0124753B773BEEFB9CA337611B2A26CEA27A93BC003F94AC67CC4D75;

};

