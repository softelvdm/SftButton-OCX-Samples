// Toggle.h : main header file for the TOGGLE application
//

#if !defined(AFX_TOGGLE_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_)
#define AFX_TOGGLE_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CToggleApp:
// See Toggle.cpp for the implementation of this class
//

class CToggleApp : public CWinApp
{
public:
	CToggleApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToggleApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CToggleApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOGGLE_H__0D2E6EB7_988E_44E1_8C85_B192D7BB852C__INCLUDED_)
