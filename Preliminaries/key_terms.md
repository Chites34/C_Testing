## Block Structures, Statements, Whitespace, and Scope

1. Block Structure
	C doesn't have a complete block structure, but it's close enough that we need to understand what it means.
	A block is a collection of executable statements.
	Statements are the text a compiler turns into executable instructions and the whitespace that surrounds them.
	Example of a statement:
		int i = 6;
		This declares a *variable* of type *integer*, *initializes* it to the *value* of 6, and can be accessed later with the *identifier* i.
			Variables will be explained in another file.

2. Statements
	Statements always end in a semicolon. It's what tells the compiler that it's reached the end of a line.
	C is a free-format language, so several statments can share a single line
		Ex: int i, test, foo, bar = 6;
		This declares the variables i, test, foo, and bar. It only initializes bar to 6!

	Blocks begin with an opening brace "{" and end with a closing brace "}".
	Blocks can contain other blocks which can contain their own blocks. 
	Ex:
		int main(void)
		{
			int i = 5;
			{
				int i=6;
			}
			return 0;
		}


3. Whitespace
	Tab, space, and newline characters that separate the text characters that make up source code.
	The compiler simply ignores most whitespace, but it's common practice to organize source code for human readability.

4. Scope
	The level at which a piece of data or a function is visible. 
	Two kinds of scopes: local and global
		global = can be seen or manipulated anywhere in the program
		local = can only be seen or manipulated within the block it was declared
