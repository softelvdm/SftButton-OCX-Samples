// PopupDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_POPUPDLG_H__DC69278D_38C6_475C_9D30_237487138E12__INCLUDED_)
#define AFX_POPUPDLG_H__DC69278D_38C6_475C_9D30_237487138E12__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CPopupDlg dialog

#define TIMERID  10             // Timer ID

class CPopupDlg : public CDialog
{
// Construction
public:
	CPopupDlg(CWnd* pParent = NULL);	// standard constructor

    ISftButtonPtr m_vButton2;
    ISftButtonPtr m_vButton4;

    CFont m_BoldFont;
    CMenu m_Menu;
    void ShowMenu(int x, int y);
#define WORLDBITMAPS 16
    CBitmap m_World[WORLDBITMAPS];

    void SetImage();
    int m_WorldIndex;

// Dialog Data
	//{{AFX_DATA(CPopupDlg)
	enum { IDD = IDD_POPUP_DIALOG };
	CStatic	m_Title;
	CSftButton	m_Button1;
	CSftButton	m_Button2;
	CSftButton	m_Button3;
	CSftButton	m_Button4;
	CSftButton	m_Button5;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPopupDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CPopupDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnClickSftbtn1();
	afx_msg void OnDropDownClickSftbtn1();
	afx_msg void OnClickSftbtn2();
	afx_msg void OnClickSftbtn3();
	afx_msg void OnDropDownClickSftbtn3();
	afx_msg void OnClickSftbtn4();
	afx_msg void OnDropDownClickSftbtn4();
	afx_msg void OnDropDownClickSftbtn2();
	afx_msg void OnDefaultAction();
	afx_msg void OnTimer(UINT_PTR nIDEvent);
	afx_msg void OnClickSftbtn5();
	afx_msg void OnDropDownClickSftbtn5();
	afx_msg void OnAction1();
	afx_msg void OnAction2();
	afx_msg void OnAction3();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_POPUPDLG_H__DC69278D_38C6_475C_9D30_237487138E12__INCLUDED_)
