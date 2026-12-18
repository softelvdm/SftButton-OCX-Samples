// SpecialDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_SPECIALDLG_H__36D0C14C_559D_4E41_9F1B_075B97B57F27__INCLUDED_)
#define AFX_SPECIALDLG_H__36D0C14C_559D_4E41_9F1B_075B97B57F27__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSpecialDlg dialog

class CSpecialDlg : public CDialog
{
// Construction
public:
	CSpecialDlg(CWnd* pParent = NULL);	// standard constructor
    ISftButtonPtr m_vButton1, m_vButton2, m_vButton3, m_vButton4;
    CFont m_BoldFont;

#define WORLDBITMAPS 16
    CBitmap m_World[WORLDBITMAPS];

    void SetImage();
    int m_WorldIndex;
    void ChangeBorder();
    void ToggleButton();

// Dialog Data
	//{{AFX_DATA(CSpecialDlg)
	enum { IDD = IDD_SPECIAL_DIALOG };
	CStatic	m_Title;
	CSftButton	m_Button1;
	CSftButton	m_Button2;
	CSftButton	m_Button3;
	CSftButton	m_Button4;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSpecialDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSpecialDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnHoverOnSftbtn1();
	afx_msg void OnHoverOffSftbtn1();
	afx_msg void OnTimer(UINT_PTR nIDEvent);
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SPECIALDLG_H__36D0C14C_559D_4E41_9F1B_075B97B57F27__INCLUDED_)
