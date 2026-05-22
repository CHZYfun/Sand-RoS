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
    void Update();  // RVA: 0x918020
    void OnGUI();  // RVA: 0x917CF0
    void .ctor();  // RVA: 0x9181B0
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
    void .ctor();  // RVA: 0x82C3F0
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
    void .ctor();  // RVA: 0x91F530
};

// Namespace: <global>
class <>c__DisplayClass62_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Transform* root; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <SetupParticles>b__0(ParticleTree* x);  // RVA: 0x927030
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
    void Start();  // RVA: 0x91B830
    void FixedUpdate();  // RVA: 0x9197B0
    void Update();  // RVA: 0x91CCB0
    void LateUpdate();  // RVA: 0x919DC0
    void Prepare();  // RVA: 0x91A5B0
    bool IsNeedUpdate();  // RVA: 0x919A80
    void PreUpdate();  // RVA: 0x91A570
    void CheckDistance();  // RVA: 0x9194A0
    void OnEnable();  // RVA: 0x91A400
    void OnDisable();  // RVA: 0x91A160
    void OnValidate();  // RVA: 0x91A410
    bool IsRootChanged();  // RVA: 0x919AB0
    void OnDidApplyAnimationProperties();  // RVA: 0x91A150
    void OnDrawGizmosSelected();  // RVA: 0x91A170
    void DrawGizmos(ParticleTree* pt);  // RVA: 0x919650
    void SetWeight(float w);  // RVA: 0x91AE30
    float GetWeight();  // RVA: 0x919800
    void UpdateParticles();  // RVA: 0x91CA30
    void SetupParticles();  // RVA: 0x91AE90
    void AppendParticleTree(Transform* root);  // RVA: 0x918520
    void AppendParticles(ParticleTree* pt, Transform* b, int32_t parentIndex, float boneLength);  // RVA: 0x9186F0
    void UpdateParameters();  // RVA: 0x91BC80
    void UpdateParameters(ParticleTree* pt);  // RVA: 0x91B840
    void InitTransforms();  // RVA: 0x919900
    void InitTransforms(ParticleTree* pt);  // RVA: 0x919810
    void ResetParticlesPosition();  // RVA: 0x91AC30
    void ResetParticlesPosition(ParticleTree* pt);  // RVA: 0x91AB00
    void UpdateParticles1(float timeVar, int32_t loopIndex);  // RVA: 0x91C140
    void UpdateParticles1(ParticleTree* pt, float timeVar, int32_t loopIndex);  // RVA: 0x91BD70
    void UpdateParticles2(float timeVar);  // RVA: 0x91C210
    void UpdateParticles2(ParticleTree* pt, float timeVar);  // RVA: 0x91C2C0
    void SkipUpdateParticles();  // RVA: 0x91B790
    void SkipUpdateParticles(ParticleTree* pt);  // RVA: 0x91B210
    static Vector3 MirrorVector(Vector3 v, Vector3 axis);  // RVA: 0x91A0C0
    void ApplyParticlesToTransforms();  // RVA: 0x918F00
    void ApplyParticlesToTransforms(ParticleTree* pt, Vector3 ax, Vector3 ay, Vector3 az, bool nx, bool ny, bool nz);  // RVA: 0x9190E0
    void .ctor();  // RVA: 0x91CD30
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
    void OnValidate();  // RVA: 0x917090
    void Prepare();  // RVA: 0x917890
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x9162E0
    static bool OutsideSphere(Vector3 particlePosition, float particleRadius, Vector3 sphereCenter, float sphereRadius);  // RVA: 0x917780
    static bool InsideSphere(Vector3 particlePosition, float particleRadius, Vector3 sphereCenter, float sphereRadius);  // RVA: 0x916DC0
    static bool OutsideCapsule(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius, float dirlen);  // RVA: 0x917490
    static bool InsideCapsule(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius, float dirlen);  // RVA: 0x916AE0
    static bool OutsideCapsule2(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius0, float capsuleRadius1, float dirlen);  // RVA: 0x9170C0
    static bool InsideCapsule2(Vector3 particlePosition, float particleRadius, Vector3 capsuleP0, Vector3 capsuleP1, float capsuleRadius0, float capsuleRadius1, float dirlen);  // RVA: 0x916730
    void OnDrawGizmosSelected();  // RVA: 0x916ED0
    static void DrawCapsule(Vector3 c0, Vector3 c1, float radius0, float radius1);  // RVA: 0x916680
    void .ctor();  // RVA: 0x917C90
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
    void set_PrepareFrame(int32_t value);  // RVA: 0x9162D0
    int32_t get_PrepareFrame();  // RVA: 0x9162C0
    void Start();  // RVA: 0x828640
    void Prepare();  // RVA: 0x828640
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x887080
    void .ctor();  // RVA: 0x916260
};

// Namespace: <global>
class DynamicBonePlaneCollider : public DynamicBoneColliderBase
{
public:
    uint8_t pad_0000[0x38]; // 0x0000
    Plane m_Plane; // 0x0038

    // Methods
    void OnValidate();  // RVA: 0x828640
    void Prepare();  // RVA: 0x918380
    bool Collide(Vector3 particlePosition, float particleRadius);  // RVA: 0x9181C0
    void OnDrawGizmosSelected();  // RVA: 0x918270
    void .ctor();  // RVA: 0x916260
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
    static MonoScriptData Get();  // RVA: 0x927F30
    void .ctor();  // RVA: 0x82C3F0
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
    void MoveNext();  // RVA: 0x9221C0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9227C0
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
    void MoveNext();  // RVA: 0x922820
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x923230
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
    void MoveNext();  // RVA: 0x925060
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9254C0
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
    void MoveNext();  // RVA: 0x925520
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x9259A0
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
    void MoveNext();  // RVA: 0x925A00
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x925F60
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
    void MoveNext();  // RVA: 0x927110
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x927800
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
    void MoveNext();  // RVA: 0x927870
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x927EC0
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
        void .ctor(Il2CppString* key, Il2CppString* token);  // RVA: 0x9220B0
        void CheckWwwStatus(Il2CppString* errorMessage, HttpResponseMessage* response);  // RVA: 0x920EB0
        bool IsListCached(Il2CppString* listName);  // RVA: 0x920F80
        Task* PopulateBoardsAsync();  // RVA: 0x921540
        void SetCurrentBoard(Il2CppString* name);  // RVA: 0x9216E0
        Task* PopulateListsAsync();  // RVA: 0x921610
        TrelloCard* NewCard(Il2CppString* listName);  // RVA: 0x920FE0
        TrelloCard* NewCard(Il2CppString* title, Il2CppString* description, Il2CppString* listName, bool newCardsOnTop);  // RVA: 0x9211E0
        TrelloList* NewList();  // RVA: 0x9212A0
        TrelloList* NewList(Il2CppString* name);  // RVA: 0x9213E0
        System.Threading.Tasks.Task<System.String> UploadCardAsync(TrelloCard* card);  // RVA: 0x921E70
        System.Threading.Tasks.Task<System.String> UploadListAsync(TrelloList* list);  // RVA: 0x921F90
        Task* SetUpAttachmentInCardAsync(Il2CppString* cardId, Il2CppString* attachmentName, Texture2D* image);  // RVA: 0x9219F0
        Task* SetUpAttachmentInCardAsync(Il2CppString* cardId, Il2CppString* attachmentName, Il2CppString* data);  // RVA: 0x921B30
        Task* SetUpAttachmentInCardFromFileAsync(Il2CppString* cardId, Il2CppString* attachmentName, Il2CppString* path);  // RVA: 0x921C70
        bool IsConnected();  // RVA: 0x920F60
        bool <PopulateListsAsync>b__16_0(System.Collections.Generic.Dictionary<System.String,System.Object> listDict);  // RVA: 0x921DB0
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
        void .ctor();  // RVA: 0x920AF0
    };

    // Namespace: TrelloBugTracker.Trello
    class TrelloException : public Exception
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x920CD0
        void .ctor(Il2CppString* message);  // RVA: 0x920DB0
        void .ctor(Il2CppString* format, Object[][] args);  // RVA: 0x920BE0
        void .ctor(Il2CppString* message, Exception* innerException);  // RVA: 0x920C60
        void .ctor(Il2CppString* format, Exception* innerException, Object[][] args);  // RVA: 0x920D20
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
        void .ctor();  // RVA: 0x920E10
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
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x923A60
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x923B30
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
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
        Coroutine* get_coroutine();  // RVA: 0x82EFD0
        void set_coroutine(Coroutine* value);  // RVA: 0x82EFE0
        void .ctor(MonoBehaviour* owner, IEnumerator* target);  // RVA: 0x913130
        IEnumerator* Run();  // RVA: 0x9130C0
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
    static bool IsWordBreak(wchar_t c);  // RVA: 0x91E360
    void .ctor(Il2CppString* jsonString);  // RVA: 0x91EEB0
    static Il2CppObject* Parse(Il2CppString* jsonString);  // RVA: 0x91ED60
    void Dispose();  // RVA: 0x91E230
    System.Collections.Generic.Dictionary<System.String,System.Object> ParseObject();  // RVA: 0x91E8D0
    System.Collections.Generic.List<System.Object> ParseArray();  // RVA: 0x91E3E0
    Il2CppObject* ParseValue();  // RVA: 0x91ED30
    Il2CppObject* ParseByToken(TOKEN token);  // RVA: 0x91E4C0
    Il2CppString* ParseString();  // RVA: 0x91EA20
    Il2CppObject* ParseNumber();  // RVA: 0x91E830
    void EatWhitespace();  // RVA: 0x91E270
    wchar_t get_PeekChar();  // RVA: 0x91F4C0
    wchar_t get_NextChar();  // RVA: 0x91EF30
    Il2CppString* get_NextWord();  // RVA: 0x91F2E0
    TOKEN get_NextToken();  // RVA: 0x91EFA0
};

// Namespace: <global>
class Serializer
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    StringBuilder* builder; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x9202D0
    static Il2CppString* Serialize(Il2CppObject* obj);  // RVA: 0x91E160
    void SerializeValue(Il2CppObject* value);  // RVA: 0x9200C0
    void SerializeObject(IDictionary* obj);  // RVA: 0x91F8D0
    void SerializeArray(IList* anArray);  // RVA: 0x91F6A0
    void SerializeString(Il2CppString* str);  // RVA: 0x91FDF0
    void SerializeOther(Il2CppObject* value);  // RVA: 0x91FBA0
};

namespace TrelloBugTracker.Trello.Util
{

    // Namespace: TrelloBugTracker.Trello.Util
    class Json
    {
    public:
    
        // Methods
        static Il2CppObject* Deserialize(Il2CppString* json);  // RVA: 0x91E150
        static Il2CppString* Serialize(Il2CppObject* obj);  // RVA: 0x91E160
    };

    // Namespace: TrelloBugTracker.Trello.Util
    class ScreenshotTool : public MonoBehaviour
    {
    public:
    
        // Methods
        static Texture2D* TakeScreenshot();  // RVA: 0x91F5B0
        void .ctor();  // RVA: 0x825E20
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
    static void .cctor();  // RVA: 0x9270A0
    void .ctor();  // RVA: 0x82C3F0
    bool <ReportIssue>b__16_0(RawImage* ri);  // RVA: 0x926F10
    bool <TakeScreenshotRoutine>b__18_0(RawImage* ri);  // RVA: 0x926F70
    bool <TakeScreenshotRoutine>b__18_1(RawImage* ri);  // RVA: 0x926FD0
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
    void MoveNext();  // RVA: 0x923290
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x8FB660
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
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x926A70
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x926ED0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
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
        void Start();  // RVA: 0x912E40
        void OnEnable();  // RVA: 0x912A90
        void ReportIssue();  // RVA: 0x912D90
        void TakeScreenshotButton();  // RVA: 0x912A90
        IEnumerator* TakeScreenshotRoutine();  // RVA: 0x912F60
        void OpenPainter(int32_t screenshotIndex);  // RVA: 0x912B10
        void UpdateUITexture();  // RVA: 0x912FD0
        void PauseGame();  // RVA: 0x912C60
        void RemoveScreenshot(int32_t screenshotIndex);  // RVA: 0x912C90
        void ValidateNonEmptyInput();  // RVA: 0x913040
        void .ctor();  // RVA: 0x84D180
    };

    // Namespace: TrelloBugTracker.Scripts
    class rotate : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        float vel; // 0x0020
    
