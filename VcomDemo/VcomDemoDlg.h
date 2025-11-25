
// VcomDemoDlg.h: 標頭檔
//

#pragma once


// CVcomDemoDlg 對話方塊
class CVcomDemoDlg : public CDialogEx
{
// 建構
public:
	CVcomDemoDlg(CWnd* pParent = nullptr);	// 標準建構函式

// 對話方塊資料
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_VCOMDEMO_DIALOG };
#endif
	HANDLE mInputPipe;
	CString receivedData;
	CWinThread* m_pThread;
	volatile bool m_bStopThread;

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 支援


// 程式碼實作
protected:
	HICON m_hIcon;

	// 產生的訊息對應函式
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedOk();
};
