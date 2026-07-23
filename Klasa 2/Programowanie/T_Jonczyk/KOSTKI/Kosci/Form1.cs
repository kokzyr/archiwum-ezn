using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Reflection.Emit;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;
using static System.Windows.Forms.VisualStyles.VisualStyleElement;

namespace Kosci
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
            groupBox1.Controls.SetChildIndex(pictureBox1, 1);
            groupBox1.Controls.SetChildIndex(pictureBox2, 2);
            groupBox1.Controls.SetChildIndex(pictureBox3, 3);
            groupBox1.Controls.SetChildIndex(pictureBox4, 4);
            groupBox1.Controls.SetChildIndex(pictureBox5, 5);

            groupBox2.Controls.SetChildIndex(same1, 1);
            groupBox2.Controls.SetChildIndex(same2, 2);
            groupBox2.Controls.SetChildIndex(same3, 3);
            groupBox2.Controls.SetChildIndex(same4, 4);
            groupBox2.Controls.SetChildIndex(same5, 5);
            groupBox2.Controls.SetChildIndex(same6, 6);
        }

        int[] losoweLiczby = new int[5];
        bool[] blokuj = new bool[5];

        public static int sumaPunktow = 0;

        public static int Zlicz(int[] t, int e)
        {
            int licznik = 0;
            for (int i = 0; i < t.Length; i++)
            {
                if (t[i] == e)
                {
                    licznik++;
                }
            }
            return licznik;
        }
        private void button1_Click(object sender, EventArgs e)
        {
            Random random = new Random();
            for (int i = 0; i < losoweLiczby.Length; i++)
            {
               if (!blokuj[i])
               {
                    losoweLiczby[i] = random.Next(1, 7);
                    groupBox1.Controls[i].BackgroundImage = Image.FromFile(losoweLiczby[i] + ".jpg");
               }
            }

            //takie same
            for (int i = 1; i <= 6; i++)
            {
                if (Zlicz(losoweLiczby, i) == 5)
                {
                    groupBox2.Controls[i-1].BackColor = Color.Green;
                    sumaPunktow += i*5;
                }
            }

            // 3 i 4 jednakowe
            int[] licz = new int[7];

            foreach (int v in losoweLiczby)
            {
                licz[v]++;
            }

            bool trzyJednakowe = false;
            int wartoscTrojki = 0;
            for (int i = 1; i <= 6; i++)
            {
                if (licz[i] >= 3)
                {
                    trzyJednakowe = true;
                    wartoscTrojki = i;
                    break;
                }
            }
            
            if (trzyJednakowe)
            {
                jednakowe3.BackColor = Color.Green;
                sumaPunktow += wartoscTrojki * 3;
            }
                
            else
                jednakowe3.BackColor = Color.Transparent;

            int wartoscCzworki = 0;
            bool czteryJednakowe = false;
            for (int i = 1; i <= 6; i++)
            {
                if (licz[i] >= 4)
                {
                    czteryJednakowe = true;
                    wartoscCzworki = i;
                    break;
                }
            }

            if (czteryJednakowe)
            {
                jednakowe4.BackColor = Color.Green;
                sumaPunktow += wartoscCzworki * 3;
                jednakowe3.BackColor = Color.Transparent;
            }

            else
                jednakowe4.BackColor = Color.Transparent;


            //full

            bool tszy = false;
            bool para = false;

            for (int i = 1; i <= 6; i++)
            {
                if (licz[i] == 3)
                    tszy = true;

                if (licz[i] == 2)
                    para = true;
            }

            if (tszy && para)
            {
                full.BackColor = Color.Green;
                jednakowe3.BackColor = Color.Transparent;
                sumaPunktow += 25;
            }

            else
                full.BackColor = Color.Transparent;

            //maly strit
            
            bool malyStrit = false;

            if (losoweLiczby[0] + 1 == losoweLiczby[1] &&losoweLiczby[1] + 1 == losoweLiczby[2] &&losoweLiczby[2] + 1 == losoweLiczby[3])
            {
                malyStrit = true;
            }

            if (malyStrit)
            {
                malystrit.BackColor = Color.Green;
                sumaPunktow += 30;
            }
            else
            {
                malystrit.BackColor = Color.Transparent;
            }

            //duzy strit
            bool duzyStrit = false;

            if (losoweLiczby[0] == 1 || losoweLiczby[0] == 2)
            {
                bool ok = true;
                for (int i = 1; i < 5; i++)
                {
                    if (losoweLiczby[i] != losoweLiczby[i - 1] + 1)
                    {
                        ok = false;
                        break;
                    }
                }
                duzyStrit = ok;
            }

            if (duzyStrit)
            {
                duzystrit.BackColor = Color.Green;
                malystrit.BackColor = Color.Transparent;
                sumaPunktow += 40;
            }
            else
            {
                duzystrit.BackColor = Color.Transparent;
            }

            //general
            List<int> zaznaczone = new List<int>();
            if (jeden.Checked) zaznaczone.Add(1);
            if (dwa.Checked) zaznaczone.Add(2);
            if (trzy.Checked) zaznaczone.Add(3);
            if (cztery.Checked) zaznaczone.Add(4);
            if (piec.Checked) zaznaczone.Add(5);
            if (szesc.Checked) zaznaczone.Add(6);

            zaznaczone.Sort();

            bool general = true;
            int idx = 0;

            for (int i = 0; i < losoweLiczby.Length; i++)
            {
                if (idx < zaznaczone.Count && losoweLiczby[i] == zaznaczone[idx])
                {
                    idx++;
                }
            }


            if (idx == zaznaczone.Count && zaznaczone.Count > 0)
            {
                general = true;
                generalabel.BackColor = Color.Green;
                sumaPunktow += 100;
            }
            else
            {
                general = false;
                generalabel.BackColor = Color.Transparent;
            }


            textBox1.Text = sumaPunktow.ToString();
        }

        private void blokuj1_Click(object sender, EventArgs e)
        {
            blokuj[0] = !blokuj[0];
            if (blokuj[0])
                blokuj1.Text = "Odblokuj";
            else
                blokuj1.Text = "Blokuj";
        }

        private void blokuj2_Click(object sender, EventArgs e)
        {
            blokuj[1] = !blokuj[1];
            if (blokuj[1])
                blokuj2.Text = "Odblokuj";
            else
                blokuj2.Text = "Blokuj";
        }

        private void blokuj3_Click(object sender, EventArgs e)
        {
            blokuj[2] = !blokuj[2];
            if (blokuj[2])
                blokuj3.Text = "Odblokuj";
            else
                blokuj3.Text = "Blokuj";
        }

        private void blokuj4_Click(object sender, EventArgs e)
        {
            blokuj[3] = !blokuj[3];
            if (blokuj[3])
                blokuj4.Text = "Odblokuj";
            else
                blokuj4.Text = "Blokuj";
        }

        private void blokuj5_Click(object sender, EventArgs e)
        {
            blokuj[4] = !blokuj[4];
            if (blokuj[4])
                blokuj5.Text = "Odblokuj";
            else
                blokuj5.Text = "Blokuj";
        }
        private void groupBox2_Enter(object sender, EventArgs e)
        {

        }

        private void checkBox4_CheckedChanged(object sender, EventArgs e)
        {

        }
    }
}