        // Methods
        void Update();  // RVA: 0x928010
        void .ctor();  // RVA: 0x9280E0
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
    void MoveNext();  // RVA: 0x9247A0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x924DC0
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
    void MoveNext();  // RVA: 0x923B70
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x924740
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
    void MoveNext();  // RVA: 0x924E20
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x925000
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
    void MoveNext();  // RVA: 0x925FC0
    void SetStateMachine(IAsyncStateMachine* stateMachine);  // RVA: 0x8FB660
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
        Il2CppString* get_logPath();  // RVA: 0x9209B0
        Il2CppString* get_logPathCopy();  // RVA: 0x920870
        void Start();  // RVA: 0x920700
        Task* SendReportAsync(TrelloCard* card, System.Collections.Generic.List<UnityEngine.Texture2D> screenshots);  // RVA: 0x920370
        Task* SetActiveForSecondsAsync(GameObject* gameObjectToActivate, float timeInSeconds, bool setActive);  // RVA: 0x920600
        Task* SendReport(Il2CppString* title, Il2CppString* description, Il2CppString* listName, System.Collections.Generic.List<UnityEngine.Texture2D> screenshots);  // RVA: 0x9204A0
        void .ctor();  // RVA: 0x9207C0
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
    void Set(Vector2 Start, Vector2 End, float Width, float Hardness, Color Color);  // RVA: 0x920340
    void .ctor();  // RVA: 0x82C3F0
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
    void .ctor(Vector2 m, Vector2 l, Vector2 r);  // RVA: 0x912A30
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
    Vector2 Get(float t);  // RVA: 0x912250
    void Init(Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x9122C0
    void .ctor(Vector2 main, Vector2 control1, Vector2 control2, Vector2 end);  // RVA: 0x9129B0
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
        static Texture2D* DrawLine(Vector2 from, Vector2 to, float w, Color col, Texture2D* tex);  // RVA: 0x913A30
        static Texture2D* DrawLine(Vector2 from, Vector2 to, float w, Color col, Texture2D* tex, bool stroke, Color strokeCol, float strokeWidth);  // RVA: 0x913B10
        static Texture2D* Paint(Vector2 pos, float rad, Color col, float hardness, Texture2D* tex);  // RVA: 0x914870
        static void PaintLine(Vector2 from, Vector2 to, float rad, Color col, float strokeHardness, Texture2D* tex);  // RVA: 0x9143E0
        static void PaintLine(Stroke* stroke, Texture2D* tex);  // RVA: 0x9144D0
        static void MergeTextures(Texture2D* baseTex, Texture2D* drawingTex, int32_t downScalingRatio);  // RVA: 0x914250
        static void DrawBezier(BezierPoint[][] points, float rad, Color col, Texture2D* tex);  // RVA: 0x913270
        static void AddP(System.Collections.Generic.List<UnityEngine.Vector2> tmpList, Vector2 p, float ix, float iy);  // RVA: 0x9131F0
        static Vector2[][] Sample(Vector2 p);  // RVA: 0x914EE0
        void .ctor();  // RVA: 0x82C3F0
        static void .cctor();  // RVA: 0x916220
    };

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class GUIControls
    {
    public:
    
        // Methods
        static Color RGBSlider(Color c, Il2CppString* label);  // RVA: 0x91D4F0
        static Color RGBCircle(Color c, Il2CppString* label, Texture2D* colorCircle);  // RVA: 0x91CEC0
        void .ctor();  // RVA: 0x82C3F0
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
        void .ctor(float h, float s, float b, float a);  // RVA: 0x91DFF0
        void .ctor(float h, float s, float b);  // RVA: 0x91E010
        void .ctor(Color col);  // RVA: 0x91E030
        static HSBColor FromColor(Color color);  // RVA: 0x91D6B0
        static Color ToColor(HSBColor hsbColor);  // RVA: 0x91DCA0
        Color ToColor();  // RVA: 0x91DC60
        Il2CppString* ToString();  // RVA: 0x91DEA0
        static HSBColor Lerp(HSBColor a, HSBColor b, float t);  // RVA: 0x91D7C0
        static void Test();  // RVA: 0x91D970
    };

    // Namespace: TrelloBugTracker.DrawingToolAssets.Scripts
    class Mathfx
    {
    public:
    
        // Methods
        static float Hermite(float start, float end, float value);  // RVA: 0x934C20
        static float Sinerp(float start, float end, float value);  // RVA: 0x935D20
        static float Coserp(float start, float end, float value);  // RVA: 0x934B50
        static float Berp(float start, float end, float value);  // RVA: 0x934950
        static float SmoothStep(float x, float min, float max);  // RVA: 0x935D90
        static float Lerp(float start, float end, float value);  // RVA: 0x935290
        static Vector3 NearestPoint(Vector3 lineStart, Vector3 lineEnd, Vector3 point);  // RVA: 0x935AF0
        static Vector3 NearestPointStrict(Vector3 lineStart, Vector3 lineEnd, Vector3 point);  // RVA: 0x9358D0
        static Vector2 NearestPointStrict(Vector2 lineStart, Vector2 lineEnd, Vector2 point);  // RVA: 0x935760
        static float Bounce(float x);  // RVA: 0x934A40
        static bool Approx(float val, float about, float range);  // RVA: 0x934930
        static bool Approx(Vector3 val, Vector3 about, float range);  // RVA: 0x9348E0
        static float GaussFalloff(float distance, float inRadius);  // RVA: 0x934BC0
        static float Clerp(float start, float end, float value);  // RVA: 0x934AA0
        static Vector2 RotateVector(Vector2 vector, float rad);  // RVA: 0x935C80
        static Vector2 IntersectPoint(Vector2 start1, Vector2 start2, Vector2 dir1, Vector2 dir2);  // RVA: 0x934C80
        static Vector2 ThreePointCircle(Vector2 a1, Vector2 a2, Vector2 a3);  // RVA: 0x935DF0
        static Vector2 CubicBezier(float t, Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x8252D0
        static Vector2 NearestPointOnBezier(Vector2 p, BezierCurve* c, float accuracy, bool doubleAc);  // RVA: 0x9354C0
        static bool IsNearBezierTest(Vector2 p, BezierCurve* c, float accuracy, float maxDist);  // RVA: 0x934D60
        static Vector2 NearestPointOnBezier(Vector2 p, Vector2 p0, Vector2 p1, Vector2 p2, Vector2 p3);  // RVA: 0x9352B0
        static bool IsNearBezier(Vector2 p, BezierPoint* point1, BezierPoint* point2, float rad);  // RVA: 0x934ED0
        static bool IsNearBeziers(Vector2 p, BezierPoint[][] points, float rad);  // RVA: 0x9351E0
        static Vector2 NearestPointOnCircle(Vector2 p, Vector2 center, float w);  // RVA: 0x9356C0
        static Vector2 Normalize(Vector2 p);  // RVA: 0x935C40
        void .ctor();  // RVA: 0x82C3F0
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
    void .ctor();  // RVA: 0x931110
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
    void .ctor();  // RVA: 0x9284E0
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
    Vector2 get_canvas();  // RVA: 0x9434A0
    void set_canvas(Vector2 value);  // RVA: 0x828640
    void .ctor();  // RVA: 0x943470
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
        void OnGUI();  // RVA: 0x9369D0
        void Update();  // RVA: 0x9374C0
        void ClampCursor(Vector2 mouse, Rect imgRect);  // RVA: 0x9365D0
        void Brush(Vector2 p1, Vector2 p2);  // RVA: 0x936460
        void Eraser(Vector2 p1, Vector2 p2);  // RVA: 0x9366B0
        void OnDisable();  // RVA: 0x936820
        void OnEnable();  // RVA: 0x936840
        void .ctor();  // RVA: 0x937D60
    };

} // namespace TrelloBugTracker.DrawingToolAssets.Scripts

namespace Rewired
{

    // Namespace: Rewired
    class IGamepadTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_actionBottomRow1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_a();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_actionBottomRow2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_b();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_actionBottomRow3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_c();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_actionTopRow1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_x();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_actionTopRow2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_y();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_actionTopRow3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_z();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftShoulder1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftBumper();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_leftShoulder2();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_leftTrigger();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightShoulder1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightBumper();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_rightShoulder2();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_rightTrigger();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_center1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_back();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_center2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_start();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_center3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_guide();  // RVA: 0x5B5DC0
        IControllerTemplateThumbStick* get_leftStick();  // RVA: 0x5B5DC0
        IControllerTemplateThumbStick* get_rightStick();  // RVA: 0x5B5DC0
        IControllerTemplateDPad* get_dPad();  // RVA: 0x5B5DC0
    };

