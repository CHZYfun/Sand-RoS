// ============================================================
// Image: Apex.dll
// ============================================================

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
    static MonoScriptData Get();  // RVA: 0x912810
    void .ctor();  // RVA: 0x82D3F0
};

namespace RenownedGames.Apex
{

    // Namespace: RenownedGames.Apex
    class ApexAttribute : public Attribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ButtonAttribute : public MethodButtonAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ButtonHeightAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float height; // 0x0010
    
        // Methods
        void .ctor(float height);  // RVA: 0x9112B0
    };

    // Namespace: RenownedGames.Apex
    class ButtonPrefixLabelAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* label; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* label);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class ButtonStyleAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class ButtonWidthAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float width; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        TextAlignment <Alignment>k__BackingField; // 0x0014
    
        // Methods
        void .ctor(float width);  // RVA: 0x9112E0
        TextAlignment get_Alignment();  // RVA: 0x831D70
        void set_Alignment(TextAlignment value);  // RVA: 0x850EB0
    };

    // Namespace: RenownedGames.Apex
    class MethodButtonAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class RepeatButtonAttribute : public MethodButtonAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ToggleButtonAttribute : public MethodButtonAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OrderAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t order; // 0x0010
    
        // Methods
        void .ctor(int32_t order);  // RVA: 0x9117A0
    };

    // Namespace: RenownedGames.Apex
    class UseDefaultEditor : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ExperimentalAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideMonoScriptAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ObjectIconAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* path; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool hierarchyWindow; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* path);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class SearchableEditorAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ConditionAttribute : public ManipulatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppObject* arg; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
        void .ctor(Il2CppString* name, Il2CppObject* arg);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class DisableIfAttribute : public ConditionAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
        void .ctor(Il2CppString* member, Il2CppObject* comparer);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class EnableIfAttribute : public ConditionAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
        void .ctor(Il2CppString* member, Il2CppObject* comparer);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class HideIfAttribute : public ConditionAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
        void .ctor(Il2CppString* member, Il2CppObject* comparer);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class ShowIfAttribute : public ConditionAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
        void .ctor(Il2CppString* member, Il2CppObject* comparer);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class ContainerAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* Name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    struct Padding
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float top; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float bottom; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float left; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        float right; // 0x001C
        uint8_t pad_001D[0x3]; // 0x001D
        float xOffset; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float yOffset; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        float space; // 0x0028
    
        // Methods
        void .ctor(float top, float bottom, float left, float right);  // RVA: 0x912070
        void .ctor(float top, float bottom, float left, float right, float xOffset, float yOffset);  // RVA: 0x9120A0
        void .ctor(float top, float bottom, float left, float right, float xOffset, float yOffset, float space);  // RVA: 0x912030
        Rect PaddingRect(Rect source);  // RVA: 0x911FD0
        float GetHeightDifference();  // RVA: 0x911FC0
    };

    // Namespace: RenownedGames.Apex
    class FoldoutAttribute : public ContainerAttribute
    {
    public:
        uint8_t pad_0000[0x18]; // 0x0000
        Il2CppString* <Style>k__BackingField; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x84CDB0
        Il2CppString* get_Style();  // RVA: 0x8288C0
        void set_Style(Il2CppString* value);  // RVA: 0x82AB80
    };

    // Namespace: RenownedGames.Apex
    class GroupAttribute : public ContainerAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class HorizontalGroupAttribute : public ContainerAttribute
    {
    public:
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class TabGroupAttribute : public ContainerAttribute
    {
    public:
        uint8_t pad_0000[0x18]; // 0x0000
        Il2CppString* Key; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* name, Il2CppString* Id);  // RVA: 0x911310
    };

    // Namespace: RenownedGames.Apex
    class DecoratorAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    struct DecoratorSide
    {
    public:
        // Static fields
        // static DecoratorSide Top;
        // static DecoratorSide Bottom;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

    // Namespace: RenownedGames.Apex
    class FieldButtonAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Label>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        float <Height>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <Style>k__BackingField; // 0x0028
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x911360
        Il2CppString* get_Label();  // RVA: 0x8288C0
        void set_Label(Il2CppString* value);  // RVA: 0x82AB80
        float get_Height();  // RVA: 0x833620
        void set_Height(float value);  // RVA: 0x833650
        Il2CppString* get_Style();  // RVA: 0x828A60
        void set_Style(Il2CppString* value);  // RVA: 0x84E810
    };

    // Namespace: RenownedGames.Apex
    class GameObjectWithComponentAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Type* type; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Format>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        float <Height>k__BackingField; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        MessageStyle <Style>k__BackingField; // 0x0024
    
        // Methods
        void .ctor(Type* type);  // RVA: 0x9114E0
        Il2CppString* get_Format();  // RVA: 0x8288C0
        void set_Format(Il2CppString* value);  // RVA: 0x82AB80
        float get_Height();  // RVA: 0x833620
        void set_Height(float value);  // RVA: 0x833650
        MessageStyle get_Style();  // RVA: 0x828A70
        void set_Style(MessageStyle value);  // RVA: 0x8298D0
    };

    // Namespace: RenownedGames.Apex
    class HelpBoxAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* text; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        MessageStyle <Style>k__BackingField; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        float <Height>k__BackingField; // 0x001C
    
        // Methods
        void .ctor(Il2CppString* text);  // RVA: 0x911550
        MessageStyle get_Style();  // RVA: 0x82CD30
        void set_Style(MessageStyle value);  // RVA: 0x82CE60
        float get_Height();  // RVA: 0x8366C0
        void set_Height(float value);  // RVA: 0x8366F0
    };

    // Namespace: RenownedGames.Apex
    class HorizontalLineAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float height; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float r; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float g; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        float b; // 0x001C
        uint8_t pad_001D[0x3]; // 0x001D
        float a; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        float <Space>k__BackingField; // 0x0024
    
        // Methods
        void .ctor();  // RVA: 0x911590
        void .ctor(float width);  // RVA: 0x9115D0
        void .ctor(float width, float r, float g, float b, float a);  // RVA: 0x911620
        float get_Space();  // RVA: 0x8266B0
        void set_Space(float value);  // RVA: 0x826890
    };

    // Namespace: RenownedGames.Apex
    class MessageAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* text; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        float <Height>k__BackingField; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        MessageStyle <Style>k__BackingField; // 0x001C
        uint8_t pad_001D[0x3]; // 0x001D
        int32_t <FontSize>k__BackingField; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        FontStyle <FontStyle>k__BackingField; // 0x0024
        uint8_t pad_0025[0x3]; // 0x0025
        TextAnchor <Alignment>k__BackingField; // 0x0028
        uint8_t pad_0029[0x3]; // 0x0029
        bool <RichText>k__BackingField; // 0x002C
    
        // Methods
        void .ctor(Il2CppString* text);  // RVA: 0x911DE0
        float get_Height();  // RVA: 0x82C6A0
        void set_Height(float value);  // RVA: 0x82C7D0
        MessageStyle get_Style();  // RVA: 0x850EA0
        void set_Style(MessageStyle value);  // RVA: 0x850EC0
        int32_t get_FontSize();  // RVA: 0x828A80
        void set_FontSize(int32_t value);  // RVA: 0x8298E0
        FontStyle get_FontStyle();  // RVA: 0x828A70
        void set_FontStyle(FontStyle value);  // RVA: 0x8298D0
        TextAnchor get_Alignment();  // RVA: 0x82E910
        void set_Alignment(TextAnchor value);  // RVA: 0x90ADB0
        bool get_RichText();  // RVA: 0x9111A0
        void set_RichText(bool value);  // RVA: 0x9111B0
    };

    // Namespace: RenownedGames.Apex
    struct MessageStyle
    {
    public:
        // Static fields
        // static MessageStyle None;
        // static MessageStyle Info;
        // static MessageStyle Warning;
        // static MessageStyle Error;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

    // Namespace: RenownedGames.Apex
    class NotEmptyAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Format>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        float <Height>k__BackingField; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        MessageStyle <Style>k__BackingField; // 0x001C
    
        // Methods
        void .ctor();  // RVA: 0x911EC0
        Il2CppString* get_Format();  // RVA: 0x82FFD0
        void set_Format(Il2CppString* value);  // RVA: 0x82FFE0
        float get_Height();  // RVA: 0x82C6A0
        void set_Height(float value);  // RVA: 0x82C7D0
        MessageStyle get_Style();  // RVA: 0x850EA0
        void set_Style(MessageStyle value);  // RVA: 0x850EC0
    };

    // Namespace: RenownedGames.Apex
    class NotNullAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Format>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        float <Height>k__BackingField; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        MessageStyle <Style>k__BackingField; // 0x001C
    
        // Methods
        void .ctor();  // RVA: 0x911F20
        Il2CppString* get_Format();  // RVA: 0x82FFD0
        void set_Format(Il2CppString* value);  // RVA: 0x82FFE0
        float get_Height();  // RVA: 0x82C6A0
        void set_Height(float value);  // RVA: 0x82C7D0
        MessageStyle get_Style();  // RVA: 0x850EA0
        void set_Style(MessageStyle value);  // RVA: 0x850EC0
    };

    // Namespace: RenownedGames.Apex
    class ObjectPreviewAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float <Height>k__BackingField; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x911F80
        float get_Height();  // RVA: 0x82C950
        void set_Height(float value);  // RVA: 0x82C960
    };

    // Namespace: RenownedGames.Apex
    class PropertySpaceAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float space; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x9121F0
        void .ctor(float space);  // RVA: 0x9112B0
    };

    // Namespace: RenownedGames.Apex
    class RectangleSpaceAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        float <Height>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <GetHeightCallback>k__BackingField; // 0x0020
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x912210
        float get_Height();  // RVA: 0x82C6A0
        void set_Height(float value);  // RVA: 0x82C7D0
        Il2CppString* get_GetHeightCallback();  // RVA: 0x827C00
        void set_GetHeightCallback(Il2CppString* value);  // RVA: 0x82AB90
    };

    // Namespace: RenownedGames.Apex
    class TitleAttribute : public DecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* text; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool <DrawSeparator>k__BackingField; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        int32_t <FontSize>k__BackingField; // 0x001C
        uint8_t pad_001D[0x3]; // 0x001D
        float <VerticalSpace>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <Style>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        TextAnchor <Anchor>k__BackingField; // 0x0030
    
        // Methods
        void .ctor();  // RVA: 0x912750
        void .ctor(Il2CppString* text);  // RVA: 0x9127A0
        bool get_DrawSeparator();  // RVA: 0x911230
        void set_DrawSeparator(bool value);  // RVA: 0x911270
        int32_t get_FontSize();  // RVA: 0x850EA0
        void set_FontSize(int32_t value);  // RVA: 0x850EC0
        float get_VerticalSpace();  // RVA: 0x833620
        void set_VerticalSpace(float value);  // RVA: 0x833650
        Il2CppString* get_Style();  // RVA: 0x828A60
        void set_Style(Il2CppString* value);  // RVA: 0x84E810
        TextAnchor get_Anchor();  // RVA: 0x84DA40
        void set_Anchor(TextAnchor value);  // RVA: 0x911790
    };

    // Namespace: RenownedGames.Apex
    class DrawerAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class EditorMethodAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OnInspectorDisposeAttribute : public EditorMethodAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OnInspectorGUIAttribute : public EditorMethodAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OnInspectorInitializeAttribute : public EditorMethodAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OnObjectChangedAttribute : public EditorMethodAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        bool <DelayCall>k__BackingField; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x911FA0
        bool get_DelayCall();  // RVA: 0x82B1C0
        void set_DelayCall(bool value);  // RVA: 0x82B2F0
    };

    // Namespace: RenownedGames.Apex
    class OnObjectGUIChangedAttribute : public EditorMethodAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        bool <DelayCall>k__BackingField; // 0x0010
    
        // Methods
        void .ctor();  // RVA: 0x911FA0
        bool get_DelayCall();  // RVA: 0x82B1C0
        void set_DelayCall(bool value);  // RVA: 0x82B2F0
    };

    // Namespace: RenownedGames.Apex
    class ScrollableWindowAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class InlineDecoratorAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    struct InlineDecoratorSide
    {
    public:
        // Static fields
        // static InlineDecoratorSide Left;
        // static InlineDecoratorSide Right;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

    // Namespace: RenownedGames.Apex
    class InlineButtonAttribute : public InlineDecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Label>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        float <Width>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <Style>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        InlineDecoratorSide <Side>k__BackingField; // 0x0030
    
        // Methods
        void .ctor(Il2CppString* method);  // RVA: 0x911700
        Il2CppString* get_Label();  // RVA: 0x8288C0
        void set_Label(Il2CppString* value);  // RVA: 0x82AB80
        float get_Width();  // RVA: 0x833620
        void set_Width(float value);  // RVA: 0x833650
        Il2CppString* get_Style();  // RVA: 0x828A60
        void set_Style(Il2CppString* value);  // RVA: 0x84E810
        InlineDecoratorSide get_Side();  // RVA: 0x84DA40
        void set_Side(InlineDecoratorSide value);  // RVA: 0x911790
    };

    // Namespace: RenownedGames.Apex
    class PrefixAttribute : public InlineDecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* label; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Style>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        bool <BeforeField>k__BackingField; // 0x0020
    
        // Methods
        void .ctor(Il2CppString* label);  // RVA: 0x9120E0
        Il2CppString* get_Style();  // RVA: 0x8288C0
        void set_Style(Il2CppString* value);  // RVA: 0x82AB80
        bool get_BeforeField();  // RVA: 0x826810
        void set_BeforeField(bool value);  // RVA: 0x826820
    };

    // Namespace: RenownedGames.Apex
    class SuffixAttribute : public InlineDecoratorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* label; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Style>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        TextAnchor <Alignment>k__BackingField; // 0x0020
        uint8_t pad_0021[0x3]; // 0x0021
        bool <Mute>k__BackingField; // 0x0024
    
        // Methods
        void .ctor(Il2CppString* label);  // RVA: 0x9126C0
        Il2CppString* get_Style();  // RVA: 0x8288C0
        void set_Style(Il2CppString* value);  // RVA: 0x82AB80
        TextAnchor get_Alignment();  // RVA: 0x828A80
        void set_Alignment(TextAnchor value);  // RVA: 0x8298E0
        bool get_Mute();  // RVA: 0x912730
        void set_Mute(bool value);  // RVA: 0x912740
    };

    // Namespace: RenownedGames.Apex
    class SearchContent : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Image>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <Tooltip>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        bool <Hidden>k__BackingField; // 0x0028
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x9124E0
        Il2CppString* get_Image();  // RVA: 0x8288C0
        void set_Image(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_Tooltip();  // RVA: 0x827C00
        void set_Tooltip(Il2CppString* value);  // RVA: 0x82AB90
        bool get_Hidden();  // RVA: 0x82E2A0
        void set_Hidden(bool value);  // RVA: 0x82E2B0
    };

    // Namespace: RenownedGames.Apex
    class ManipulatorAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class AssetOnlyAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ColorAttribute : public ManipulatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float r; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float g; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float b; // 0x0018
        uint8_t pad_0019[0x3]; // 0x0019
        float a; // 0x001C
        uint8_t pad_001D[0x3]; // 0x001D
        ColorTarget <Target>k__BackingField; // 0x0020
    
        // Methods
        void .ctor(float r, float g, float b, float a);  // RVA: 0x82D310
        ColorTarget get_Target();  // RVA: 0x828A80
        void set_Target(ColorTarget value);  // RVA: 0x8298E0
    };

    // Namespace: RenownedGames.Apex
    struct ColorTarget
    {
    public:
        // Static fields
        // static ColorTarget Global;
        // static ColorTarget Content;
        // static ColorTarget Background;
    
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t value__; // 0x0010
    };

    // Namespace: RenownedGames.Apex
    class DisableInEditorModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class DisableInPauseModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class DisableInPlayModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideInEditorModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideInPauseModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideInPlayModeAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideLabelAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class IndentAttribute : public ManipulatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t level; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        bool <Additive>k__BackingField; // 0x0014
    
        // Methods
        void .ctor();  // RVA: 0x9116A0
        void .ctor(int32_t level);  // RVA: 0x9116D0
        bool get_Additive();  // RVA: 0x8ED0C0
        void set_Additive(bool value);  // RVA: 0x8ED0E0
    };

    // Namespace: RenownedGames.Apex
    class LabelAttribute : public ManipulatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class LabelWidthAttribute : public ManipulatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float width; // 0x0010
    
        // Methods
        void .ctor(float width);  // RVA: 0x9112B0
    };

    // Namespace: RenownedGames.Apex
    class ReadOnlyAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class SceneObjectOnlyAttribute : public ManipulatorAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class OnGUIChangedAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* method);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class GUIStyleAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class SerializeMethodAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class SerializePropertyAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class HideChildrenAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        String[][] names; // 0x0010
    
        // Methods
        void .ctor(String[][] names);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class OnValueChangedAttribute : public ApexAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* name);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class ValidatorAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class MaxArraySizeAttribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        int32_t size; // 0x0010
    
        // Methods
        void .ctor(int32_t size);  // RVA: 0x9117A0
    };

    // Namespace: RenownedGames.Apex
    class MaxValueAttribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float value; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* property; // 0x0018
    
        // Methods
        void .ctor(float value);  // RVA: 0x9112B0
        void .ctor(Il2CppString* property);  // RVA: 0x9117D0
    };

    // Namespace: RenownedGames.Apex
    class MaxVector2Attribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float x; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float y; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        Il2CppString* xProperty; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* yProperty; // 0x0020
    
        // Methods
        void .ctor(float x, float y);  // RVA: 0x911940
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty);  // RVA: 0x9118F0
        void .ctor(float x, Il2CppString* yProperty);  // RVA: 0x911880
        void .ctor(Il2CppString* xProperty, float y);  // RVA: 0x911810
    };

    // Namespace: RenownedGames.Apex
    class MaxVector3Attribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float x; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float y; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float z; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* xProperty; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* yProperty; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* zProperty; // 0x0030
    
        // Methods
        void .ctor(float x, float y, float z);  // RVA: 0x911CA0
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty, Il2CppString* zProperty);  // RVA: 0x911D70
        void .ctor(Il2CppString* xProperty, float y, float z);  // RVA: 0x911B80
        void .ctor(float x, Il2CppString* yProperty, float z);  // RVA: 0x9119C0
        void .ctor(float x, float y, Il2CppString* zProperty);  // RVA: 0x911A60
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty, float z);  // RVA: 0x911B00
        void .ctor(float x, Il2CppString* yProperty, Il2CppString* zProperty);  // RVA: 0x911CF0
        void .ctor(Il2CppString* xProperty, float y, Il2CppString* zProperty);  // RVA: 0x911C20
    };

    // Namespace: RenownedGames.Apex
    class MinValueAttribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float value; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* property; // 0x0018
    
        // Methods
        void .ctor(float value);  // RVA: 0x9112B0
        void .ctor(Il2CppString* property);  // RVA: 0x911E80
    };

    // Namespace: RenownedGames.Apex
    class MinVector2Attribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float x; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float y; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        Il2CppString* xProperty; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* yProperty; // 0x0020
    
        // Methods
        void .ctor(float x, float y);  // RVA: 0x911940
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty);  // RVA: 0x9118F0
        void .ctor(float x, Il2CppString* yProperty);  // RVA: 0x911880
        void .ctor(Il2CppString* xProperty, float y);  // RVA: 0x911810
    };

    // Namespace: RenownedGames.Apex
    class MinVector3Attribute : public ValidatorAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float x; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float y; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        float z; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* xProperty; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* yProperty; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* zProperty; // 0x0030
    
        // Methods
        void .ctor(float x, float y, float z);  // RVA: 0x911CA0
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty, Il2CppString* zProperty);  // RVA: 0x911D70
        void .ctor(Il2CppString* xProperty, float y, float z);  // RVA: 0x911B80
        void .ctor(float x, Il2CppString* yProperty, float z);  // RVA: 0x9119C0
        void .ctor(float x, float y, Il2CppString* zProperty);  // RVA: 0x911A60
        void .ctor(Il2CppString* xProperty, Il2CppString* yProperty, float z);  // RVA: 0x911B00
        void .ctor(float x, Il2CppString* yProperty, Il2CppString* zProperty);  // RVA: 0x911CF0
        void .ctor(Il2CppString* xProperty, float y, Il2CppString* zProperty);  // RVA: 0x911C20
    };

    // Namespace: RenownedGames.Apex
    class ViewAttribute : public ApexAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ArrayAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <OnGUI>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <GetHeight>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <GetLabel>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <OnAdd>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* <OnRemove>k__BackingField; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* <OnReorder>k__BackingField; // 0x0038
    
        // Methods
        void .ctor();  // RVA: 0x911060
        Il2CppString* get_OnGUI();  // RVA: 0x82FFD0
        void set_OnGUI(Il2CppString* value);  // RVA: 0x82FFE0
        Il2CppString* get_GetHeight();  // RVA: 0x8288C0
        void set_GetHeight(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_GetLabel();  // RVA: 0x827C00
        void set_GetLabel(Il2CppString* value);  // RVA: 0x82AB90
        Il2CppString* get_OnAdd();  // RVA: 0x828A60
        void set_OnAdd(Il2CppString* value);  // RVA: 0x84E810
        Il2CppString* get_OnRemove();  // RVA: 0x8266D0
        void set_OnRemove(Il2CppString* value);  // RVA: 0x8298C0
        Il2CppString* get_OnReorder();  // RVA: 0x826690
        void set_OnReorder(Il2CppString* value);  // RVA: 0x837FC0
    };

    // Namespace: RenownedGames.Apex
    class AssetSelecterAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Type* <AssetType>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Path>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <Pattern>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        SearchOption <Option>k__BackingField; // 0x0028
        uint8_t pad_0029[0x3]; // 0x0029
        bool <Sort>k__BackingField; // 0x002C
    
        // Methods
        void .ctor();  // RVA: 0x911110
        Type* get_AssetType();  // RVA: 0x82FFD0
        void set_AssetType(Type* value);  // RVA: 0x82FFE0
        Il2CppString* get_Path();  // RVA: 0x8288C0
        void set_Path(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_Pattern();  // RVA: 0x827C00
        void set_Pattern(Il2CppString* value);  // RVA: 0x82AB90
        SearchOption get_Option();  // RVA: 0x82E910
        void set_Option(SearchOption value);  // RVA: 0x90ADB0
        bool get_Sort();  // RVA: 0x9111A0
        void set_Sort(bool value);  // RVA: 0x9111B0
    };

    // Namespace: RenownedGames.Apex
    class BaseEnumAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <HideValues>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool <AllowPaths>k__BackingField; // 0x0018
        bool <ShowPathAlways>k__BackingField; // 0x0019
        uint8_t pad_001A[0x6]; // 0x001A
        Il2CppString* <FlagSeparator>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        bool <UnityOrder>k__BackingField; // 0x0028
        bool <ShortcutBits>k__BackingField; // 0x0029
        bool <UseAsFlags>k__BackingField; // 0x002A
        bool <ShortNaming>k__BackingField; // 0x002B
    
        // Methods
        void .ctor();  // RVA: 0x9111C0
        Il2CppString* get_HideValues();  // RVA: 0x82FFD0
        void set_HideValues(Il2CppString* value);  // RVA: 0x82FFE0
        bool get_AllowPaths();  // RVA: 0x911230
        void set_AllowPaths(bool value);  // RVA: 0x911270
        bool get_ShowPathAlways();  // RVA: 0x911250
        void set_ShowPathAlways(bool value);  // RVA: 0x911290
        Il2CppString* get_FlagSeparator();  // RVA: 0x827C00
        void set_FlagSeparator(Il2CppString* value);  // RVA: 0x82AB90
        bool get_UnityOrder();  // RVA: 0x82E2A0
        void set_UnityOrder(bool value);  // RVA: 0x82E2B0
        bool get_ShortcutBits();  // RVA: 0x82E290
        void set_ShortcutBits(bool value);  // RVA: 0x82E280
        bool get_UseAsFlags();  // RVA: 0x911260
        void set_UseAsFlags(bool value);  // RVA: 0x9112A0
        bool get_ShortNaming();  // RVA: 0x911240
        void set_ShortNaming(bool value);  // RVA: 0x911280
    };

    // Namespace: RenownedGames.Apex
    class ColorPaletteAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* member; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
    };

    // Namespace: RenownedGames.Apex
    class CustomViewAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <OnInitialization>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <OnGUI>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <GetHeight>k__BackingField; // 0x0020
    
        // Methods
        Il2CppString* get_OnInitialization();  // RVA: 0x82FFD0
        void set_OnInitialization(Il2CppString* value);  // RVA: 0x82FFE0
        Il2CppString* get_OnGUI();  // RVA: 0x8288C0
        void set_OnGUI(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_GetHeight();  // RVA: 0x827C00
        void set_GetHeight(Il2CppString* value);  // RVA: 0x82AB90
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class DisplayAsStringAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Style>k__BackingField; // 0x0010
    
        // Methods
        Il2CppString* get_Style();  // RVA: 0x82FFD0
        void set_Style(Il2CppString* value);  // RVA: 0x82FFE0
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class DropdownReferenceAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        bool <PopupStyle>k__BackingField; // 0x0010
    
        // Methods
        bool get_PopupStyle();  // RVA: 0x82B1C0
        void set_PopupStyle(bool value);  // RVA: 0x82B2F0
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class EnumAttribute : public BaseEnumAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x9111C0
    };

    // Namespace: RenownedGames.Apex
    class EnumToggleButtonsAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class FilePathAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Title>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Directory>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <Extension>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        bool <RelativePath>k__BackingField; // 0x0028
    
        // Methods
        void .ctor();  // RVA: 0x9113E0
        Il2CppString* get_Title();  // RVA: 0x82FFD0
        void set_Title(Il2CppString* value);  // RVA: 0x82FFE0
        Il2CppString* get_Directory();  // RVA: 0x8288C0
        void set_Directory(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_Extension();  // RVA: 0x827C00
        void set_Extension(Il2CppString* value);  // RVA: 0x82AB90
        bool get_RelativePath();  // RVA: 0x82E2A0
        void set_RelativePath(bool value);  // RVA: 0x82E2B0
    };

    // Namespace: RenownedGames.Apex
    class FolderPathAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <Title>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        Il2CppString* <Folder>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <DefaultName>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        bool <RelativePath>k__BackingField; // 0x0028
    
        // Methods
        void .ctor();  // RVA: 0x911460
        Il2CppString* get_Title();  // RVA: 0x82FFD0
        void set_Title(Il2CppString* value);  // RVA: 0x82FFE0
        Il2CppString* get_Folder();  // RVA: 0x8288C0
        void set_Folder(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_DefaultName();  // RVA: 0x827C00
        void set_DefaultName(Il2CppString* value);  // RVA: 0x82AB90
        bool get_RelativePath();  // RVA: 0x82E2A0
        void set_RelativePath(bool value);  // RVA: 0x82E2B0
    };

    // Namespace: RenownedGames.Apex
    class InlineEditorAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class IntervalAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class MinMaxSliderAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float min; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float max; // 0x0014
    
        // Methods
        void .ctor(float min, float max);  // RVA: 0x911E40
    };

    // Namespace: RenownedGames.Apex
    class NavMeshAreaMaskAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ProgressBarAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* text; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        float <Height>k__BackingField; // 0x0018
    
        // Methods
        void .ctor();  // RVA: 0x9121B0
        void .ctor(Il2CppString* text);  // RVA: 0x912150
        float get_Height();  // RVA: 0x82C6A0
        void set_Height(float value);  // RVA: 0x82C7D0
    };

    // Namespace: RenownedGames.Apex
    class ReferenceArrayAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* <DropdownTitle>k__BackingField; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool <ArrayNaming>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <OnGUI>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <GetHeight>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* <GetLabel>k__BackingField; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* <OnAdd>k__BackingField; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Il2CppString* <OnRemove>k__BackingField; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Il2CppString* <OnReorder>k__BackingField; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Il2CppString* <TypeFilter>k__BackingField; // 0x0050
        uint8_t pad_0051[0x7]; // 0x0051
        Type[][] <IncludeTypes>k__BackingField; // 0x0058
        uint8_t pad_0059[0x7]; // 0x0059
        Type[][] <ExcludeTypes>k__BackingField; // 0x0060
    
        // Methods
        void .ctor();  // RVA: 0x912270
        Il2CppString* get_DropdownTitle();  // RVA: 0x82FFD0
        void set_DropdownTitle(Il2CppString* value);  // RVA: 0x82FFE0
        bool get_ArrayNaming();  // RVA: 0x911230
        void set_ArrayNaming(bool value);  // RVA: 0x911270
        Il2CppString* get_OnGUI();  // RVA: 0x827C00
        void set_OnGUI(Il2CppString* value);  // RVA: 0x82AB90
        Il2CppString* get_GetHeight();  // RVA: 0x828A60
        void set_GetHeight(Il2CppString* value);  // RVA: 0x84E810
        Il2CppString* get_GetLabel();  // RVA: 0x8266D0
        void set_GetLabel(Il2CppString* value);  // RVA: 0x8298C0
        Il2CppString* get_OnAdd();  // RVA: 0x826690
        void set_OnAdd(Il2CppString* value);  // RVA: 0x837FC0
        Il2CppString* get_OnRemove();  // RVA: 0x8266A0
        void set_OnRemove(Il2CppString* value);  // RVA: 0x838D10
        Il2CppString* get_OnReorder();  // RVA: 0x826680
        void set_OnReorder(Il2CppString* value);  // RVA: 0x837FB0
        Il2CppString* get_TypeFilter();  // RVA: 0x8266C0
        void set_TypeFilter(Il2CppString* value);  // RVA: 0x912390
        Type[][] get_IncludeTypes();  // RVA: 0x912360
        void set_IncludeTypes(Type[][] value);  // RVA: 0x912380
        Type[][] get_ExcludeTypes();  // RVA: 0x912350
        void set_ExcludeTypes(Type[][] value);  // RVA: 0x912370
    };

    // Namespace: RenownedGames.Apex
    class ReorderableListAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float <HeaderHeight>k__BackingField; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        bool <Draggable>k__BackingField; // 0x0014
        bool <ShowAddButton>k__BackingField; // 0x0015
        bool <ShowRemoveButton>k__BackingField; // 0x0016
        uint8_t pad_0017[0x1]; // 0x0017
        Il2CppString* <OnHeaderGUI>k__BackingField; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* <OnElementGUI>k__BackingField; // 0x0020
        uint8_t pad_0021[0x7]; // 0x0021
        Il2CppString* <OnNoneElementGUI>k__BackingField; // 0x0028
        uint8_t pad_0029[0x7]; // 0x0029
        Il2CppString* <GetElementHeight>k__BackingField; // 0x0030
        uint8_t pad_0031[0x7]; // 0x0031
        Il2CppString* <OnAddElement>k__BackingField; // 0x0038
        uint8_t pad_0039[0x7]; // 0x0039
        Il2CppString* <OnAddDropdownElement>k__BackingField; // 0x0040
        uint8_t pad_0041[0x7]; // 0x0041
        Il2CppString* <OnRemoveElement>k__BackingField; // 0x0048
        uint8_t pad_0049[0x7]; // 0x0049
        Il2CppString* <GetElementLabel>k__BackingField; // 0x0050
    
        // Methods
        void .ctor();  // RVA: 0x9123A0
        float get_HeaderHeight();  // RVA: 0x82C950
        void set_HeaderHeight(float value);  // RVA: 0x82C960
        bool get_Draggable();  // RVA: 0x8ED0C0
        void set_Draggable(bool value);  // RVA: 0x8ED0E0
        bool get_ShowAddButton();  // RVA: 0x8ED0B0
        void set_ShowAddButton(bool value);  // RVA: 0x8ED0D0
        bool get_ShowRemoveButton();  // RVA: 0x9124C0
        void set_ShowRemoveButton(bool value);  // RVA: 0x9124D0
        Il2CppString* get_OnHeaderGUI();  // RVA: 0x8288C0
        void set_OnHeaderGUI(Il2CppString* value);  // RVA: 0x82AB80
        Il2CppString* get_OnElementGUI();  // RVA: 0x827C00
        void set_OnElementGUI(Il2CppString* value);  // RVA: 0x82AB90
        Il2CppString* get_OnNoneElementGUI();  // RVA: 0x828A60
        void set_OnNoneElementGUI(Il2CppString* value);  // RVA: 0x84E810
        Il2CppString* get_GetElementHeight();  // RVA: 0x8266D0
        void set_GetElementHeight(Il2CppString* value);  // RVA: 0x8298C0
        Il2CppString* get_OnAddElement();  // RVA: 0x826690
        void set_OnAddElement(Il2CppString* value);  // RVA: 0x837FC0
        Il2CppString* get_OnAddDropdownElement();  // RVA: 0x8266A0
        void set_OnAddDropdownElement(Il2CppString* value);  // RVA: 0x838D10
        Il2CppString* get_OnRemoveElement();  // RVA: 0x826680
        void set_OnRemoveElement(Il2CppString* value);  // RVA: 0x837FB0
        Il2CppString* get_GetElementLabel();  // RVA: 0x8266C0
        void set_GetElementLabel(Il2CppString* value);  // RVA: 0x912390
    };

    // Namespace: RenownedGames.Apex
    class SceneSelecterAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class SearchableEnumAttribute : public BaseEnumAttribute
    {
    public:
        uint8_t pad_0000[0x30]; // 0x0000
        float <Height>k__BackingField; // 0x0030
        uint8_t pad_0031[0x3]; // 0x0031
        bool <ToggleIcons>k__BackingField; // 0x0034
    
        // Methods
        void .ctor();  // RVA: 0x912560
        float get_Height();  // RVA: 0x9125E0
        void set_Height(float value);  // RVA: 0x912600
        bool get_ToggleIcons();  // RVA: 0x9125F0
        void set_ToggleIcons(bool value);  // RVA: 0x912610
    };

    // Namespace: RenownedGames.Apex
    class ShowChildrenOnlyAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class SliderAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        float minValue; // 0x0010
        uint8_t pad_0011[0x3]; // 0x0011
        float maxValue; // 0x0014
        uint8_t pad_0015[0x3]; // 0x0015
        Il2CppString* minProperty; // 0x0018
        uint8_t pad_0019[0x7]; // 0x0019
        Il2CppString* maxProperty; // 0x0020
    
        // Methods
        void .ctor(float minValue, float maxValue);  // RVA: 0x911E40
        void .ctor(Il2CppString* minProperty, Il2CppString* maxProperty);  // RVA: 0x9118F0
        void .ctor(Il2CppString* minProperty, float maxValue);  // RVA: 0x912620
        void .ctor(float minValue, Il2CppString* maxProperty);  // RVA: 0x912670
    };

    // Namespace: RenownedGames.Apex
    class TagSelecterAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class ToggleLeftAttribute : public ViewAttribute
    {
    public:
    
        // Methods
        void .ctor();  // RVA: 0x82CB60
    };

    // Namespace: RenownedGames.Apex
    class TogglePropertyAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* boolValue; // 0x0010
        uint8_t pad_0011[0x7]; // 0x0011
        bool <Hide>k__BackingField; // 0x0018
    
        // Methods
        void .ctor(Il2CppString* boolValue);  // RVA: 0x82D400
        bool get_Hide();  // RVA: 0x911230
        void set_Hide(bool value);  // RVA: 0x911270
    };

    // Namespace: RenownedGames.Apex
    class ValueDropdownAttribute : public ViewAttribute
    {
    public:
        uint8_t pad_0000[0x10]; // 0x0000
        Il2CppString* name; // 0x0010
    
        // Methods
        void .ctor(Il2CppString* member);  // RVA: 0x82D400
    };

} // namespace RenownedGames.Apex

// Namespace: <global>
struct __StaticArrayInitTypeSize=4705
{
public:
};

// Namespace: <global>
struct __StaticArrayInitTypeSize=11894
{
public:
};

// Namespace: <global>
class <PrivateImplementationDetails>
{
public:
    // Static fields
    // static __StaticArrayInitTypeSize=4705 B9D5981E614B389F720BB2E8F43A319098B8C6106633D254C2CC86079831279F;
    // static __StaticArrayInitTypeSize=11894 ED6A45CD63C3464C1EA0CAE0F5D982CD5E967B872CBDAF73320263A64F48F31B;

};

