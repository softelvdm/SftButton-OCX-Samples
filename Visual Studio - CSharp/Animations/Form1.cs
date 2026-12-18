using System;
using System.Drawing;
using System.Collections;
using System.ComponentModel;
using System.Windows.Forms;
using System.Data;

using AxSftButtonLib40;
using SftButtonLib40;
using Softelvdm.OLEConvert;

namespace Animations
{
	/// <summary>
	/// Summary description for Form1.
	/// </summary>
	public class Form1 : System.Windows.Forms.Form
	{
        private AxSftButtonLib40.AxSftButton axSftButtonSearch;
        private System.Windows.Forms.Button button1;
        private System.Windows.Forms.Label label1;
        private AxSftButtonLib40.AxSftButton axSftButtonFind;
        private AxSftButtonLib40.AxSftButton axSftButtonDownload;
        private Softelvdm.OCXHelper.SftHelperComponent sftHelperComponent1;
        private System.ComponentModel.IContainer components;

		public Form1()
		{
			//
			// Required for Windows Form Designer support
			//
			InitializeComponent();

			//
			// TODO: Add any constructor code after InitializeComponent call
			//
		}

		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		protected override void Dispose( bool disposing )
		{
			if( disposing )
			{
				if (components != null) 
				{
					components.Dispose();
				}
			}
			base.Dispose( disposing );
		}

		#region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		private void InitializeComponent()
		{
            this.components = new System.ComponentModel.Container();
            System.ComponentModel.ComponentResourceManager resources = new System.ComponentModel.ComponentResourceManager(typeof(Form1));
            this.button1 = new System.Windows.Forms.Button();
            this.label1 = new System.Windows.Forms.Label();
            this.sftHelperComponent1 = new Softelvdm.OCXHelper.SftHelperComponent(this.components);
            this.axSftButtonDownload = new AxSftButtonLib40.AxSftButton();
            this.axSftButtonFind = new AxSftButtonLib40.AxSftButton();
            this.axSftButtonSearch = new AxSftButtonLib40.AxSftButton();
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonDownload)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonFind)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonSearch)).BeginInit();
            this.SuspendLayout();
            // 
            // button1
            // 
            this.button1.DialogResult = System.Windows.Forms.DialogResult.Cancel;
            this.button1.FlatStyle = System.Windows.Forms.FlatStyle.System;
            this.button1.Location = new System.Drawing.Point(355, 9);
            this.button1.Name = "button1";
            this.button1.Size = new System.Drawing.Size(77, 28);
            this.button1.TabIndex = 3;
            this.button1.Text = "Close";
            this.button1.Click += new System.EventHandler(this.button1_Click);
            // 
            // label1
            // 
            this.label1.Font = new System.Drawing.Font("Microsoft Sans Serif", 10F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(0)));
            this.label1.Location = new System.Drawing.Point(10, 9);
            this.label1.Name = "label1";
            this.label1.Size = new System.Drawing.Size(336, 28);
            this.label1.TabIndex = 2;
            this.label1.Text = "SftButton/OCX And Animations";
            // 
            // axSftButtonDownload
            // 
            this.axSftButtonDownload.Location = new System.Drawing.Point(106, 175);
            this.axSftButtonDownload.Name = "axSftButtonDownload";
            this.axSftButtonDownload.OcxState = ((System.Windows.Forms.AxHost.State)(resources.GetObject("axSftButtonDownload.OcxState")));
            this.axSftButtonDownload.Size = new System.Drawing.Size(48, 30);
            this.axSftButtonDownload.TabIndex = 2;
            this.axSftButtonDownload.TabStop = false;
            // 
            // axSftButtonFind
            // 
            this.axSftButtonFind.Location = new System.Drawing.Point(269, 83);
            this.axSftButtonFind.Name = "axSftButtonFind";
            this.axSftButtonFind.OcxState = ((System.Windows.Forms.AxHost.State)(resources.GetObject("axSftButtonFind.OcxState")));
            this.axSftButtonFind.Size = new System.Drawing.Size(115, 102);
            this.axSftButtonFind.TabIndex = 1;
            // 
            // axSftButtonSearch
            // 
            this.axSftButtonSearch.Location = new System.Drawing.Point(38, 65);
            this.axSftButtonSearch.Name = "axSftButtonSearch";
            this.axSftButtonSearch.OcxState = ((System.Windows.Forms.AxHost.State)(resources.GetObject("axSftButtonSearch.OcxState")));
            this.axSftButtonSearch.Size = new System.Drawing.Size(164, 73);
            this.axSftButtonSearch.TabIndex = 0;
            // 
            // Form1
            // 
            this.AutoScaleBaseSize = new System.Drawing.Size(6, 15);
            this.CancelButton = this.button1;
            this.ClientSize = new System.Drawing.Size(448, 245);
            this.Controls.Add(this.axSftButtonDownload);
            this.Controls.Add(this.axSftButtonFind);
            this.Controls.Add(this.label1);
            this.Controls.Add(this.button1);
            this.Controls.Add(this.axSftButtonSearch);
            this.FormBorderStyle = System.Windows.Forms.FormBorderStyle.FixedDialog;
            this.Icon = ((System.Drawing.Icon)(resources.GetObject("$this.Icon")));
            this.Name = "Form1";
            this.Text = "Softel vdm, Inc. - Animations Sample";
            this.Load += new System.EventHandler(this.Form1_Load);
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonDownload)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonFind)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.axSftButtonSearch)).EndInit();
            this.ResumeLayout(false);

        }
		#endregion

		/// <summary>
		/// The main entry point for the application.
		/// </summary>
		[STAThread]
		static void Main() 
		{
			Application.Run(new Form1());
		}
        //--locate-marker--

        private void button1_Click(object sender, System.EventArgs e)
        {
            Application.Exit();
        }

        private void Form1_Load(object sender, System.EventArgs e)
        {
            // Define all animations at run-time using the AVIPlay method
            axSftButtonSearch.AVIPlay(1, System.IO.Path.Combine(Application.StartupPath, "Search.avi"), 0, -1);
            axSftButtonFind.AVIPlay(1, System.IO.Path.Combine(Application.StartupPath, "FindComp.avi"), 0, -1);
            axSftButtonDownload.AVIPlay(1, System.IO.Path.Combine(Application.StartupPath, "Download.avi"), 0, -1);
        }

	}
}
