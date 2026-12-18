// ToggleDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_TOGGLEDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_)
#define AFX_TOGGLEDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CToggleDlg dialog

class CToggleDlg : public CDialog
{
// Construction
public:
	CToggleDlg(CWnd* pParent = NULL);	// standard constructor
    ISftButtonPtr m_vButton1, m_vButton2, m_vButton3, m_vButton4;
    CFont m_BoldFont;

    void ChangeSinglePicture();
    void ChangeBothPictures();


// Dialog Data
	//{{AFX_DATA(CToggleDlg)
	enum { IDD = IDD_TOGGLE_DIALOG };
	CStatic	m_Title;
	CSftButton	m_Button1;
	CSftButton	m_Button2;
	CSftButton	m_Button3;
	CSftButton	m_Button4;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToggleDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CToggleDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnClickSftbtn3();
	afx_msg void OnDblClickSftbtn3();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOGGLEDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_)
