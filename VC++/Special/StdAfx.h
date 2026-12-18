// stdafx.h : include file for standard system include files,
//  or project specific include files that are used frequently, but
//      are changed infrequently
//

#if !defined(AFX_STDAFX_H__FBC02F67_BB90_42C0_9079_0575EA05C2D9__INCLUDED_)
#define AFX_STDAFX_H__FBC02F67_BB90_42C0_9079_0575EA05C2D9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#define VC_EXTRALEAN		// Exclude rarely-used stuff from Windows headers

#include <afxwin.h>         // MFC core and standard components
#include <afxext.h>         // MFC extensions
#include <afxdisp.h>        // MFC Automation classes
#include <afxdtctl.h>		// MFC support for Internet Explorer 4 Common Controls
#ifndef _AFX_NO_AFXCMN_SUPPORT
#include <afxcmn.h>			// MFC support for Windows Common Controls
#endif // _AFX_NO_AFXCMN_SUPPORT


//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#pragma warning(disable : 4192)   // automatically excluding 'Ixxx' while importing type library 'stdole2.tlb'
// For information about the following construct, please see Microsoft's
// KnowledgeBase entry Q224610
#import <stdole2.tlb> rename_namespace("SftButtonNameSpace") exclude("OLE_HANDLE", \
    "OLE_COLOR", "IFontDisp", "IPictureDisp", "FONTSIZE")
#ifdef _WIN64
#import <SftButton_x64_U_40.ocx> rename_namespace("SftButtonNameSpace") rename("LoadImage", "LoadImageSftButton")
#else
#import <SftButton_IX86_U_40.ocx> rename_namespace("SftButtonNameSpace") rename("LoadImage", "LoadImageSftButton")
#endif
#if _MSC_VER >= 1400 // need at least Visual Studio 2005
# pragma comment(lib, "comsuppw.lib") // avoid link error in VS2005
#endif
#pragma warning(default : 4192)

using namespace SftButtonNameSpace;

#endif // !defined(AFX_STDAFX_H__FBC02F67_BB90_42C0_9079_0575EA05C2D9__INCLUDED_)
