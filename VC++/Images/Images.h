// Images.h : main header file for the IMAGES application
//

#if !defined(AFX_IMAGES_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_)
#define AFX_IMAGES_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CImagesApp:
// See Images.cpp for the implementation of this class
//

class CImagesApp : public CWinApp
{
public:
	CImagesApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImagesApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CImagesApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGES_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_)
