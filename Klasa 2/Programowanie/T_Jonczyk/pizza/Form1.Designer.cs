namespace pizza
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
            this.Size = new System.Windows.Forms.GroupBox();
            this.Crust = new System.Windows.Forms.GroupBox();
            this.Small = new System.Windows.Forms.RadioButton();
            this.Medium = new System.Windows.Forms.RadioButton();
            this.Large = new System.Windows.Forms.RadioButton();
            this.Thin = new System.Windows.Forms.RadioButton();
            this.Thick = new System.Windows.Forms.RadioButton();
            this.extraCheese = new System.Windows.Forms.CheckBox();
            this.topings = new System.Windows.Forms.Label();
            this.topping1 = new System.Windows.Forms.CheckBox();
            this.topping2 = new System.Windows.Forms.CheckBox();
            this.topping3 = new System.Windows.Forms.CheckBox();
            this.topping4 = new System.Windows.Forms.CheckBox();
            this.topping5 = new System.Windows.Forms.CheckBox();
            this.topping6 = new System.Windows.Forms.CheckBox();
            this.topping7 = new System.Windows.Forms.CheckBox();
            this.button1 = new System.Windows.Forms.Button();
            this.richTextBox1 = new System.Windows.Forms.RichTextBox();
            this.Size.SuspendLayout();
            this.Crust.SuspendLayout();
            this.SuspendLayout();
            // 
            // Size
            // 
            this.Size.Controls.Add(this.Large);
            this.Size.Controls.Add(this.Medium);
            this.Size.Controls.Add(this.Small);
            this.Size.Location = new System.Drawing.Point(12, 12);
            this.Size.Name = "Size";
            this.Size.Size = new System.Drawing.Size(200, 92);
            this.Size.TabIndex = 0;
            this.Size.TabStop = false;
            this.Size.Text = "Size";
            // 
            // Crust
            // 
            this.Crust.Controls.Add(this.Thick);
            this.Crust.Controls.Add(this.Thin);
            this.Crust.Location = new System.Drawing.Point(12, 110);
            this.Crust.Name = "Crust";
            this.Crust.Size = new System.Drawing.Size(200, 70);
            this.Crust.TabIndex = 1;
            this.Crust.TabStop = false;
            this.Crust.Text = "Crust";
            // 
            // Small
            // 
            this.Small.AutoSize = true;
            this.Small.Location = new System.Drawing.Point(7, 20);
            this.Small.Name = "Small";
            this.Small.Size = new System.Drawing.Size(74, 17);
            this.Small.TabIndex = 0;
            this.Small.TabStop = true;
            this.Small.Text = "Small 9.25";
            this.Small.UseVisualStyleBackColor = true;
            // 
            // Medium
            // 
            this.Medium.AutoSize = true;
            this.Medium.Location = new System.Drawing.Point(7, 44);
            this.Medium.Name = "Medium";
            this.Medium.Size = new System.Drawing.Size(92, 17);
            this.Medium.TabIndex = 1;
            this.Medium.TabStop = true;
            this.Medium.Text = "Medium 11.50";
            this.Medium.UseVisualStyleBackColor = true;
            // 
            // Large
            // 
            this.Large.AutoSize = true;
            this.Large.Location = new System.Drawing.Point(7, 67);
            this.Large.Name = "Large";
            this.Large.Size = new System.Drawing.Size(82, 17);
            this.Large.TabIndex = 2;
            this.Large.TabStop = true;
            this.Large.Text = "Large 13.75";
            this.Large.UseVisualStyleBackColor = true;
            // 
            // Thin
            // 
            this.Thin.AutoSize = true;
            this.Thin.Location = new System.Drawing.Point(7, 20);
            this.Thin.Name = "Thin";
            this.Thin.Size = new System.Drawing.Size(46, 17);
            this.Thin.TabIndex = 0;
            this.Thin.TabStop = true;
            this.Thin.Text = "Thin";
            this.Thin.UseVisualStyleBackColor = true;
            // 
            // Thick
            // 
            this.Thick.AutoSize = true;
            this.Thick.Location = new System.Drawing.Point(7, 44);
            this.Thick.Name = "Thick";
            this.Thick.Size = new System.Drawing.Size(52, 17);
            this.Thick.TabIndex = 1;
            this.Thick.TabStop = true;
            this.Thick.Text = "Thick";
            this.Thick.UseVisualStyleBackColor = true;
            // 
            // extraCheese
            // 
            this.extraCheese.AutoSize = true;
            this.extraCheese.Location = new System.Drawing.Point(13, 187);
            this.extraCheese.Name = "extraCheese";
            this.extraCheese.Size = new System.Drawing.Size(112, 17);
            this.extraCheese.TabIndex = 2;
            this.extraCheese.Text = "Extra cheese 1.50";
            this.extraCheese.UseVisualStyleBackColor = true;
            // 
            // topings
            // 
            this.topings.AutoSize = true;
            this.topings.Location = new System.Drawing.Point(234, 13);
            this.topings.Name = "topings";
            this.topings.Size = new System.Drawing.Size(93, 13);
            this.topings.TabIndex = 3;
            this.topings.Text = "Toppings $1 each";
            // 
            // topping1
            // 
            this.topping1.AutoSize = true;
            this.topping1.Location = new System.Drawing.Point(237, 33);
            this.topping1.Name = "topping1";
            this.topping1.Size = new System.Drawing.Size(75, 17);
            this.topping1.TabIndex = 4;
            this.topping1.Text = "anchovies";
            this.topping1.UseVisualStyleBackColor = true;
            // 
            // topping2
            // 
            this.topping2.AutoSize = true;
            this.topping2.Location = new System.Drawing.Point(237, 57);
            this.topping2.Name = "topping2";
            this.topping2.Size = new System.Drawing.Size(56, 17);
            this.topping2.TabIndex = 5;
            this.topping2.Text = "bacon";
            this.topping2.UseVisualStyleBackColor = true;
            // 
            // topping3
            // 
            this.topping3.AutoSize = true;
            this.topping3.Location = new System.Drawing.Point(237, 80);
            this.topping3.Name = "topping3";
            this.topping3.Size = new System.Drawing.Size(46, 17);
            this.topping3.TabIndex = 6;
            this.topping3.Text = "ham";
            this.topping3.UseVisualStyleBackColor = true;
            // 
            // topping4
            // 
            this.topping4.AutoSize = true;
            this.topping4.Location = new System.Drawing.Point(237, 103);
            this.topping4.Name = "topping4";
            this.topping4.Size = new System.Drawing.Size(79, 17);
            this.topping4.TabIndex = 7;
            this.topping4.Text = "mushrooms";
            this.topping4.UseVisualStyleBackColor = true;
            // 
            // topping5
            // 
            this.topping5.AutoSize = true;
            this.topping5.Location = new System.Drawing.Point(237, 126);
            this.topping5.Name = "topping5";
            this.topping5.Size = new System.Drawing.Size(57, 17);
            this.topping5.TabIndex = 8;
            this.topping5.Text = "onions";
            this.topping5.UseVisualStyleBackColor = true;
            // 
            // topping6
            // 
            this.topping6.AutoSize = true;
            this.topping6.Location = new System.Drawing.Point(237, 149);
            this.topping6.Name = "topping6";
            this.topping6.Size = new System.Drawing.Size(64, 17);
            this.topping6.TabIndex = 9;
            this.topping6.Text = "peppers";
            this.topping6.UseVisualStyleBackColor = true;
            // 
            // topping7
            // 
            this.topping7.AutoSize = true;
            this.topping7.Location = new System.Drawing.Point(237, 172);
            this.topping7.Name = "topping7";
            this.topping7.Size = new System.Drawing.Size(66, 17);
            this.topping7.TabIndex = 10;
            this.topping7.Text = "sausage";
            this.topping7.UseVisualStyleBackColor = true;
            // 
            // button1
            // 
            this.button1.Location = new System.Drawing.Point(237, 196);
            this.button1.Name = "button1";
            this.button1.Size = new System.Drawing.Size(75, 23);
            this.button1.TabIndex = 11;
            this.button1.Text = "Calculate";
            this.button1.UseVisualStyleBackColor = true;
            // 
            // richTextBox1
            // 
            this.richTextBox1.Location = new System.Drawing.Point(13, 224);
            this.richTextBox1.Name = "richTextBox1";
            this.richTextBox1.Size = new System.Drawing.Size(303, 89);
            this.richTextBox1.TabIndex = 12;
            this.richTextBox1.Text = "";
            // 
            // Form1
            // 
            this.AutoScaleDimensions = new System.Drawing.SizeF(6F, 13F);
            this.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
            this.ClientSize = new System.Drawing.Size(341, 323);
            this.Controls.Add(this.richTextBox1);
            this.Controls.Add(this.button1);
            this.Controls.Add(this.topping7);
            this.Controls.Add(this.topping6);
            this.Controls.Add(this.topping5);
            this.Controls.Add(this.topping4);
            this.Controls.Add(this.topping3);
            this.Controls.Add(this.topping2);
            this.Controls.Add(this.topping1);
            this.Controls.Add(this.topings);
            this.Controls.Add(this.extraCheese);
            this.Controls.Add(this.Crust);
            this.Controls.Add(this.Size);
            this.Name = "Form1";
            this.Text = "Form1";
            this.Size.ResumeLayout(false);
            this.Size.PerformLayout();
            this.Crust.ResumeLayout(false);
            this.Crust.PerformLayout();
            this.ResumeLayout(false);
            this.PerformLayout();

        }

        #endregion

        private System.Windows.Forms.GroupBox Size;
        private System.Windows.Forms.RadioButton Medium;
        private System.Windows.Forms.RadioButton Small;
        private System.Windows.Forms.GroupBox Crust;
        private System.Windows.Forms.RadioButton Large;
        private System.Windows.Forms.RadioButton Thick;
        private System.Windows.Forms.RadioButton Thin;
        private System.Windows.Forms.CheckBox extraCheese;
        private System.Windows.Forms.Label topings;
        private System.Windows.Forms.CheckBox topping1;
        private System.Windows.Forms.CheckBox topping2;
        private System.Windows.Forms.CheckBox topping3;
        private System.Windows.Forms.CheckBox topping4;
        private System.Windows.Forms.CheckBox topping5;
        private System.Windows.Forms.CheckBox topping6;
        private System.Windows.Forms.CheckBox topping7;
        private System.Windows.Forms.Button button1;
        private System.Windows.Forms.RichTextBox richTextBox1;
    }
}

