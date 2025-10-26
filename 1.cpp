using System;

namespace LibraryBookManagement
{
    class Book
    {
        private string Bookid;
        private string Title;
        private string Author;
        private bool Isavailable;

        public Book(string Bookid, string Title, string Author, bool Isavailable)
        {
            this.Bookid = Bookid;
            this.Title = Title;
            this.Author = Author;
            this.Isavailable = Isavailable;
        }

        public string BookId { get { return Bookid; } }
        public string Title { get { return Title; } }
        public string Author { get { return Author; } }
        public bool IsAvailable { get { return Isavailable; } }
    }

    class Program
    {
        static void Main(string[] args)
        {
            Console.Write("Enter the number of books (1-10): ");
            int booknum;
            Book[] books = new Book[booknum];
            for (int i = 0; i < booknum; i++)
            {
                Console.Write("Book ID: ");
                string id = Console.ReadLine();
                Console.Write("Title: ");
                string Title = Console.ReadLine();
                Console.Write("Author: ");
                string Author = Console.ReadLine();
                Console.Write("Is the book available? (yes/no): ");
                string s = Console.ReadLine().ToLower();
                bool Isavailable = s == "yes";
                books[i] = new Book(id, Title, Author, Isavailable);
            }
            Console.WriteLine("\nAvailable Books:");
            bool flag = false;
            foreach(Book book in books)
            {
                if (book.IsAvailable)
                {
                    Console.WriteLine($"Book ID: {book.BookId}, Title: {book.Title}, Author: {book.Author}");
                    flag = true;
                }
            }
            if (!flag)
            {
                Console.WriteLine("No books are currently available.");
            }
        }
    }
}
