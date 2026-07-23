namespace WindowsFormsApp1
{
    partial class Form1
    {
        /// <summary>
        /// Wymagana zmienna projektanta.
        /// </summary>
        private System.ComponentModel.IContainer components = null;

        /// <summary>
        /// Wyczyść wszystkie używane zasoby.
        /// </summary>
        /// <param name="disposing">prawda, jeżeli zarządzane zasoby powinny zostać zlikwidowane; Fałsz w przeciwnym wypadku.</param>
        protected override void Dispose(bool disposing)
        {
            if (disposing && (components != null))
            {
                components.Dispose();
            }
            base.Dispose(disposing);
        }

        #region Kod generowany przez Projektanta formularzy systemu Windows

        /// <summary>
        /// Metoda wymagana do obsługi projektanta — nie należy modyfikować
        /// jej zawartości w edytorze kodu.
        /// </summary>
        private void InitializeComponent()
        {
            System.ComponentModel.ComponentResourceManager resources = new System.ComponentModel.ComponentResourceManager(typeof(Form1));
            this.pictureBox1 = new System.Windows.Forms.PictureBox();
            this.pictureBox2 = new System.Windows.Forms.PictureBox();
            this.pictureBox3 = new System.Windows.Forms.PictureBox();
            this.nazwawykonawcy = new System.Windows.Forms.Label();
            this.tytulAlbumu = new System.Windows.Forms.Label();
            this.liczbaUtworow = new System.Windows.Forms.Label();
            this.rokWydania = new System.Windows.Forms.Label();
            this.liczbaPobran = new System.Windows.Forms.Label();
            this.button1 = new System.Windows.Forms.Button();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox1)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox2)).BeginInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox3)).BeginInit();
            this.SuspendLayout();
            // 
            // pictureBox1
            // 
            this.pictureBox1.Image = ((System.Drawing.Image)(resources.GetObject("pictureBox1.Image")));
            this.pictureBox1.Location = new System.Drawing.Point(22, 122);
            this.pictureBox1.Name = "pictureBox1";
            this.pictureBox1.Size = new System.Drawing.Size(100, 70);
            this.pictureBox1.TabIndex = 0;
            this.pictureBox1.TabStop = false;
            // 
            // pictureBox2
            // 
            this.pictureBox2.Image = ((System.Drawing.Image)(resources.GetObject("pictureBox2.Image")));
            this.pictureBox2.Location = new System.Drawing.Point(1094, 122);
            this.pictureBox2.Margin = new System.Windows.Forms.Padding(0);
            this.pictureBox2.Name = "pictureBox2";
            this.pictureBox2.Size = new System.Drawing.Size(100, 70);
            this.pictureBox2.TabIndex = 1;
            this.pictureBox2.TabStop = false;
            // 
            // pictureBox3
            // 
            this.pictureBox3.Image = ((System.Drawing.Image)(resources.GetObject("pictureBox3.Image")));
            this.pictureBox3.Location = new System.Drawing.Point(191, 3);
            this.pictureBox3.Name = "pictureBox3";
            this.pictureBox3.Size = new System.Drawing.Size(203, 201);
            this.pictureBox3.TabIndex = 2;
            this.pictureBox3.TabStop = false;
            // 
            // nazwawykonawcy
            // 
            this.nazwawykonawcy.AutoSize = true;
            this.nazwawykonawcy.Font = new System.Drawing.Font("Microsoft Sans Serif", 50.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.nazwawykonawcy.ForeColor = System.Drawing.Color.White;
            this.nazwawykonawcy.Location = new System.Drawing.Point(423, 23);
            this.nazwawykonawcy.Name = "nazwawykonawcy";
            this.nazwawykonawcy.Size = new System.Drawing.Size(568, 76);
            this.nazwawykonawcy.TabIndex = 3;
            this.nazwawykonawcy.Text = "nazwawykonawcy";
            this.nazwawykonawcy.Click += new System.EventHandler(this.nazwawykonawcy_Click);
            // 
            // tytulAlbumu
            // 
            this.tytulAlbumu.AutoSize = true;
            this.tytulAlbumu.Font = new System.Drawing.Font("Microsoft Sans Serif", 30F, System.Drawing.FontStyle.Italic, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.tytulAlbumu.ForeColor = System.Drawing.Color.White;
            this.tytulAlbumu.Location = new System.Drawing.Point(446, 111);
            this.tytulAlbumu.Name = "tytulAlbumu";
            this.tytulAlbumu.Size = new System.Drawing.Size(228, 46);
            this.tytulAlbumu.TabIndex = 4;
            this.tytulAlbumu.Text = "tytulAlbumu";
            // 
            // liczbaUtworow
            // 
            this.liczbaUtworow.AutoSize = true;
            this.liczbaUtworow.Font = new System.Drawing.Font("Microsoft Sans Serif", 20.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.liczbaUtworow.ForeColor = System.Drawing.Color.FromArgb(((int)(((byte)(97)))), ((int)(((byte)(217)))), ((int)(((byte)(24)))));
            this.liczbaUtworow.Location = new System.Drawing.Point(417, 192);
            this.liczbaUtworow.Name = "liczbaUtworow";
            this.liczbaUtworow.Size = new System.Drawing.Size(191, 31);
            this.liczbaUtworow.TabIndex = 5;
            this.liczbaUtworow.Text = "liczbaUtworow";
            // 
            // rokWydania
            // 
            this.rokWydania.AutoSize = true;
            this.rokWydania.Font = new System.Drawing.Font("Microsoft Sans Serif", 20.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.rokWydania.ForeColor = System.Drawing.Color.FromArgb(((int)(((byte)(97)))), ((int)(((byte)(217)))), ((int)(((byte)(24)))));
            this.rokWydania.Location = new System.Drawing.Point(630, 192);
            this.rokWydania.Name = "rokWydania";
            this.rokWydania.Size = new System.Drawing.Size(157, 31);
            this.rokWydania.TabIndex = 6;
            this.rokWydania.Text = "rokWydania";
            // 
            // liczbaPobran
            // 
            this.liczbaPobran.AutoSize = true;
            this.liczbaPobran.Font = new System.Drawing.Font("Microsoft Sans Serif", 20.25F, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.liczbaPobran.ForeColor = System.Drawing.Color.FromArgb(((int)(((byte)(97)))), ((int)(((byte)(217)))), ((int)(((byte)(24)))));
            this.liczbaPobran.Location = new System.Drawing.Point(142, 246);
            this.liczbaPobran.Name = "liczbaPobran";
            this.liczbaPobran.Size = new System.Drawing.Size(171, 31);
            this.liczbaPobran.TabIndex = 7;
            this.liczbaPobran.Text = "liczbaPobran";
            this.liczbaPobran.Click += new System.EventHandler(this.liczbaPobran_Click);
            // 
            // button1
            // 
            this.button1.BackColor = System.Drawing.Color.FromArgb(((int)(((byte)(97)))), ((int)(((byte)(217)))), ((int)(((byte)(24)))));
            this.button1.Font = new System.Drawing.Font("Microsoft Sans Serif", 20.25F, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, ((byte)(238)));
            this.button1.Location = new System.Drawing.Point(319, 237);
            this.button1.Name = "button1";
            this.button1.Size = new System.Drawing.Size(129, 49);
            this.button1.TabIndex = 8;
            this.button1.Text = "Pobierz";
            this.button1.UseVisualStyleBackColor = false;
            // 
            // Form1
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.BackColor = System.Drawing.Color.SeaGreen;
            this.ClientSize = new System.Drawing.Size(1227, 307);
            this.Controls.Add(this.button1);
            this.Controls.Add(this.liczbaPobran);
            this.Controls.Add(this.rokWydania);
            this.Controls.Add(this.liczbaUtworow);
            this.Controls.Add(this.tytulAlbumu);
            this.Controls.Add(this.nazwawykonawcy);
            this.Controls.Add(this.pictureBox3);
            this.Controls.Add(this.pictureBox2);
            this.Controls.Add(this.pictureBox1);
            this.Name = "Form1";
            this.Text = "MojeDzwięki";
            this.Load += new System.EventHandler(this.Form1_Load);
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox1)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox2)).EndInit();
            ((System.ComponentModel.ISupportInitialize)(this.pictureBox3)).EndInit();
            this.ResumeLayout(false);
            this.PerformLayout();

        }

        #endregion

        private System.Windows.Forms.PictureBox pictureBox1;
        private System.Windows.Forms.PictureBox pictureBox2;
        private System.Windows.Forms.PictureBox pictureBox3;
        private System.Windows.Forms.Label nazwawykonawcy;
        private System.Windows.Forms.Label tytulAlbumu;
        private System.Windows.Forms.Label liczbaUtworow;
        private System.Windows.Forms.Label rokWydania;
        private System.Windows.Forms.Label liczbaPobran;
        private System.Windows.Forms.Button button1;
    }
}

