using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace WindowsFormsApp1
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void button1_Click(object sender, EventArgs e)
        {
            float cena = 0;
            if (radioButton1.Checked)
            {
                cena = 1;
                pictureBox1.BackgroundImage = Image.FromFile("pocztowka.png");
            }
            else if (radioButton2.Checked)
            {
                cena = (float)1.5;
                pictureBox1.BackgroundImage = Image.FromFile("list.png");
            }
            else if (radioButton3.Checked)
            {
                cena = 10;
                pictureBox1.BackgroundImage = Image.FromFile("paczka.png");
            }
            else
            {
                MessageBox.Show("Zaznacz typ paczki");
            }
            lcena.Text = $"Cena: {cena}";
        }

        private void zatwierdz_Click(object sender, EventArgs e)
        {
            string kodPocztowy = textBox2.Text;
            string regex = @"^[0-9]{5}$";
            if(Regex.IsMatch(kodPocztowy, regex))
            {
                MessageBox.Show("Dane przesyłki zostały wprowadzone");
            }
            else if (kodPocztowy.Length > 5|| kodPocztowy.Length < 5)
            {
                MessageBox.Show("Nieprawidłowa ilość cyfr w kodzie pocztowym");
            }
            else
            {
                MessageBox.Show("Kod pocztowy powinien się składaćz samych cyfr");
            }
        }
    }
}
