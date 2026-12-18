// AnimationsDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_ANIMATIONSDLG_H__7DA33629_7545_4567_AE35_4B63A3993F06__INCLUDED_)
#define AFX_ANIMATIONSDLG_H__7DA33629_7545_4567_AE35_4B63A3993F06__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CAnimationsDlg dialog

class CAnimationsDlg : public CDialog
{
// Construction
public:
	CAnimationsDlg(CWnd* pParent = NULL);	// standard constructor
    CFont m_BoldFont;

    ISftButtonPtr m_vSearchButton, m_vFindButton, m_vDownloadButton;

// Dialog Data
	//{{AFX_DATA(CAnimationsDlg)
	enum { IDD = IDD_ANIMATIONS_DIALOG };
	CStatic	m_Title;
	CSftButton	m_DownloadButton;
	CSftButton	m_FindButton;
	CSftButton	m_SearchButton;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAnimationsDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CAnimationsDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ANIMATIONSDLG_H__7DA33629_7545_4567_AE35_4B63A3993F06__INCLUDED_)
