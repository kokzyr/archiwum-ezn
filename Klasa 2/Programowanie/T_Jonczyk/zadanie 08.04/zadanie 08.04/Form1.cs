using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace zadanie_08._04
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }
        bool rysuj = false;
        private void pictureBox1_Paint(object sender, PaintEventArgs e)
        {
            if (!rysuj) return;
                Graphics g = e.Graphics;
                Pen p = new Pen(Color.Red, 2);
                Random r = new Random();
            for (int i = 0; i < 2; i++)
            {
                int z = r.Next(100);
                int x = r.Next(pictureBox1.Width-z);
                int y = r.Next(pictureBox1.Height-z);
                g.DrawEllipse(p, x, y, z, z);
            }
            
        }

        private void button1_Click(object sender, EventArgs e)
        {
            rysuj = true;
            pictureBox1.Invalidate();
        }
    }
}
