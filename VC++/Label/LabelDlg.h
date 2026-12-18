// LabelDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbutton.h"
//}}AFX_INCLUDES

#if !defined(AFX_LABELDLG_H__ED1A465F_B7AA_41F0_A96B_4DF4A8CA3743__INCLUDED_)
#define AFX_LABELDLG_H__ED1A465F_B7AA_41F0_A96B_4DF4A8CA3743__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CLabelDlg dialog

class CLabelDlg : public CDialog
{
// Construction
public:
	CLabelDlg(CWnd* pParent = NULL);	// standard constructor
    ISftButtonPtr m_vButton8;
    CFont m_BoldFont;

// Dialog Data
	//{{AFX_DATA(CLabelDlg)
	enum { IDD = IDD_LABEL_DIALOG };
	CStatic	m_Title;
	CSftButton	m_Button8;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLabelDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CLabelDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LABELDLG_H__ED1A465F_B7AA_41F0_A96B_4DF4A8CA3743__INCLUDED_)
