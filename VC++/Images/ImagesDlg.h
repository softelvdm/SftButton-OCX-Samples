// ImagesDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_IMAGESDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_)
#define AFX_IMAGESDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CImagesDlg dialog

class CImagesDlg : public CDialog
{
// Construction
public:
	CImagesDlg(CWnd* pParent = NULL);	// standard constructor
    ISftButtonPtr m_vButton1, m_vButton2, m_vButtonCheck, m_vCloseButton;
    CFont m_BoldFont;
    RECT m_savedRect;


// Dialog Data
	//{{AFX_DATA(CImagesDlg)
	enum { IDD = IDD_IMAGES_DIALOG };
	CStatic	m_CtlTitle;
	CButton	m_CtlCheck2;
	CButton	m_CtlCheck1;
	CSftButton	m_CtlCloseButton;
	CSftButton	m_CtlButton1;
	CSftButton	m_CtlButton2;
	CSftButton	m_CtlSftButtonCheck;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImagesDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CImagesDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnCheck1();
	afx_msg void OnCheck2();
	afx_msg void OnClickClosebutton();
	afx_msg void OnClickSftbuttonCheck();
	afx_msg void OnDblClickSftbuttonCheck();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGESDLG_H__06277B08_7CF4_4223_A2E7_4D4784CF4A77__INCLUDED_)
