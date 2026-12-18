// Animations.h : main header file for the ANIMATIONS application
//

#if !defined(AFX_ANIMATIONS_H__25A8F307_0AF5_4359_B738_2DACC41203C0__INCLUDED_)
#define AFX_ANIMATIONS_H__25A8F307_0AF5_4359_B738_2DACC41203C0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CAnimationsApp:
// See Animations.cpp for the implementation of this class
//

class CAnimationsApp : public CWinApp
{
public:
	CAnimationsApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAnimationsApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CAnimationsApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ANIMATIONS_H__25A8F307_0AF5_4359_B738_2DACC41203C0__INCLUDED_)
