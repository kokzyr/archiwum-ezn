namespace WinFormsApp1
{
    public partial class Form1 : Form
    {
        public Form1()
        {
            InitializeComponent();
        }

        private void Form1_Load(object sender, EventArgs e)
        {

        }

        private void radioButton1_CheckedChanged(object sender, EventArgs e)
        {

        }

        private void radioButton2_CheckedChanged(object sender, EventArgs e)
        {

        }

        private void comboBox1_SelectedIndexChanged(object sender, EventArgs e)
        {
            string a = textBox1.Text;
            int a2i = Convert.ToInt32(a);

            string b = textBox1.Text;
            int b2i = Convert.ToInt32(b);

            switch(comboBox1.SelectedText)
            {
                case "+":
            }

        }
    }
}