    // Namespace: Rewired
    class IRacingWheelTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_wheel();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_accelerator();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_brake();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_clutch();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shiftDown();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shiftUp();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheelButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_shifter10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_reverseGear();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_select();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_start();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_systemButton();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_horn();  // RVA: 0x5B5DC0
        IControllerTemplateDPad* get_dPad();  // RVA: 0x5B5DC0
    };

    // Namespace: Rewired
    class IHOTASTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_stickTrigger();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickTriggerStage2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickPinkyButton();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickPinkyTrigger();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton11();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_stickBaseButton12();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton11();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton12();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton13();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton14();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleBaseButton15();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleSlider1();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleSlider2();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleSlider3();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleSlider4();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleDial1();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleDial2();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleDial3();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_throttleDial4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel1Forward();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel1Back();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel1Press();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel2Forward();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel2Back();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel2Press();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel3Forward();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel3Back();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_throttleWheel3Press();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_leftPedal();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_rightPedal();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_slidePedals();  // RVA: 0x5B5DC0
        IControllerTemplateStick* get_stick();  // RVA: 0x5B5DC0
        IControllerTemplateThumbStick* get_stickMiniStick1();  // RVA: 0x5B5DC0
        IControllerTemplateThumbStick* get_stickMiniStick2();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_stickHat1();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_stickHat2();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_stickHat3();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_stickHat4();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_throttle1();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_throttle2();  // RVA: 0x5B5DC0
        IControllerTemplateThumbStick* get_throttleMiniStick();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_throttleHat1();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_throttleHat2();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_throttleHat3();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_throttleHat4();  // RVA: 0x5B5DC0
    };

    // Namespace: Rewired
    class IFlightYokeTemplate
    {
    public:
    
        // Methods
        IControllerTemplateButton* get_leftPaddle();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightPaddle();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_leftGripButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_rightGripButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_centerButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel1Up();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel1Down();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel1Press();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel2Up();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel2Down();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_wheel2Press();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_consoleButton10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_mode3();  // RVA: 0x5B5DC0
        IControllerTemplateYoke* get_yoke();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_lever1();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_lever2();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_lever3();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_lever4();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_lever5();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_leftGripHat();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_rightGripHat();  // RVA: 0x5B5DC0
    };

    // Namespace: Rewired
    class IFlightPedalsTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_leftPedal();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_rightPedal();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_slide();  // RVA: 0x5B5DC0
    };

    // Namespace: Rewired
    class ISixDofControllerTemplate
    {
    public:
    
        // Methods
        IControllerTemplateAxis* get_extraAxis1();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_extraAxis2();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_extraAxis3();  // RVA: 0x5B5DC0
        IControllerTemplateAxis* get_extraAxis4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button1();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button2();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button3();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button4();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button5();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button6();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button7();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button8();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button9();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button10();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button11();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button12();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button13();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button14();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button15();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button16();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button17();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button18();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button19();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button20();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button21();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button22();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button23();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button24();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button25();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button26();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button27();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button28();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button29();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button30();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button31();  // RVA: 0x5B5DC0
        IControllerTemplateButton* get_button32();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_hat1();  // RVA: 0x5B5DC0
        IControllerTemplateHat* get_hat2();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_throttle1();  // RVA: 0x5B5DC0
        IControllerTemplateThrottle* get_throttle2();  // RVA: 0x5B5DC0
        IControllerTemplateStick6D* get_stick();  // RVA: 0x5B5DC0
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
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow1();  // RVA: 0x9327C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_a();  // RVA: 0x932780
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow2();  // RVA: 0x932800
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_b();  // RVA: 0x932940
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionBottomRow3();  // RVA: 0x932840
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_c();  // RVA: 0x9329C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow1();  // RVA: 0x932880
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_x();  // RVA: 0x932E00
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow2();  // RVA: 0x9328C0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_y();  // RVA: 0x932E40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_actionTopRow3();  // RVA: 0x932900
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_z();  // RVA: 0x932E80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_leftShoulder1();  // RVA: 0x932B80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_leftBumper();  // RVA: 0x932B40
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_leftShoulder2();  // RVA: 0x932BC0
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_leftTrigger();  // RVA: 0x932C40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_rightShoulder1();  // RVA: 0x932CC0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_rightBumper();  // RVA: 0x932C80
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_rightShoulder2();  // RVA: 0x932D00
        IControllerTemplateAxis* Rewired.IGamepadTemplate.get_rightTrigger();  // RVA: 0x932D80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center1();  // RVA: 0x932A00
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_back();  // RVA: 0x932980
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center2();  // RVA: 0x932A40
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_start();  // RVA: 0x932DC0
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_center3();  // RVA: 0x932A80
        IControllerTemplateButton* Rewired.IGamepadTemplate.get_guide();  // RVA: 0x932B00
        IControllerTemplateThumbStick* Rewired.IGamepadTemplate.get_leftStick();  // RVA: 0x932C00
        IControllerTemplateThumbStick* Rewired.IGamepadTemplate.get_rightStick();  // RVA: 0x932D40
        IControllerTemplateDPad* Rewired.IGamepadTemplate.get_dPad();  // RVA: 0x932AC0
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x932EC0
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
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_wheel();  // RVA: 0x939080
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_accelerator();  // RVA: 0x938640
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_brake();  // RVA: 0x938680
        IControllerTemplateAxis* Rewired.IRacingWheelTemplate.get_clutch();  // RVA: 0x9386C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shiftDown();  // RVA: 0x938A80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shiftUp();  // RVA: 0x938AC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton1();  // RVA: 0x938E40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton2();  // RVA: 0x938E80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton3();  // RVA: 0x938EC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton4();  // RVA: 0x938F00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton5();  // RVA: 0x938F40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton6();  // RVA: 0x938F80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton7();  // RVA: 0x938FC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton8();  // RVA: 0x939000
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton9();  // RVA: 0x939040
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_wheelButton10();  // RVA: 0x938E00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton1();  // RVA: 0x938740
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton2();  // RVA: 0x938780
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton3();  // RVA: 0x9387C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton4();  // RVA: 0x938800
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton5();  // RVA: 0x938840
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton6();  // RVA: 0x938880
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton7();  // RVA: 0x9388C0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton8();  // RVA: 0x938900
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton9();  // RVA: 0x938940
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_consoleButton10();  // RVA: 0x938700
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter1();  // RVA: 0x938B40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter2();  // RVA: 0x938B80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter3();  // RVA: 0x938BC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter4();  // RVA: 0x938C00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter5();  // RVA: 0x938C40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter6();  // RVA: 0x938C80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter7();  // RVA: 0x938CC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter8();  // RVA: 0x938D00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter9();  // RVA: 0x938D40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_shifter10();  // RVA: 0x938B00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_reverseGear();  // RVA: 0x938A00
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_select();  // RVA: 0x938A40
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_start();  // RVA: 0x938D80
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_systemButton();  // RVA: 0x938DC0
        IControllerTemplateButton* Rewired.IRacingWheelTemplate.get_horn();  // RVA: 0x9389C0
        IControllerTemplateDPad* Rewired.IRacingWheelTemplate.get_dPad();  // RVA: 0x938980
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x9390C0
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
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickTrigger();  // RVA: 0x933870
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickTriggerStage2();  // RVA: 0x933830
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickPinkyButton();  // RVA: 0x9337B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickPinkyTrigger();  // RVA: 0x9337F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton1();  // RVA: 0x9333F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton2();  // RVA: 0x933430
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton3();  // RVA: 0x933470
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton4();  // RVA: 0x9334B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton5();  // RVA: 0x9334F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton6();  // RVA: 0x933530
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton7();  // RVA: 0x933570
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton8();  // RVA: 0x9335B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton9();  // RVA: 0x9335F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickButton10();  // RVA: 0x9333B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton1();  // RVA: 0x933170
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton2();  // RVA: 0x9331B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton3();  // RVA: 0x9331F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton4();  // RVA: 0x933230
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton5();  // RVA: 0x933270
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton6();  // RVA: 0x9332B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton7();  // RVA: 0x9332F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton8();  // RVA: 0x933330
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton9();  // RVA: 0x933370
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton10();  // RVA: 0x9330B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton11();  // RVA: 0x9330F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_stickBaseButton12();  // RVA: 0x933130
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode1();  // RVA: 0x932F70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode2();  // RVA: 0x932FB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_mode3();  // RVA: 0x932FF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton1();  // RVA: 0x933D70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton2();  // RVA: 0x933DB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton3();  // RVA: 0x933DF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton4();  // RVA: 0x933E30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton5();  // RVA: 0x933E70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton6();  // RVA: 0x933EB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton7();  // RVA: 0x933EF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton8();  // RVA: 0x933F30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton9();  // RVA: 0x933F70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleButton10();  // RVA: 0x933D30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton1();  // RVA: 0x933AF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton2();  // RVA: 0x933B30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton3();  // RVA: 0x933B70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton4();  // RVA: 0x933BB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton5();  // RVA: 0x933BF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton6();  // RVA: 0x933C30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton7();  // RVA: 0x933C70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton8();  // RVA: 0x933CB0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton9();  // RVA: 0x933CF0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton10();  // RVA: 0x933970
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton11();  // RVA: 0x9339B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton12();  // RVA: 0x9339F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton13();  // RVA: 0x933A30
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton14();  // RVA: 0x933A70
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleBaseButton15();  // RVA: 0x933AB0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider1();  // RVA: 0x9341F0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider2();  // RVA: 0x934230
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider3();  // RVA: 0x934270
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleSlider4();  // RVA: 0x9342B0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial1();  // RVA: 0x933FB0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial2();  // RVA: 0x933FF0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial3();  // RVA: 0x934030
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_throttleDial4();  // RVA: 0x934070
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Forward();  // RVA: 0x934330
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Back();  // RVA: 0x9342F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel1Press();  // RVA: 0x934370
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Forward();  // RVA: 0x9343F0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Back();  // RVA: 0x9343B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel2Press();  // RVA: 0x934430
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Forward();  // RVA: 0x9344B0
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Back();  // RVA: 0x934470
        IControllerTemplateButton* Rewired.IHOTASTemplate.get_throttleWheel3Press();  // RVA: 0x9344F0
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_leftPedal();  // RVA: 0x932F30
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_rightPedal();  // RVA: 0x933030
        IControllerTemplateAxis* Rewired.IHOTASTemplate.get_slidePedals();  // RVA: 0x933070
        IControllerTemplateStick* Rewired.IHOTASTemplate.get_stick();  // RVA: 0x9338B0
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_stickMiniStick1();  // RVA: 0x933730
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_stickMiniStick2();  // RVA: 0x933770
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat1();  // RVA: 0x933630
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat2();  // RVA: 0x933670
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat3();  // RVA: 0x9336B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_stickHat4();  // RVA: 0x9336F0
        IControllerTemplateThrottle* Rewired.IHOTASTemplate.get_throttle1();  // RVA: 0x9338F0
        IControllerTemplateThrottle* Rewired.IHOTASTemplate.get_throttle2();  // RVA: 0x933930
        IControllerTemplateThumbStick* Rewired.IHOTASTemplate.get_throttleMiniStick();  // RVA: 0x9341B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat1();  // RVA: 0x9340B0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat2();  // RVA: 0x9340F0
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat3();  // RVA: 0x934130
        IControllerTemplateHat* Rewired.IHOTASTemplate.get_throttleHat4();  // RVA: 0x934170
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x934530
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
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftPaddle();  // RVA: 0x932110
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightPaddle();  // RVA: 0x932510
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton1();  // RVA: 0x931F50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton2();  // RVA: 0x931F90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton3();  // RVA: 0x931FD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton4();  // RVA: 0x932010
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton5();  // RVA: 0x932050
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_leftGripButton6();  // RVA: 0x932090
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton1();  // RVA: 0x932350
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton2();  // RVA: 0x932390
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton3();  // RVA: 0x9323D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton4();  // RVA: 0x932410
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton5();  // RVA: 0x932450
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_rightGripButton6();  // RVA: 0x932490
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton1();  // RVA: 0x931AD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton2();  // RVA: 0x931B10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton3();  // RVA: 0x931B50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton4();  // RVA: 0x931B90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton5();  // RVA: 0x931BD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton6();  // RVA: 0x931C10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton7();  // RVA: 0x931C50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_centerButton8();  // RVA: 0x931C90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Up();  // RVA: 0x9325D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Down();  // RVA: 0x932550
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel1Press();  // RVA: 0x932590
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Up();  // RVA: 0x932690
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Down();  // RVA: 0x932610
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_wheel2Press();  // RVA: 0x932650
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton1();  // RVA: 0x931D10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton2();  // RVA: 0x931D50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton3();  // RVA: 0x931D90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton4();  // RVA: 0x931DD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton5();  // RVA: 0x931E10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton6();  // RVA: 0x931E50
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton7();  // RVA: 0x931E90
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton8();  // RVA: 0x931ED0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton9();  // RVA: 0x931F10
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_consoleButton10();  // RVA: 0x931CD0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode1();  // RVA: 0x932290
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode2();  // RVA: 0x9322D0
        IControllerTemplateButton* Rewired.IFlightYokeTemplate.get_mode3();  // RVA: 0x932310
        IControllerTemplateYoke* Rewired.IFlightYokeTemplate.get_yoke();  // RVA: 0x9326D0
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever1();  // RVA: 0x932150
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever2();  // RVA: 0x932190
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever3();  // RVA: 0x9321D0
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever4();  // RVA: 0x932210
        IControllerTemplateThrottle* Rewired.IFlightYokeTemplate.get_lever5();  // RVA: 0x932250
        IControllerTemplateHat* Rewired.IFlightYokeTemplate.get_leftGripHat();  // RVA: 0x9320D0
        IControllerTemplateHat* Rewired.IFlightYokeTemplate.get_rightGripHat();  // RVA: 0x9324D0
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x932710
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
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_leftPedal();  // RVA: 0x931990
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_rightPedal();  // RVA: 0x9319D0
        IControllerTemplateAxis* Rewired.IFlightPedalsTemplate.get_slide();  // RVA: 0x931A10
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x931A50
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
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis1();  // RVA: 0x943000
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis2();  // RVA: 0x943040
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis3();  // RVA: 0x943080
        IControllerTemplateAxis* Rewired.ISixDofControllerTemplate.get_extraAxis4();  // RVA: 0x9430C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button1();  // RVA: 0x942A80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button2();  // RVA: 0x942D40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button3();  // RVA: 0x942E40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button4();  // RVA: 0x942E80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button5();  // RVA: 0x942EC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button6();  // RVA: 0x942F00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button7();  // RVA: 0x942F40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button8();  // RVA: 0x942F80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button9();  // RVA: 0x942FC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button10();  // RVA: 0x942800
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button11();  // RVA: 0x942840
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button12();  // RVA: 0x942880
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button13();  // RVA: 0x9428C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button14();  // RVA: 0x942900
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button15();  // RVA: 0x942940
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button16();  // RVA: 0x942980
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button17();  // RVA: 0x9429C0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button18();  // RVA: 0x942A00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button19();  // RVA: 0x942A40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button20();  // RVA: 0x942AC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button21();  // RVA: 0x942B00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button22();  // RVA: 0x942B40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button23();  // RVA: 0x942B80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button24();  // RVA: 0x942BC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button25();  // RVA: 0x942C00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button26();  // RVA: 0x942C40
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button27();  // RVA: 0x942C80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button28();  // RVA: 0x942CC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button29();  // RVA: 0x942D00
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button30();  // RVA: 0x942D80
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button31();  // RVA: 0x942DC0
        IControllerTemplateButton* Rewired.ISixDofControllerTemplate.get_button32();  // RVA: 0x942E00
        IControllerTemplateHat* Rewired.ISixDofControllerTemplate.get_hat1();  // RVA: 0x943100
        IControllerTemplateHat* Rewired.ISixDofControllerTemplate.get_hat2();  // RVA: 0x943140
        IControllerTemplateThrottle* Rewired.ISixDofControllerTemplate.get_throttle1();  // RVA: 0x9431C0
        IControllerTemplateThrottle* Rewired.ISixDofControllerTemplate.get_throttle2();  // RVA: 0x943200
        IControllerTemplateStick6D* Rewired.ISixDofControllerTemplate.get_stick();  // RVA: 0x943180
        void .ctor(Il2CppObject* payload);  // RVA: 0x931AC0
        static void .cctor();  // RVA: 0x943240
    };

    // Namespace: Rewired
    class InputManager : public InputManager_Base
    {
    public:
        uint8_t pad_0000[0x58]; // 0x0000
        bool ignoreRecompile; // 0x0058
    
        // Methods
        void OnInitialized();  // RVA: 0x934700
        void OnDeinitialized();  // RVA: 0x9346F0
        void DetectPlatform();  // RVA: 0x934650
        void CheckRecompile();  // RVA: 0x828640
        IExternalTools* GetExternalTools();  // RVA: 0x9346A0
        bool CheckDeviceName(Il2CppString* searchPattern, Il2CppString* deviceName, Il2CppString* deviceModel);  // RVA: 0x9345A0
        void SubscribeEvents();  // RVA: 0x934700
        void UnsubscribeEvents();  // RVA: 0x9347B0
        void OnSceneLoaded(Scene scene, LoadSceneMode mode);  // RVA: 0x9347A0
        void .ctor();  // RVA: 0x934840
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
        static System.Func<System.Object> get_getPlatformInitializerDelegate();  // RVA: 0x931790
        static void set_getPlatformInitializerDelegate(System.Func<System.Object> value);  // RVA: 0x931930
        void .ctor();  // RVA: 0x82C3F0
        void Destroy();  // RVA: 0x828640
        bool get_isEditorPaused();  // RVA: 0x82A1C0
        void add_EditorPausedStateChangedEvent(System.Action<System.Boolean> value);  // RVA: 0x931620
        void remove_EditorPausedStateChangedEvent(System.Action<System.Boolean> value);  // RVA: 0x9317D0
        Il2CppObject* GetPlatformInitializer();  // RVA: 0x931380
        Il2CppString* GetFocusedEditorWindowTitle();  // RVA: 0x82C3D0
        bool IsEditorSceneViewFocused();  // RVA: 0x887080
        bool LinuxInput_IsJoystickPreconfigured(Il2CppString* name);  // RVA: 0x887080
        void add_XboxOneInput_OnGamepadStateChange(System.Action<System.UInt32,System.Boolean> value);  // RVA: 0x9316D0
        void remove_XboxOneInput_OnGamepadStateChange(System.Action<System.UInt32,System.Boolean> value);  // RVA: 0x931880
        int32_t XboxOneInput_GetUserIdForGamepad(uint32_t id);  // RVA: 0x82D900
        uint64_t XboxOneInput_GetControllerId(uint32_t unityJoystickId);  // RVA: 0x82D900
        bool XboxOneInput_IsGamepadActive(uint32_t unityJoystickId);  // RVA: 0x887080
        Il2CppString* XboxOneInput_GetControllerType(uint64_t xboxControllerId);  // RVA: 0x82C3D0
        uint32_t XboxOneInput_GetJoystickId(uint64_t xboxControllerId);  // RVA: 0x82D900
        void XboxOne_Gamepad_UpdatePlugin();  // RVA: 0x828640
        bool XboxOne_Gamepad_SetGamepadVibration(uint64_t xboxOneJoystickId, float leftMotor, float rightMotor, float leftTriggerLevel, float rightTriggerLevel);  // RVA: 0x887080
        void XboxOne_Gamepad_PulseVibrateMotor(uint64_t xboxOneJoystickId, int32_t motorInt, float startLevel, float endLevel, uint64_t durationMS);  // RVA: 0x828640
        void GetDeviceVIDPIDs(System.Collections.Generic.List<System.Int32>& vids, System.Collections.Generic.List<System.Int32>& pids);  // RVA: 0x9312D0
        int32_t GetAndroidAPILevel();  // RVA: 0x9311A0
        void WindowsStandalone_ForwardRawInput(intptr_t rawInputHeaderIndices, intptr_t rawInputDataIndices, uint32_t indicesCount, intptr_t rawInputData, uint32_t rawInputDataSize);  // RVA: 0x9315F0
        bool UnityUI_Graphic_GetRaycastTarget(Il2CppObject* graphic);  // RVA: 0x9313B0
        void UnityUI_Graphic_SetRaycastTarget(Il2CppObject* graphic, bool value);  // RVA: 0x9314D0
        bool get_UnityInput_IsTouchPressureSupported();  // RVA: 0x931780
        float UnityInput_GetTouchPressure(Touch touch);  // RVA: 0x9313A0
        float UnityInput_GetTouchMaximumPossiblePressure(Touch touch);  // RVA: 0x931390
        IControllerTemplate* CreateControllerTemplate(Guid typeGuid, Il2CppObject* payload);  // RVA: 0x931130
        Type[][] GetControllerTemplateTypes();  // RVA: 0x931240
        Type[][] GetControllerTemplateInterfaceTypes();  // RVA: 0x9311B0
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
    int32_t get_joystickCount();  // RVA: 0x937F60
    int32_t IndexOfJoystick(int32_t joystickId);  // RVA: 0x937EF0
    bool ContainsJoystick(int32_t joystickId);  // RVA: 0x937E80
    void .ctor();  // RVA: 0x82C3F0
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
    void .ctor();  // RVA: 0x82C3F0
};

