# SftButton/OCX Samples

C#, VB.NET and C++/MFC sample projects for **SftButton/OCX 4.0**, an ActiveX button control with images, animations, dropdown buttons and toggle buttons, for Windows Forms and C++/MFC applications.

![The SftButton/OCX Label sample: buttons with text and images in horizontal and vertical layouts](images/sftbutton-ocx.png)

**[Product page and free trial](https://softelvdm.com/Store/Product-Detail/Name/SftButton%20OCX%204%200?ProductId=3118)** · **[Documentation](https://softelvdm.com/Documentation/SftButton%20OCX%204%200)**

## What SftButton/OCX does

- Standard buttons, toggle buttons and an optional dropdown button for popup menus
- Up to two images in each button: bitmaps, GDI+ images, icons, AVI animations and Windows metafiles
- Single and multi-line text, and application-defined colors, even for the border lines
- Default button handling and outlining, a customizable Click event and OLE drag and drop
- Dark mode through the `DarkMode` property (`darkSftButtonAuto` follows the Windows light/dark setting, the default is `darkSftButtonOff`), Windows High Contrast, Per-Monitor DPI, and UI Automation for screen readers
- A small, stand-alone ActiveX control, not based on the Windows button control, that needs no external run-time DLLs
- Applications you build with SftButton/OCX ship royalty-free

## Samples

| Sample | C# | VB.NET | C++ | Shows |
| --- | --- | --- | --- | --- |
| Animations | [Visual Studio - CSharp/Animations](Visual%20Studio%20-%20CSharp/Animations) | [Visual Studio - VB.NET/Animations](Visual%20Studio%20-%20VB.NET/Animations) | [VC++/Animations](VC++/Animations) | AVI animations played with the `AVIPlay` method |
| Images | [Visual Studio - CSharp/Images](Visual%20Studio%20-%20CSharp/Images) | [Visual Studio - VB.NET/Images](Visual%20Studio%20-%20VB.NET/Images) | [VC++/Images](VC++/Images) | Button states and images |
| Label | [Visual Studio - CSharp/Label](Visual%20Studio%20-%20CSharp/Label) | [Visual Studio - VB.NET/Label](Visual%20Studio%20-%20VB.NET/Label) | [VC++/Label](VC++/Label) | Button labels with text and images |
| Popup | [Visual Studio - CSharp/Popup](Visual%20Studio%20-%20CSharp/Popup) | [Visual Studio - VB.NET/Popup](Visual%20Studio%20-%20VB.NET/Popup) | [VC++/Popup](VC++/Popup) | Dropdown buttons and popup menus |
| Special | [Visual Studio - CSharp/Special](Visual%20Studio%20-%20CSharp/Special) | [Visual Studio - VB.NET/Special](Visual%20Studio%20-%20VB.NET/Special) | [VC++/Special](VC++/Special) | Special effects |
| Toggle | [Visual Studio - CSharp/Toggle](Visual%20Studio%20-%20CSharp/Toggle) | [Visual Studio - VB.NET/Toggle](Visual%20Studio%20-%20VB.NET/Toggle) | [VC++/Toggle](VC++/Toggle) | Toggle buttons |

The documentation's [Samples](https://softelvdm.com/Documentation/SftButton%20OCX%204%200/Topic/g_samples) topic has a page for each sample.

## Building the samples

1. Install SftButton/OCX from the [product page](https://softelvdm.com/Store/Product-Detail/Name/SftButton%20OCX%204%200?ProductId=3118); the free trial works. Setup installs the product in `C:\Program Files (x86)\Softelvdm\SftButton OCX 4.0`, where the sample projects look for it, and registers the ActiveX control.
2. Open a sample's `.sln` file in Visual Studio 2019 or later and run it.

The C# and VB.NET samples are .NET Framework 4.8 projects. They reference the control's type library, which Setup registers, and `Softelvdm.OCXHelperV2.dll` in the product's `Redist` folder.

The C++ samples are MFC dialog applications that build 32-bit (Win32) and 64-bit (x64) applications, with the Visual Studio 2019 (v142) toolset, which later versions of Visual Studio can retarget. The C++ Animations sample plays the AVI files from its executable's folder: copy them from the `Avi` folder next to the executable you built.

If the product is installed in another folder, set the `SftButtonOCXDir` environment variable to that folder, or change the default in `Directory.Build.props`.

## AI coding assistants

GitHub Copilot, Claude Code and other assistants that support remote MCP servers can search and read the SftButton/OCX documentation through `https://softelvdm.com/mcp` after you sign in once with a softelvdm.com account. The documentation is also published as [llms.txt](https://softelvdm.com/llms.txt).

## License

The sample code in this repository is available under the [MIT License](LICENSE), so you can copy it into your own applications. SftButton/OCX itself is commercial software, licensed under the [Softel vdm License Agreement](https://softelvdm.com/Purchase/License%20Agreement).
