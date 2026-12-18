// Special.h : main header file for the SPECIAL application
//

#if !defined(AFX_SPECIAL_H__EA17A534_9652_437F_8CDA_E2B0AD9FC081__INCLUDED_)
#define AFX_SPECIAL_H__EA17A534_9652_437F_8CDA_E2B0AD9FC081__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSpecialApp:
// See Special.cpp for the implementation of this class
//

class CSpecialApp : public CWinApp
{
public:
	CSpecialApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSpecialApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSpecialApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SPECIAL_H__EA17A534_9652_437F_8CDA_E2B0AD9FC081__INCLUDED_)