// Namespace: <global>
class ControllerAssignmentSaveInfo
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    PlayerInfo[][] players; // 0x0010

    // Methods
    int32_t get_playerCount();  // RVA: 0x930800
    void .ctor();  // RVA: 0x82C3F0
    void .ctor(int32_t playerCount);  // RVA: 0x9306E0
    int32_t IndexOfPlayer(int32_t playerId);  // RVA: 0x930670
    bool ContainsPlayer(int32_t playerId);  // RVA: 0x930600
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
    void .ctor(Joystick* joystick, int32_t oldJoystickId);  // RVA: 0x934850
};

// Namespace: <global>
class <>c__DisplayClass78_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* joystick; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <LoadJoystickAssignmentsNow>b__0(JoystickAssignmentHistoryInfo* x);  // RVA: 0x943420
};

// Namespace: <global>
class <>c__DisplayClass78_1
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    JoystickInfo* joystickInfo; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <LoadJoystickAssignmentsNow>b__1(JoystickAssignmentHistoryInfo* x);  // RVA: 0x943440
};

// Namespace: <global>
class <>c__DisplayClass78_2
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    Joystick* match; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <LoadJoystickAssignmentsNow>b__2(JoystickAssignmentHistoryInfo* x);  // RVA: 0x943420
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
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x9432B0
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x9433E0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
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
        bool get_IsEnabled();  // RVA: 0x825810
        void set_IsEnabled(bool value);  // RVA: 0x825820
        bool get_LoadDataOnStart();  // RVA: 0x909D90
        void set_LoadDataOnStart(bool value);  // RVA: 0x909DD0
        bool get_LoadJoystickAssignments();  // RVA: 0x909DA0
        void set_LoadJoystickAssignments(bool value);  // RVA: 0x909DE0
        bool get_LoadKeyboardAssignments();  // RVA: 0x909D80
        void set_LoadKeyboardAssignments(bool value);  // RVA: 0x909DC0
        bool get_LoadMouseAssignments();  // RVA: 0x911730
        void set_LoadMouseAssignments(bool value);  // RVA: 0x911740
        Il2CppString* get_PlayerPrefsKeyPrefix();  // RVA: 0x827A60
        void set_PlayerPrefsKeyPrefix(Il2CppString* value);  // RVA: 0x84D810
        Il2CppString* get_playerPrefsKey_controllerAssignments();  // RVA: 0x94AA60
        bool get_loadControllerAssignments();  // RVA: 0x94AA40
        System.Collections.Generic.List<System.Int32> get_allActionIds();  // RVA: 0x94A790
        Il2CppString* get_allActionIdsString();  // RVA: 0x94A630
        void Save();  // RVA: 0x94A290
        void SaveControllerData(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x948FE0
        void SaveControllerData(ControllerType controllerType, int32_t controllerId);  // RVA: 0x9490B0
        void SavePlayerData(int32_t playerId);  // RVA: 0x94A1B0
        void SaveInputBehavior(int32_t playerId, int32_t behaviorId);  // RVA: 0x949A30
        void Load();  // RVA: 0x9482F0
        void LoadControllerData(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x945A90
        void LoadControllerData(ControllerType controllerType, int32_t controllerId);  // RVA: 0x9459F0
        void LoadPlayerData(int32_t playerId);  // RVA: 0x948210
        void LoadInputBehavior(int32_t playerId, int32_t behaviorId);  // RVA: 0x946430
        void OnInitialize();  // RVA: 0x9484A0
        void OnControllerConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x948370
        void OnControllerPreDisconnect(ControllerStatusChangedEventArgs* args);  // RVA: 0x948470
        void OnControllerDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x948450
        void SaveControllerMap(int32_t playerId, ControllerMap* controllerMap);  // RVA: 0x949160
        ControllerMap* LoadControllerMap(int32_t playerId, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x945E20
        int32_t LoadAll();  // RVA: 0x9455A0
        int32_t LoadPlayerDataNow(int32_t playerId);  // RVA: 0x948190
        int32_t LoadPlayerDataNow(Player* player);  // RVA: 0x947EE0
        int32_t LoadAllJoystickCalibrationData();  // RVA: 0x945360
        int32_t LoadJoystickCalibrationData(Joystick* joystick);  // RVA: 0x9477A0
        int32_t LoadJoystickCalibrationData(int32_t joystickId);  // RVA: 0x947820
        int32_t LoadJoystickData(int32_t joystickId);  // RVA: 0x947900
        int32_t LoadControllerDataNow(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x945970
        int32_t LoadControllerDataNow(ControllerType controllerType, int32_t controllerId);  // RVA: 0x945950
        int32_t LoadControllerMaps(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x945EF0
        ControllerMap* LoadControllerMap(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x945B60
        int32_t LoadInputBehaviors(int32_t playerId);  // RVA: 0x9465E0
        int32_t LoadInputBehaviorNow(int32_t playerId, int32_t behaviorId);  // RVA: 0x946220
        int32_t LoadInputBehaviorNow(Player* player, InputBehavior* inputBehavior);  // RVA: 0x946380
        bool LoadControllerAssignmentsNow();  // RVA: 0x9458E0
        bool LoadKeyboardAndMouseAssignmentsNow(ControllerAssignmentSaveInfo* data);  // RVA: 0x947B50
        bool LoadJoystickAssignmentsNow(ControllerAssignmentSaveInfo* data);  // RVA: 0x946930
        ControllerAssignmentSaveInfo* LoadControllerAssignmentData();  // RVA: 0x9457A0
        IEnumerator* LoadJoystickAssignmentsDeferred();  // RVA: 0x9468C0
        void SaveAll();  // RVA: 0x948800
        void SavePlayerDataNow(int32_t playerId);  // RVA: 0x949FD0
        void SavePlayerDataNow(Player* player);  // RVA: 0x94A050
        void SaveAllJoystickCalibrationData();  // RVA: 0x9485E0
        void SaveJoystickCalibrationData(int32_t joystickId);  // RVA: 0x949C60
        void SaveJoystickCalibrationData(Joystick* joystick);  // RVA: 0x949D20
        void SaveJoystickData(int32_t joystickId);  // RVA: 0x949DA0
        void SaveControllerDataNow(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x948F80
        void SaveControllerDataNow(ControllerType controllerType, int32_t controllerId);  // RVA: 0x948F50
        void SaveControllerMaps(Player* player, PlayerSaveData playerSaveData);  // RVA: 0x9496F0
        void SaveControllerMaps(int32_t playerId, ControllerType controllerType, int32_t controllerId);  // RVA: 0x9495C0
        void SaveControllerMap(Player* player, ControllerMap* controllerMap);  // RVA: 0x949200
        void SaveInputBehaviors(Player* player, PlayerSaveData playerSaveData);  // RVA: 0x949BA0
        void SaveInputBehaviorNow(int32_t playerId, int32_t behaviorId);  // RVA: 0x9498E0
        void SaveInputBehaviorNow(Player* player, InputBehavior* inputBehavior);  // RVA: 0x9499E0
        bool SaveControllerAssignments();  // RVA: 0x948A00
        bool ControllerAssignmentSaveDataExists();  // RVA: 0x943FD0
        Il2CppString* GetBasePlayerPrefsKey(Player* player);  // RVA: 0x944230
        Il2CppString* GetControllerMapPlayerPrefsKey(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x9449A0
        Il2CppString* GetControllerMapKnownActionIdsPlayerPrefsKey(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x9442A0
        static Il2CppString* GetControllerMapPlayerPrefsKeyCommonSuffix(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion);  // RVA: 0x944560
        Il2CppString* GetJoystickCalibrationMapPlayerPrefsKey(Joystick* joystick);  // RVA: 0x9451D0
        Il2CppString* GetInputBehaviorPlayerPrefsKey(Player* player, int32_t inputBehaviorId);  // RVA: 0x9450B0
        Il2CppString* GetControllerMapXml(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x944BE0
        System.Collections.Generic.List<System.Int32> GetControllerMapKnownActionIds(Player* player, ControllerIdentifier controllerIdentifier, int32_t categoryId, int32_t layoutId);  // RVA: 0x9443B0
        Il2CppString* GetJoystickCalibrationMapXml(Joystick* joystick);  // RVA: 0x945310
        Il2CppString* GetInputBehaviorXml(Player* player, int32_t id);  // RVA: 0x945180
        void AddDefaultMappingsForNewActions(ControllerIdentifier controllerIdentifier, ControllerMap* controllerMap, System.Collections.Generic.List<System.Int32> knownActionIds);  // RVA: 0x943AD0
        Joystick* FindJoystickPrecise(JoystickInfo* joystickInfo);  // RVA: 0x9440A0
        bool TryFindJoysticksImprecise(JoystickInfo* joystickInfo, System.Collections.Generic.List<Rewired.Joystick>& matches);  // RVA: 0x94A310
        static int32_t GetDuplicateIndex(Player* player, ControllerIdentifier controllerIdentifier);  // RVA: 0x944CA0
        void RefreshLayoutManager(int32_t playerId);  // RVA: 0x948550
        static Type* GetControllerMapType(ControllerType controllerType);  // RVA: 0x944AB0
        void .ctor();  // RVA: 0x94A5D0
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
        static Type[][] get_templateTypes();  // RVA: 0x9310C0
        static Type[][] get_templateInterfaceTypes();  // RVA: 0x931070
        static IControllerTemplate* Create(Guid typeGuid, Il2CppObject* payload);  // RVA: 0x930820
        static void .cctor();  // RVA: 0x930AC0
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
        int32_t get_playerId();  // RVA: 0x938250
        void set_playerId(int32_t value);  // RVA: 0x9382C0
        int32_t get_inputSourceIndex();  // RVA: 0x938230
        void set_inputSourceIndex(int32_t value);  // RVA: 0x938290
        IMouseInputSource* get_mouseSource();  // RVA: 0x938240
        void set_mouseSource(IMouseInputSource* value);  // RVA: 0x9382A0
        ITouchInputSource* get_touchSource();  // RVA: 0x938270
        void set_touchSource(ITouchInputSource* value);  // RVA: 0x9382E0
        PointerEventType get_sourceType();  // RVA: 0x938260
        void set_sourceType(PointerEventType value);  // RVA: 0x9382D0
        int32_t get_buttonIndex();  // RVA: 0x938220
        void set_buttonIndex(int32_t value);  // RVA: 0x938280
        void .ctor(EventSystem* eventSystem);  // RVA: 0x9381F0
        Il2CppString* ToString();  // RVA: 0x937F80
    };

    // Namespace: Rewired.Integration.UnityUI
    class RewiredEventSystem : public EventSystem
    {
    public:
        uint8_t pad_0000[0x60]; // 0x0000
        bool _alwaysUpdate; // 0x0060
    
        // Methods
        bool get_alwaysUpdate();  // RVA: 0x9392A0
        void set_alwaysUpdate(bool value);  // RVA: 0x9392B0
        void Update();  // RVA: 0x939130
        void .ctor();  // RVA: 0x939250
    };

} // namespace Rewired.Integration.UnityUI

// Namespace: <global>
class MouseState
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    System.Collections.Generic.List<Rewired.Integration.UnityUI.RewiredPointerInputModule.ButtonState> m_TrackedButtons; // 0x0010

    // Methods
    bool AnyPressesThisFrame();  // RVA: 0x936070
    bool AnyReleasesThisFrame();  // RVA: 0x936120
    ButtonState* GetButtonState(int32_t button);  // RVA: 0x9361D0
    void SetButtonState(int32_t button, FramePressState stateForMouseButton, PlayerPointerEventData* data);  // RVA: 0x936380
    void .ctor();  // RVA: 0x9363E0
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
    bool PressedThisFrame();  // RVA: 0x936030
    bool ReleasedThisFrame();  // RVA: 0x936050
    void .ctor();  // RVA: 0x82C3F0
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
    MouseButtonEventData* get_eventData();  // RVA: 0x8278C0
    void set_eventData(MouseButtonEventData* value);  // RVA: 0x829B80
    int32_t get_button();  // RVA: 0x82BFE0
    void set_button(int32_t value);  // RVA: 0x82BFF0
    void .ctor();  // RVA: 0x82C3F0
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
    int32_t Rewired.UI.IMouseInputSource.get_playerId();  // RVA: 0x943740
    int32_t Rewired.UI.ITouchInputSource.get_playerId();  // RVA: 0x943740
    bool Rewired.UI.IMouseInputSource.get_enabled();  // RVA: 0x943680
    bool Rewired.UI.IMouseInputSource.get_locked();  // RVA: 0x9436E0
    int32_t Rewired.UI.IMouseInputSource.get_buttonCount();  // RVA: 0x943620
    bool Rewired.UI.IMouseInputSource.GetButtonDown(int32_t button);  // RVA: 0x9434D0
    bool Rewired.UI.IMouseInputSource.GetButtonUp(int32_t button);  // RVA: 0x943540
    bool Rewired.UI.IMouseInputSource.GetButton(int32_t button);  // RVA: 0x9435B0
    Vector2 Rewired.UI.IMouseInputSource.get_screenPosition();  // RVA: 0x943810
    Vector2 Rewired.UI.IMouseInputSource.get_screenPositionDelta();  // RVA: 0x9437A0
    Vector2 Rewired.UI.IMouseInputSource.get_wheelDelta();  // RVA: 0x943890
    bool Rewired.UI.ITouchInputSource.get_touchSupported();  // RVA: 0x943A00
    int32_t Rewired.UI.ITouchInputSource.get_touchCount();  // RVA: 0x9439A0
    Touch Rewired.UI.ITouchInputSource.GetTouch(int32_t index);  // RVA: 0x9438F0
    void TryUpdate();  // RVA: 0x943A60
    void .ctor();  // RVA: 0x943AC0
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
        UnityInputSource* get_defaultInputSource();  // RVA: 0x93C340
        IMouseInputSource* get_defaultMouseInputSource();  // RVA: 0x93C3C0
        ITouchInputSource* get_defaultTouchInputSource();  // RVA: 0x93C3C0
        bool IsDefaultMouse(IMouseInputSource* mouse);  // RVA: 0x93B3C0
        IMouseInputSource* GetMouseInputSource(int32_t playerId, int32_t mouseIndex);  // RVA: 0x939EF0
        void RemoveMouseInputSource(IMouseInputSource* source);  // RVA: 0x93BA10
        void AddMouseInputSource(IMouseInputSource* source);  // RVA: 0x9392C0
        int32_t GetMouseInputSourceCount(int32_t playerId);  // RVA: 0x939DA0
        ITouchInputSource* GetTouchInputSource(int32_t playerId, int32_t sourceIndex);  // RVA: 0x93B050
        void RemoveTouchInputSource(ITouchInputSource* source);  // RVA: 0x93BB80
        void AddTouchInputSource(ITouchInputSource* source);  // RVA: 0x939400
        int32_t GetTouchInputSourceCount(int32_t playerId);  // RVA: 0x93B020
        void ClearMouseInputSources();  // RVA: 0x9394D0
        bool get_isMouseSupported();  // RVA: 0x93C3D0
        bool IsDefaultPlayer(int32_t playerId);  // RVA: 0x5C8640
        bool GetPointerData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, PlayerPointerEventData* data, bool create, PointerEventType pointerEventType);  // RVA: 0x93AA70
        PlayerPointerEventData* CreatePointerEventData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, PointerEventType pointerEventType);  // RVA: 0x939970
        void RemovePointerData(PlayerPointerEventData* data);  // RVA: 0x93BAC0
        PlayerPointerEventData* GetTouchPointerEventData(int32_t playerId, int32_t touchDeviceIndex, Touch input, bool pressed, bool released);  // RVA: 0x93B0E0
        MouseState* GetMousePointerEventData(int32_t playerId, int32_t mouseIndex);  // RVA: 0x93A0B0
        PlayerPointerEventData* GetLastPointerEventData(int32_t playerId, int32_t pointerIndex, int32_t pointerTypeId, bool ignorePointerTypeId, PointerEventType pointerEventType);  // RVA: 0x939BA0
        static bool ShouldStartDrag(Vector2 pressPos, Vector2 currentPos, float threshold, bool useDragThreshold);  // RVA: 0x93BC00
        void ProcessMove(PlayerPointerEventData* pointerEvent);  // RVA: 0x93B8F0
        void ProcessDrag(PlayerPointerEventData* pointerEvent);  // RVA: 0x93B5E0
        bool IsPointerOverGameObject(int32_t pointerTypeId);  // RVA: 0x93B3E0
        void ClearSelection();  // RVA: 0x939530
        Il2CppString* ToString();  // RVA: 0x93BD20
        void DeselectIfSelectionChanged(GameObject* currentOverGo, BaseEventData* pointerEvent);  // RVA: 0x939AC0
        void CopyFromTo(PointerEventData* from, PointerEventData* to);  // RVA: 0x939880
        FramePressState StateForMouseButton(int32_t playerId, int32_t mouseIndex, int32_t buttonId);  // RVA: 0x93BC50
        void .ctor();  // RVA: 0x93C1E0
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
    void .ctor();  // RVA: 0x9385C0
    void .ctor(PlayerSetting* other);  // RVA: 0x938360
    PlayerSetting* Clone();  // RVA: 0x938300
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
        InputManager_Base* get_RewiredInputManager();  // RVA: 0x82A8E0
        void set_RewiredInputManager(InputManager_Base* value);  // RVA: 0x82AC70
        bool get_UseAllRewiredGamePlayers();  // RVA: 0x941AA0
        void set_UseAllRewiredGamePlayers(bool value);  // RVA: 0x942200
        bool get_UseRewiredSystemPlayer();  // RVA: 0x941AB0
        void set_UseRewiredSystemPlayer(bool value);  // RVA: 0x942220
        Int32[][] get_RewiredPlayerIds();  // RVA: 0x941A00
        void set_RewiredPlayerIds(Int32[][] value);  // RVA: 0x941FE0
        bool get_UsePlayingPlayersOnly();  // RVA: 0x844C80
        void set_UsePlayingPlayersOnly(bool value);  // RVA: 0x844F10
        System.Collections.Generic.List<Rewired.Components.PlayerMouse> get_PlayerMice();  // RVA: 0x941990
        void set_PlayerMice(System.Collections.Generic.List<Rewired.Components.PlayerMouse> value);  // RVA: 0x941F30
        bool get_MoveOneElementPerAxisPress();  // RVA: 0x941980
        void set_MoveOneElementPerAxisPress(bool value);  // RVA: 0x941F20
        bool get_allowMouseInput();  // RVA: 0x941AF0
        void set_allowMouseInput(bool value);  // RVA: 0x9423A0
        bool get_allowMouseInputIfTouchSupported();  // RVA: 0x941AE0
        void set_allowMouseInputIfTouchSupported(bool value);  // RVA: 0x942390
        bool get_allowTouchInput();  // RVA: 0x941B00
        void set_allowTouchInput(bool value);  // RVA: 0x9423B0
        bool get_deselectIfBackgroundClicked();  // RVA: 0x941B30
        void set_deselectIfBackgroundClicked(bool value);  // RVA: 0x9424D0
        bool get_deselectBeforeSelecting();  // RVA: 0x941B20
        void set_deselectBeforeSelecting(bool value);  // RVA: 0x9424C0
        bool get_SetActionsById();  // RVA: 0x941A80
        void set_SetActionsById(bool value);  // RVA: 0x9420A0
        int32_t get_HorizontalActionId();  // RVA: 0x941970
        void set_HorizontalActionId(int32_t value);  // RVA: 0x941DE0
        int32_t get_VerticalActionId();  // RVA: 0x941AC0
        void set_VerticalActionId(int32_t value);  // RVA: 0x942240
        int32_t get_SubmitActionId();  // RVA: 0x941A90
        void set_SubmitActionId(int32_t value);  // RVA: 0x9420C0
        int32_t get_CancelActionId();  // RVA: 0x941960
        void set_CancelActionId(int32_t value);  // RVA: 0x941CA0
        bool get_isMouseSupported();  // RVA: 0x941B60
        bool get_isTouchAllowed();  // RVA: 0x941B00
        bool get_allowActivationOnMobileDevice();  // RVA: 0x941AD0
        void set_allowActivationOnMobileDevice(bool value);  // RVA: 0x942380
        bool get_forceModuleActive();  // RVA: 0x941AD0
        void set_forceModuleActive(bool value);  // RVA: 0x942380
        float get_inputActionsPerSecond();  // RVA: 0x941B50
        void set_inputActionsPerSecond(float value);  // RVA: 0x9425E0
        float get_repeatDelay();  // RVA: 0x941C80
        void set_repeatDelay(float value);  // RVA: 0x9425F0
        Il2CppString* get_horizontalAxis();  // RVA: 0x941B40
        void set_horizontalAxis(Il2CppString* value);  // RVA: 0x9424E0
        Il2CppString* get_verticalAxis();  // RVA: 0x901A90
        void set_verticalAxis(Il2CppString* value);  // RVA: 0x942700
        Il2CppString* get_submitButton();  // RVA: 0x941C90
        void set_submitButton(Il2CppString* value);  // RVA: 0x942600
        Il2CppString* get_cancelButton();  // RVA: 0x941B10
        void set_cancelButton(Il2CppString* value);  // RVA: 0x9423C0
        void .ctor();  // RVA: 0x941690
        void Awake();  // RVA: 0x93C5B0
        void UpdateModule();  // RVA: 0x941550
        bool IsModuleSupported();  // RVA: 0x86F510
        bool ShouldActivateModule();  // RVA: 0x940C80
        void ActivateModule();  // RVA: 0x93C4D0
        void DeactivateModule();  // RVA: 0x93C980
        void Process();  // RVA: 0x93F5F0
        bool ProcessTouchEvents();  // RVA: 0x93E4B0
        void ProcessTouchPress(PointerEventData* pointerEvent, bool pressed, bool released);  // RVA: 0x93EE40
        bool SendSubmitEventToSelectedObject();  // RVA: 0x93FD30
        Vector2 GetRawMoveVector();  // RVA: 0x93CE10
        bool SendMoveEventToSelectedObject();  // RVA: 0x93F9A0
        void CheckButtonOrKeyMovement(bool downHorizontal, bool downVertical);  // RVA: 0x93C690
        void ProcessMouseEvents();  // RVA: 0x93DCC0
        void ProcessMouseEvent(int32_t playerId, int32_t pointerIndex);  // RVA: 0x93D8C0
        bool SendUpdateEventToSelectedObject();  // RVA: 0x93FFA0
        void ProcessMousePress(MouseButtonEventData* data);  // RVA: 0x93DE20
        void HandleMouseTouchDeselectionOnSelectionChanged(GameObject* currentOverGo, BaseEventData* pointerEvent);  // RVA: 0x93D1B0
        void OnApplicationFocus(bool hasFocus);  // RVA: 0x93D770
        bool ShouldIgnoreEventsOnNoFocus();  // RVA: 0x941490
        void OnDestroy();  // RVA: 0x93D780
        bool IsDefaultPlayer(int32_t playerId);  // RVA: 0x93D5A0
        void InitializeRewired();  // RVA: 0x93D3D0
        void SetupRewiredVars();  // RVA: 0x9405F0
        void SetUpRewiredPlayerMice();  // RVA: 0x940450
        void SetUpRewiredActions();  // RVA: 0x9400F0
        bool GetButton(Player* player, int32_t actionId);  // RVA: 0x93CBC0
        bool GetButtonDown(Player* player, int32_t actionId);  // RVA: 0x93CB80
        bool GetNegativeButton(Player* player, int32_t actionId);  // RVA: 0x93CDD0
        bool GetNegativeButtonDown(Player* player, int32_t actionId);  // RVA: 0x93CD90
        float GetAxis(Player* player, int32_t actionId);  // RVA: 0x93CB40
        void CheckEditorRecompile();  // RVA: 0x93C840
        void OnEditorRecompile();  // RVA: 0x93D890
        void ClearRewiredVars();  // RVA: 0x93C8F0
        bool DidAnyMouseMove();  // RVA: 0x93C9A0
        bool GetMouseButtonDownOnAnyMouse(int32_t buttonIndex);  // RVA: 0x93CC00
        void OnRewiredInitialized();  // RVA: 0x93D8A0
        void OnRewiredShutDown();  // RVA: 0x93D8B0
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
    void .ctor();  // RVA: 0x94AE70
    int32_t get_id();  // RVA: 0x82BFE0
    void set_id(int32_t value);  // RVA: 0x94AEB0
    ControllerType get_type();  // RVA: 0x82BD30
    void set_type(ControllerType value);  // RVA: 0x94AEC0
    int32_t get_idPrev();  // RVA: 0x830D70
    ControllerType get_typePrev();  // RVA: 0x84FEA0
    bool get_hasSelection();  // RVA: 0x94AEA0
    void Set(int32_t id, ControllerType type);  // RVA: 0x94AE50
    void Clear();  // RVA: 0x94AE30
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
    float get_busyTimer();  // RVA: 0x94E460
    bool get_enabled();  // RVA: 0x8EC0C0
    void set_enabled(bool value);  // RVA: 0x94E4C0
    DialogType get_type();  // RVA: 0x94E4B0
    void set_type(DialogType value);  // RVA: 0x94E520
    bool get_busy();  // RVA: 0x94E4A0
    void .ctor();  // RVA: 0x94E380
    void StartModal(int32_t queueActionId, DialogType type, WindowProperties windowProperties, System.Action<System.Int32,Rewired.Demos.ControlRemappingDemo1.UserResponse> resultCallback);  // RVA: 0x94E150
    void StartModal(int32_t queueActionId, DialogType type, WindowProperties windowProperties, System.Action<System.Int32,Rewired.Demos.ControlRemappingDemo1.UserResponse> resultCallback, float openBusyDelay);  // RVA: 0x94E090
    void Update();  // RVA: 0x94E220
    void Draw();  // RVA: 0x94DEB0
    void DrawConfirmButton();  // RVA: 0x94DA80
    void DrawConfirmButton(Il2CppString* title);  // RVA: 0x94DD20
    void DrawConfirmButton(UserResponse response);  // RVA: 0x94DBF0
    void DrawConfirmButton(UserResponse response, Il2CppString* title);  // RVA: 0x94D970
    void DrawCancelButton();  // RVA: 0x94D6B0
    void DrawCancelButton(Il2CppString* title);  // RVA: 0x94D820
    void Confirm();  // RVA: 0x94D640
    void Confirm(UserResponse response);  // RVA: 0x94D5D0
    void Cancel();  // RVA: 0x94D510
    void DrawWindow(int32_t windowId);  // RVA: 0x94DE70
    void UpdateTimers();  // RVA: 0x94E1E0
    void StartBusyTimer(float time);  // RVA: 0x94E060
    void Close();  // RVA: 0x94D580
    void StateChanged(float delay);  // RVA: 0x94E060
    void Reset();  // RVA: 0x94E040
    void ResetTimers();  // RVA: 0x94E030
    void FullReset();  // RVA: 0x94DFF0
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
    int32_t get_id();  // RVA: 0x82BFE0
    void set_id(int32_t value);  // RVA: 0x82BFF0
    QueueActionType get_queueActionType();  // RVA: 0x830D70
    void set_queueActionType(QueueActionType value);  // RVA: 0x84FEB0
    State get_state();  // RVA: 0x82BD30
    void set_state(State value);  // RVA: 0x82BE60
    UserResponse get_response();  // RVA: 0x84FEA0
    void set_response(UserResponse value);  // RVA: 0x84FEC0
    static int32_t get_nextId();  // RVA: 0x959BB0
    void .ctor(QueueActionType queueActionType);  // RVA: 0x959B50
    void Confirm(UserResponse response);  // RVA: 0x959B40
    void Cancel();  // RVA: 0x959B30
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
    int32_t get_playerId();  // RVA: 0x827A80
    void set_playerId(int32_t value);  // RVA: 0x8288E0
    int32_t get_joystickId();  // RVA: 0x827A70
    void set_joystickId(int32_t value);  // RVA: 0x8288D0
    bool get_assign();  // RVA: 0x82D2A0
    void set_assign(bool value);  // RVA: 0x82D2B0
    void .ctor(int32_t newPlayerId, int32_t joystickId, bool assign);  // RVA: 0x9538B0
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
    ElementAssignmentChangeType get_changeType();  // RVA: 0x827A80
    void set_changeType(ElementAssignmentChangeType value);  // RVA: 0x8288E0
    Context* get_context();  // RVA: 0x827A60
    void set_context(Context* value);  // RVA: 0x84D810
    void .ctor(ElementAssignmentChangeType changeType, Context* context);  // RVA: 0x950860
    void .ctor(ElementAssignmentChange* other);  // RVA: 0x9508E0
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
    int32_t get_joystickId();  // RVA: 0x827A80
    void set_joystickId(int32_t value);  // RVA: 0x8288E0
    Il2CppString* get_joystickName();  // RVA: 0x827A60
    void set_joystickName(Il2CppString* value);  // RVA: 0x84D810
    void .ctor(int32_t joystickId, Il2CppString* joystickName);  // RVA: 0x951510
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
    Player* get_player();  // RVA: 0x826C00
    void set_player(Player* value);  // RVA: 0x829B90
    ControllerType get_controllerType();  // RVA: 0x82D910
    void set_controllerType(ControllerType value);  // RVA: 0x909DB0
    Joystick* get_joystick();  // RVA: 0x8256D0
    void set_joystick(Joystick* value);  // RVA: 0x8288C0
    CalibrationMap* get_calibrationMap();  // RVA: 0x825690
    void set_calibrationMap(CalibrationMap* value);  // RVA: 0x836FC0
    void .ctor(Player* player, Joystick* joystick, CalibrationMap* calibrationMap);  // RVA: 0x94AC70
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
        void Awake();  // RVA: 0x928500
        void OnEnable();  // RVA: 0x92E4C0
        void OnDisable();  // RVA: 0x92E4A0
        void Initialize();  // RVA: 0x92DB10
        void Setup();  // RVA: 0x930420
        void Subscribe();  // RVA: 0x92E4C0
        void Unsubscribe();  // RVA: 0x92E4A0
        void OnGUI();  // RVA: 0x92E5C0
        void HandleMenuControl();  // RVA: 0x92D730
        void Close();  // RVA: 0x9286B0
        void Open();  // RVA: 0x92E9A0
        void DrawInitialScreen();  // RVA: 0x92B9F0
        void DrawPage();  // RVA: 0x92CEB0
        void DrawPlayerSelector();  // RVA: 0x92D0B0
        void DrawMouseAssignment();  // RVA: 0x92CA40
        void DrawJoystickSelector();  // RVA: 0x92BD00
        void DrawControllerSelector();  // RVA: 0x92AB20
        void DrawCalibrateButton();  // RVA: 0x928C20
        void DrawMapCategories();  // RVA: 0x92C290
        void DrawCategoryActions();  // RVA: 0x929D50
        void DrawActionAssignmentButton(int32_t playerId, InputAction* action, AxisRange actionRange, ControllerSelection* controller, ControllerMap* controllerMap, ActionElementMap* elementMap);  // RVA: 0x928830
        void DrawInvertButton(int32_t playerId, InputAction* action, Pole actionAxisContribution, ControllerSelection* controller, ControllerMap* controllerMap, ActionElementMap* elementMap);  // RVA: 0x92BC30
        void DrawAddActionMapButton(int32_t playerId, InputAction* action, AxisRange actionRange, ControllerSelection* controller, ControllerMap* controllerMap);  // RVA: 0x928A50
        void ShowDialog();  // RVA: 0x930570
        void DrawModalWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C950
        void DrawModalWindow_OkayOnly(Il2CppString* title, Il2CppString* message);  // RVA: 0x92C870
        void DrawElementAssignmentWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92B550
        void DrawElementAssignmentProtectedConflictWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92B3D0
        void DrawElementAssignmentNormalConflictWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92B220
        void DrawReassignOrRemoveElementAssignmentWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92D4F0
        void DrawFallbackJoystickIdentificationWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x92B7C0
        void DrawCalibrationWindow(Il2CppString* title, Il2CppString* message);  // RVA: 0x928F50
        void DialogResultCallback(int32_t queueActionId, UserResponse response);  // RVA: 0x9286D0
        Rect GetScreenCenteredRect(float width, float height);  // RVA: 0x92D690
        void EnqueueAction(QueueEntry* entry);  // RVA: 0x92D600
        void ProcessQueue();  // RVA: 0x92FAB0
        bool ProcessJoystickAssignmentChange(JoystickAssignmentChange* entry);  // RVA: 0x92F740
        bool ProcessElementAssignmentChange(ElementAssignmentChange* entry);  // RVA: 0x92F050
        bool ProcessRemoveOrReassignElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x92FFB0
        bool ProcessRemoveElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x92FD10
        bool ProcessAddOrReplaceElementAssignment(ElementAssignmentChange* entry);  // RVA: 0x92E9B0
        bool ProcessElementAssignmentConflictCheck(ElementAssignmentChange* entry);  // RVA: 0x92F100
        bool ProcessFallbackJoystickIdentification(FallbackJoystickIdentification* entry);  // RVA: 0x92F4D0
        bool ProcessCalibration(Calibration* entry);  // RVA: 0x92EDC0
        void PlayerSelectionChanged();  // RVA: 0x928580
        void ControllerSelectionChanged();  // RVA: 0x9285C0
        void ClearControllerSelection();  // RVA: 0x928580
        void ClearMapSelection();  // RVA: 0x9285C0
        void ResetAll();  // RVA: 0x9302B0
        void ClearWorkingVars();  // RVA: 0x9285E0
        void SetGUIStateStart();  // RVA: 0x930360
        void SetGUIStateEnd();  // RVA: 0x9302E0
        void JoystickConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x92DD20
        void JoystickPreDisconnect(ControllerStatusChangedEventArgs* args);  // RVA: 0x92E100
        void JoystickDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x92E090
        void OnConflictFound(ConflictFoundEventData* data);  // RVA: 0x8288C0
        void OnStopped(StoppedEventData* data);  // RVA: 0x92E980
        void IdentifyAllJoysticks();  // RVA: 0x92D850
        void CheckRecompile();  // RVA: 0x828640
        void RecompileWindow(int32_t windowId);  // RVA: 0x828640
        void .ctor();  // RVA: 0x930590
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
        void Awake();  // RVA: 0x94CA50
        void Update();  // RVA: 0x94CC60
        void OnInputUpdate();  // RVA: 0x94CBD0
        void .ctor();  // RVA: 0x94CEC0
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
        void Awake();  // RVA: 0x94BBA0
        void Initialize();  // RVA: 0x94BDA0
        void Update();  // RVA: 0x94C9B0
        void OnInputSourceUpdate();  // RVA: 0x94C110
        void GetSourceAxisValues();  // RVA: 0x94BC60
        void GetSourceButtonValues();  // RVA: 0x94BD20
        void SetControllerAxisValues();  // RVA: 0x94C8B0
        void SetControllerButtonValues();  // RVA: 0x94C930
        float GetAxisValueCallback(int32_t index);  // RVA: 0x94BBE0
        bool GetButtonValueCallback(int32_t index);  // RVA: 0x94BC20
        void .ctor();  // RVA: 0x825E20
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
        Player* get_player();  // RVA: 0x94C830
        void Awake();  // RVA: 0x94C360
        void Update();  // RVA: 0x94C3B0
        void .ctor();  // RVA: 0x94C810
    };

    // Namespace: Rewired.Demos
    class TouchButtonExample : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        bool allowMouseControl; // 0x0020
        bool <isPressed>k__BackingField; // 0x0021
    
        // Methods
        bool get_isPressed();  // RVA: 0x909D90
        void set_isPressed(bool value);  // RVA: 0x909DD0
        void Awake();  // RVA: 0x95E430
        void Restart();  // RVA: 0x95E470
        void UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown(PointerEventData* eventData);  // RVA: 0x95E480
        void UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp(PointerEventData* eventData);  // RVA: 0x95E4C0
        static bool IsMousePointerId(int32_t id);  // RVA: 0x95E450
        void .ctor();  // RVA: 0x84D180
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
        Vector2 get_position();  // RVA: 0x95EA20
        void set_position(Vector2 value);  // RVA: 0x95EA40
        void Start();  // RVA: 0x95E5C0
        void Update();  // RVA: 0x95E9A0
        void Restart();  // RVA: 0x95E500
        void StoreOrigValues();  // RVA: 0x95E5F0
        void UpdateValue(Vector3 value);  // RVA: 0x95E950
        void UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown(PointerEventData* eventData);  // RVA: 0x95E8B0
        void UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp(PointerEventData* eventData);  // RVA: 0x95E900
        void UnityEngine.EventSystems.IDragHandler.OnDrag(PointerEventData* eventData);  // RVA: 0x95E6E0
        static bool IsMousePointerId(int32_t id);  // RVA: 0x95E450
        void .ctor();  // RVA: 0x95EA00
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
    void .ctor();  // RVA: 0x95EA50
};

// Namespace: <global>
class <>c__DisplayClass20_0
{
public:
    uint8_t pad_0000[0x10]; // 0x0000
    int32_t touchId; // 0x0010

    // Methods
    void .ctor();  // RVA: 0x82C3F0
    bool <HandleTouchpad>b__0(Touch* x);  // RVA: 0x95F130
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
        Player* get_player();  // RVA: 0x950220
        void Awake();  // RVA: 0x94E580
        void Update();  // RVA: 0x94FA70
        void OnGUI();  // RVA: 0x94EF50
        void ResetOrientation();  // RVA: 0x94F630
        void SetRandomLightColor();  // RVA: 0x94F6E0
        void StartLightFlash();  // RVA: 0x94F900
        void StopLightFlash();  // RVA: 0x94F9C0
        IDualShock4Extension* GetFirstDS4(Player* player);  // RVA: 0x94E590
        void InitializeTouchObjects();  // RVA: 0x94ECE0
        void HandleTouchpad(IDualShock4Extension* ds4);  // RVA: 0x94E7A0
        void .ctor();  // RVA: 0x825E20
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
        void Awake();  // RVA: 0x950280
        void Initialize();  // RVA: 0x950370
        void Update();  // RVA: 0x9506B0
        void GetInput();  // RVA: 0x9502D0
        void ProcessInput();  // RVA: 0x9503F0
        void .ctor();  // RVA: 0x950840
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
        void Awake();  // RVA: 0x950DC0
        void JoystickConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x951200
        void JoystickDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x951200
        void IdentifyAllJoysticks();  // RVA: 0x9510D0
        void SetInputDelay();  // RVA: 0x9514E0
        void OnGUI();  // RVA: 0x951210
        void DrawDialogWindow(int32_t windowId);  // RVA: 0x950EC0
        void Reset();  // RVA: 0x9514B0
        void .ctor();  // RVA: 0x825E20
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
        void Awake();  // RVA: 0x956260
        void Update();  // RVA: 0x9569E0
        void OnDestroy();  // RVA: 0x956830
        void CreateClickEffect(Color color);  // RVA: 0x956660
        void OnScreenPositionChanged(Vector2 position);  // RVA: 0x956930
        void .ctor();  // RVA: 0x956C30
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
        void Log(Il2CppString* o);  // RVA: 0x956E90
        void Update();  // RVA: 0x958350
        void OnPointerEnter(PointerEventData* eventData);  // RVA: 0x957B00
        void OnPointerExit(PointerEventData* eventData);  // RVA: 0x957D00
        void OnPointerUp(PointerEventData* eventData);  // RVA: 0x957F00
        void OnPointerDown(PointerEventData* eventData);  // RVA: 0x9578B0
        void OnPointerClick(PointerEventData* eventData);  // RVA: 0x957660
        void OnScroll(PointerEventData* eventData);  // RVA: 0x958150
        void OnBeginDrag(PointerEventData* eventData);  // RVA: 0x956F70
        void OnDrag(PointerEventData* eventData);  // RVA: 0x9571C0
        void OnEndDrag(PointerEventData* eventData);  // RVA: 0x957410
        static Il2CppString* GetSourceName(PlayerPointerEventData* playerEventData);  // RVA: 0x956D60
        void .ctor();  // RVA: 0x958530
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
        bool get_autoSort();  // RVA: 0x909D90
        void set_autoSort(bool value);  // RVA: 0x95F700
        void Awake();  // RVA: 0x95F280
        void Update();  // RVA: 0x95F660
        void OnTransformParentChanged();  // RVA: 0x95F430
        void OnCanvasGroupChanged();  // RVA: 0x95F430
        void OnScreenPositionChanged(Vector2 screenPosition);  // RVA: 0x95F4B0
        void GetDependencies();  // RVA: 0x95F3C0
        void .ctor();  // RVA: 0x95F6F0
    };

    // Namespace: Rewired.Demos
    class PressAnyButtonToJoinExample_Assigner : public MonoBehaviour
    {
    public:
    
        // Methods
        void Update();  // RVA: 0x9588C0
        void AssignJoysticksToPlayers();  // RVA: 0x9585B0
        Player* FindPlayerWithoutJoystick();  // RVA: 0x9587A0
        bool DoAllPlayersHaveJoysticks();  // RVA: 0x958780
        void .ctor();  // RVA: 0x825E20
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
        Player* get_player();  // RVA: 0x958E90
        void OnEnable();  // RVA: 0x958A20
        void Update();  // RVA: 0x958D30
        void GetInput();  // RVA: 0x958960
        void ProcessInput();  // RVA: 0x958A70
        void .ctor();  // RVA: 0x950840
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
    void .ctor(int32_t rewiredPlayerId, int32_t gamePlayerId);  // RVA: 0x956220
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
        static Player* GetRewiredPlayer(int32_t gamePlayerId);  // RVA: 0x9592B0
        void Awake();  // RVA: 0x959200
        void Update();  // RVA: 0x959500
        void AssignNextPlayer(int32_t rewiredPlayerId);  // RVA: 0x958F60
        int32_t GetNextGamePlayerId();  // RVA: 0x9592A0
        void .ctor();  // RVA: 0x9595E0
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
        Player* get_player();  // RVA: 0x959B20
        void OnEnable();  // RVA: 0x9596B0
        void Update();  // RVA: 0x9599C0
        void GetInput();  // RVA: 0x9595F0
        void ProcessInput();  // RVA: 0x959700
        void .ctor();  // RVA: 0x950840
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
        void Start();  // RVA: 0x94ABC0
        void Update();  // RVA: 0x94AC00
        void .ctor();  // RVA: 0x84E7C0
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
    void .ctor();  // RVA: 0x82C3F0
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
    void .ctor();  // RVA: 0x82C3F0
    void <RedrawUI>b__0();  // RVA: 0x95F100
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
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x95EA60
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x95EDE0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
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
        Player* get_player();  // RVA: 0x95C2F0
        void OnEnable();  // RVA: 0x95B610
        void OnDisable();  // RVA: 0x95B5B0
        void RedrawUI();  // RVA: 0x95BCF0
        void ClearUI();  // RVA: 0x95AA50
        void InitializeUI();  // RVA: 0x95ADD0
        void CreateUIRow(InputAction* action, AxisRange actionRange, Il2CppString* label);  // RVA: 0x95AB40
        void OnInputFieldClicked(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95B8D0
        IEnumerator* StartListeningDelayed(int32_t index, ControllerMap* keyboardMap, ControllerMap* mouseMap, int32_t actionElementMapToReplaceId);  // RVA: 0x95C150
        void OnInputMapped(InputMappedEventData* data);  // RVA: 0x95BB80
        void OnStopped(StoppedEventData* data);  // RVA: 0x95BC10
        void .ctor();  // RVA: 0x95C210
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
    void .ctor();  // RVA: 0x82C3F0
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
    void .ctor();  // RVA: 0x82C3F0
    void <RedrawUI>b__0();  // RVA: 0x95F150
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
    void .ctor(int32_t <>1__state);  // RVA: 0x84F760
    void System.IDisposable.Dispose();  // RVA: 0x828640
    bool MoveNext();  // RVA: 0x95EE20
    Il2CppObject* System.Collections.Generic.IEnumerator<System.Object>.get_Current();  // RVA: 0x8278C0
    void System.Collections.IEnumerator.Reset();  // RVA: 0x95F0C0
    Il2CppObject* System.Collections.IEnumerator.get_Current();  // RVA: 0x8278C0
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
        Player* get_player();  // RVA: 0x95DD60
        ControllerMap* get_controllerMap();  // RVA: 0x95DBD0
        Controller* get_controller();  // RVA: 0x95DCE0
        void OnEnable();  // RVA: 0x95CFE0
        void OnDisable();  // RVA: 0x95CEF0
        void RedrawUI();  // RVA: 0x95D400
        void ClearUI();  // RVA: 0x95C350
        void InitializeUI();  // RVA: 0x95C6F0
        void CreateUIRow(InputAction* action, AxisRange actionRange, Il2CppString* label);  // RVA: 0x95C460
        void SetSelectedController(ControllerType controllerType);  // RVA: 0x95D900
        void OnControllerSelected(int32_t controllerType);  // RVA: 0x95CEE0
        void OnInputFieldClicked(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95D230
        IEnumerator* StartListeningDelayed(int32_t index, int32_t actionElementMapToReplaceId);  // RVA: 0x95DA90
        void OnControllerChanged(ControllerStatusChangedEventArgs* args);  // RVA: 0x95CED0
        void OnInputMapped(InputMappedEventData* data);  // RVA: 0x95D310
        void OnStopped(StoppedEventData* data);  // RVA: 0x95D320
        void .ctor();  // RVA: 0x95DB20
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
        void Awake();  // RVA: 0x94B010
        void Activate(float amount);  // RVA: 0x94AED0
        void Deactivate();  // RVA: 0x94B090
        void RedrawImage();  // RVA: 0x94B100
        void .ctor();  // RVA: 0x94B160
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
        bool get_hasEffects();  // RVA: 0x94BB10
        void Awake();  // RVA: 0x94B4C0
        void Activate(float amount);  // RVA: 0x94B180
        void Deactivate();  // RVA: 0x94B740
        void SetLabel(Il2CppString* text, AxisRange labelType);  // RVA: 0x94B930
        void ClearLabels();  // RVA: 0x94B550
        void RedrawImage();  // RVA: 0x94B8F0
        void .ctor();  // RVA: 0x94BAB0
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
    Vector2 get_position();  // RVA: 0x95E1A0
    void set_position(Vector2 value);  // RVA: 0x95E280
    void .ctor(RectTransform* transform, int32_t xAxisElementId, int32_t yAxisElementId);  // RVA: 0x95E0D0
    void Reset();  // RVA: 0x95DE60
    bool ContainsElement(int32_t elementId);  // RVA: 0x95DDC0
    void SetAxisPosition(int32_t elementId, float value);  // RVA: 0x95DEF0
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
    void .ctor(int32_t id, ControllerUIElement* element);  // RVA: 0x95F240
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
        Player* get_player();  // RVA: 0x9537A0
        void Awake();  // RVA: 0x951960
        void Start();  // RVA: 0x953590
        void OnDestroy();  // RVA: 0x9534C0
        void Update();  // RVA: 0x953630
        void DrawActiveElements();  // RVA: 0x952770
        void ActivateElements(Player* player, int32_t actionId);  // RVA: 0x951590
        void DrawLabels();  // RVA: 0x952EA0
        void DrawLabels(Player* player, InputAction* action);  // RVA: 0x953140
        void DrawLabel(ControllerUIElement* uiElement, InputAction* action, ControllerMap* controllerMap, IControllerTemplate* template, IControllerTemplateElement* element);  // RVA: 0x952AE0
        Stick* GetStick(int32_t elementId);  // RVA: 0x953390
        void OnControllerConnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x9534B0
        void OnControllerDisconnected(ControllerStatusChangedEventArgs* args);  // RVA: 0x9534B0
        void .ctor();  // RVA: 0x9536D0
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
        void .ctor();  // RVA: 0x82E180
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
    void .ctor();  // RVA: 0x82C3F0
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
        Platform* GetPlatformMap(int32_t customPlatformId, Guid hardwareTypeGuid);  // RVA: 0x94D150
        CustomPlatformHardwareJoystickMapPlatformDataSet* GetPlatformDataSet(int32_t customPlatformId);  // RVA: 0x94CED0
        static Platform* GetPlatformMap(CustomPlatformHardwareJoystickMapPlatformDataSet* platformDataSet, Guid hardwareTypeGuid);  // RVA: 0x94CFB0
        void .ctor();  // RVA: 0x82C3F0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class CustomPlatformManager : public MonoBehaviour
    {
    public:
        uint8_t pad_0000[0x20]; // 0x0000
        CustomPlatformHardwareJoystickMapProvider* mapProvider; // 0x0020
    
        // Methods
        CustomPlatformInitOptions* GetCustomPlatformInitOptions();  // RVA: 0x94D3F0
        void .ctor();  // RVA: 0x825E20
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
    void .ctor(Joystick* sourceJoystick);  // RVA: 0x84F680
};

namespace Rewired.Demos.CustomPlatform
{

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformControllerExtension : public CustomControllerExtension
    {
    public:
    
        // Methods
        void .ctor(Joystick* sourceJoystick);  // RVA: 0x955070
        void .ctor(MyPlatformControllerExtension* other);  // RVA: 0x9550F0
        Extension* ShallowCopy();  // RVA: 0x954F10
        int32_t get_vibrationMotorCount();  // RVA: 0x955100
        void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x954B40
        void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x954A70
        void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x954E40
        void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x954D60
        float GetVibration(int32_t motorIndex);  // RVA: 0x9549E0
        void StopVibration();  // RVA: 0x954F70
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
    Il2CppObject* CreateInstance();  // RVA: 0x956100
    void .ctor();  // RVA: 0x956170
};

// Namespace: <global>
class PlatformMap : public PlatformMapBase
{
public:
    uint8_t pad_0000[0x38]; // 0x0000
    PlatformMapBase[][] variants; // 0x0038

    // Methods
    System.Collections.Generic.IList<Rewired.Data.Mapping.HardwareJoystickMap.Platform> GetVariants();  // RVA: 0x825690
    Il2CppObject* CreateInstance();  // RVA: 0x9561B0
    void .ctor();  // RVA: 0x956170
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
    bool Matches(Il2CppObject* customIdentifier);  // RVA: 0x954940
    Il2CppObject* CreateInstance();  // RVA: 0x954870
    void DeepClone(Il2CppObject* destination);  // RVA: 0x9548C0
    void .ctor();  // RVA: 0x9549D0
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
        Platform* GetPlatformMap();  // RVA: 0x826C00
        void .ctor();  // RVA: 0x955110
    };

} // namespace Rewired.Demos.CustomPlatform

// Namespace: <global>
class Joystick : public Joystick
{
public:
    uint8_t pad_0000[0x90]; // 0x0000
    Joystick* _sourceJoystick; // 0x0090

    // Methods
    Joystick* get_sourceJoystick();  // RVA: 0x8448D0
    void .ctor(Joystick* sourceJoystick);  // RVA: 0x9546A0
    void Update();  // RVA: 0x954500
    int32_t get_vibrationMotorCount();  // RVA: 0x954830
    void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x953AC0
    void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x953A90
    void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x954020
    void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x953A50
    float GetVibration(int32_t motorIndex);  // RVA: 0x953A30
    void StopVibration();  // RVA: 0x954410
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
        bool get_isReady();  // RVA: 0x955AB0
        void .ctor(CustomPlatformConfigVars* configVars);  // RVA: 0x9558A0
        void OnInitialize();  // RVA: 0x955720
        void Update();  // RVA: 0x955750
        void MonitorDeviceChanges();  // RVA: 0x9552C0
        void Dispose(bool disposing);  // RVA: 0x9552A0
        static bool ContainsJoystickBySystemId(System.Collections.Generic.IList<Rewired.Platforms.Custom.CustomInputSource.Joystick> joysticks, int64_t systemId);  // RVA: 0x955120
        static bool ContainsSystemJoystickBySystemId(System.Collections.Generic.IList<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> systemJoysticks, int64_t systemId);  // RVA: 0x9551F0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformUnifiedKeyboardSource : public CustomPlatformUnifiedKeyboardSource
    {
    public:
        // Static fields
        // static KeyboardKeyCode[][] keyCodes;
    
    
        // Methods
        void OnInitialize();  // RVA: 0x955AC0
        void Update();  // RVA: 0x955CB0
        void .ctor();  // RVA: 0x955EC0
        static void .cctor();  // RVA: 0x955DA0
    };

    // Namespace: Rewired.Demos.CustomPlatform
    class MyPlatformUnifiedMouseSource : public CustomPlatformUnifiedMouseSource
    {
    public:
    
        // Methods
        Vector2 get_mousePosition();  // RVA: 0x9560D0
        void Update();  // RVA: 0x955ED0
        void .ctor();  // RVA: 0x9560C0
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
    void .ctor(int64_t systemId, Il2CppString* deviceName, int32_t axisCount, int32_t buttonCount);  // RVA: 0x954770
    bool GetButtonValue(int32_t index);  // RVA: 0x953A00
    float GetAxisValue(int32_t index);  // RVA: 0x953940
    int32_t get_vibrationMotorCount();  // RVA: 0x954850
    void set_vibrationMotorCount(int32_t value);  // RVA: 0x954860
    void SetVibration(int32_t motorIndex, float motorLevel);  // RVA: 0x954050
    void SetVibration(int32_t motorIndex, float motorLevel, float duration);  // RVA: 0x953E40
    void SetVibration(int32_t motorIndex, float motorLevel, bool stopOtherMotors);  // RVA: 0x953C50
    void SetVibration(int32_t motorIndex, float motorLevel, float duration, bool stopOtherMotors);  // RVA: 0x9541D0
    float GetVibration(int32_t motorIndex);  // RVA: 0x902CE0
    void StopVibration();  // RVA: 0x954490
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
        void .ctor();  // RVA: 0x95FF30
        void Update();  // RVA: 0x95F740
        System.Collections.Generic.IList<Rewired.Demos.CustomPlatform.UnityInputJoystickSource.Joystick> GetJoysticks();  // RVA: 0x827A60
        void CheckForJoystickChanges();  // RVA: 0x95F740
        bool DidJoysticksChange();  // RVA: 0x95F890
        void RefreshJoysticks();  // RVA: 0x95F950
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
        Player* get_player();  // RVA: 0x960680
        void Update();  // RVA: 0x960190
        void StopVibration();  // RVA: 0x960100
        void SetVibration(int32_t motorIndex, float value);  // RVA: 0x960040
        void .ctor();  // RVA: 0x960620
        static void .cctor();  // RVA: 0x960500
    };

} // namespace Rewired.Demos.CustomPlatform

namespace I2.Loc
{

    // Namespace: I2.Loc
    class CallbackNotification : public MonoBehaviour
    {
    public:
    
        // Methods
        void OnModifyLocalization();  // RVA: 0x94AD20
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: I2.Loc
    class Example_ChangeLanguage : public MonoBehaviour
    {
    public:
    
        // Methods
        void SetLanguage_English();  // RVA: 0x950990
        void SetLanguage_French();  // RVA: 0x9509D0
        void SetLanguage_Spanish();  // RVA: 0x950A10
        void SetLanguage(Il2CppString* LangName);  // RVA: 0x950A50
        void .ctor();  // RVA: 0x825E20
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
        void Start();  // RVA: 0x950AE0
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: I2.Loc
    class GlobalParametersExample : public RegisterGlobalParameters
    {
    public:
    
        // Methods
        Il2CppString* GetParameterValue(Il2CppString* ParamName);  // RVA: 0x953800
        void .ctor();  // RVA: 0x9538A0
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
        void OnGUI();  // RVA: 0x959FF0
        void StartTranslating(Il2CppString* fromCode, Il2CppString* toCode);  // RVA: 0x95A7C0
        void OnTranslationReady(Il2CppString* Translation, Il2CppString* errorMsg);  // RVA: 0x95A730
        void ExampleMultiTranslations_Blocking();  // RVA: 0x959D90
        void ExampleMultiTranslations_Async();  // RVA: 0x959C00
        void OnMultitranslationReady(System.Collections.Generic.Dictionary<System.String,I2.Loc.TranslationQuery> dict, Il2CppString* errorMsg);  // RVA: 0x95A4F0
        bool IsWaitingForTranslation();  // RVA: 0x959FE0
        Il2CppString* GetTranslatedText();  // RVA: 0x827A60
        void SetOriginalText(Il2CppString* text);  // RVA: 0x829B90
        void .ctor();  // RVA: 0x95A890
    };

    // Namespace: I2.Loc
    class RegisterBundlesManager : public MonoBehaviour
    {
    public:
    
        // Methods
        void OnEnable();  // RVA: 0x95A960
        void OnDisable();  // RVA: 0x95A900
        Il2CppObject* LoadFromBundle(Il2CppString* path, Type* assetType);  // RVA: 0x82D900
        void .ctor();  // RVA: 0x825E20
    };

    // Namespace: I2.Loc
    class ToggleLanguage : public MonoBehaviour
    {
    public:
    
        // Methods
        void Start();  // RVA: 0x95E320
        void test();  // RVA: 0x95E370
        void .ctor();  // RVA: 0x825E20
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

