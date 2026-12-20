
*This project has been created as part of the 42 curriculum by ilbouani, rocherka.*

# Description

push_swap is a program that sorts intigers inside a stack using a chosen algorithm and prints the operations used to sort it.

The goal of this project is to understand complexities and utilize this knowledge in the process of sorting a stack using a specific set of operations.

The program is able to receive flags and work with them accordingly. It is also able to work adaptivly depending on the disorder of the stack if no stategy is given as a flag.
### The Operations:
The following operations are used to sort the stack a:

		sa		|  Swap the first two values in stack a
		sb		|  Swap the first two values in stack b
		ss		|  Swaps using sa and sb
		pa		|  Push the top value from b to a
		pb		|  Push the top value from a to b
		ra		|  Rotate stack a upward
		rb		|  Rotate stack b upward
		rr		|  Rotates using ra and rb
		rra		|  Reverse rotate stack a
		rrb		|  Reverse rotate stack b
		rrr		|  Reverse rotates rra and rrb

### The Stack:

To apply the operations above, the concept of stack must be comprehented as a data structure which following the last in first out principle.

This information can be linked with the project to understand that the first element wrote to run the program is the top of the stack.

In this case, The stack is represented as a structer type `t_stack` which has two pointers to both ends (Top and Bottom):

	typedef struct s_stack
	{
		t_content	*top;
		t_content	*bottom;
	}		t_stack;

Those pointers themselves are type `t_content` which points to the same type, concidering them as nodes from a linked list:

	typedef struct s_content
	{
		struct s_content	*next;
		int					rank;
		int					nbr;
	}	t_content;

next : a pointer to the next node.

rank : the rank of the number starting from zero.

nbr : the number collected from the arguments.

### Chosen Sorting Algorithms:

Three sorting strategies are implemented to accommodate different input sizes and optimize the number of operations generated.

#### Simple — Selection Sort:

Selection Sort repeatedly identifies the smallest element in stack a and moves it to stack b. Once all elements have been transferred, they are pushed back to a, producing an ascending sequence with a time complexity of O(n²).

Its predictable behavior and straightforward implementation make it effective for the purpose of sorting the element in the smallest number of operations as possible.

#### Medium — Chunk-based Sort:

Chunk-based sorting partitions elements into groups according to their ranks. These groups are progressively transferred from a to b, using rotations to optimize their positioning. Elements are then retrieved in descending rank order to reconstruct the sorted stack a with a time complexity of O(n√n) 

Grouping reduces the need for repeated global searches and allows rotations to be used more strategically.

#### Complex — Radix Sort:

Radix Sort processes the binary representation of element ranks, starting from the least significant bit. Elements are distributed between stacks a and b according to each bit's value, then reunited before processing the next bit. All done with a time complexity of O(n log n)
Space complexity: O(n) auxiliary space.

Radix Sort is chosen not only for its O(n log n) complexity, but also for its compatibility with the restricted push_swap instruction set. Providing a systematic sorting process without requiring additional data structures or complex stack manipulation.

### Push_swap's Architecture:
The program follows a sequence of steps, starting with the input arguments and ending with memory deallocation. The general workflow is represented below:

	Input arguments
	  |
	  v
	Parse flags and integer values
	  |
	  v
	Identify the flags used
	  |
	  v
	Fill stack a with the intigers
	  |
	  v
	Check if the stack is filled with duplicates (Free the stack is there are any)
	  |
	  v
	Count the disorder
	  |
	  v
	Apply the needed operation to sort the stack depending on the flags used and print them on the standard output
	  |
	  v
	Print the bench result is its flag is used and print it in the standard error
	  |
	  v
	Free the stack a before the program finishes
	  |
	  v
	End program

### Checker:

The bonus checker executes operations read from standard input and verifies the final state.

It can do so either by reading the operations printed by the push_swap program. Or by receiving input from the user.

The checker prints:

	OK when stack a is sorted and stack b is empty.
	KO when the operation sequence does not sort the input.
	Error for invalid input or invalid operations.

### Checker's Architecture:


	Input arguments
	  |
	  v
	Parse flags and integer values
	  |
	  v
	Fill stack a with the intigers
	  |
	  v
	Check if the stack is filled with duplicates (Free the stack is there are any)
	  |
	  v
	Receives the instructions using get_next_line from the standart input
	  |
	  v
	Checks if the instruction given by the user is valid (free's and returns Error if not)
	  |
	  v
	Saves the instruction in a linked list of operations
	  |
	  v
	executes the operation once all of the instruction are given by the user
	  |
	  v
	Outputs OK if stack a is sorted, or KO if it's not
	  |
	  v
	End program

### Learner's Contributions:

	ilbouani :
			Atoi
			Printf
			Get Next Line
			The Medium Algorithm
			The Complex Algorithm
			The Bonus Part
			The Checker

	rocherka :
			Parsing
			Stack Creation
			The simple Algorithm
			The flags checker and handing
			The bench
			The operations

Please note that this project was developed collaboratively, with the active participation of both peers. Therefore, the work should be recognized as a joint effort and attributed equally to both contributors.
# Instructions

In order to use the program, you will need to following the steps bellow:

- Clone the repository:

		git clone https://github.com/rocherka/push_swap

- Access the push_swap directory:

		cd push_swap

- Compile the project using the provided Makefile:

		make

- To compile the checker, you are able to use the following command:

		make bonus

- Additional commands:

		make clean			# Remove object files of push_swap
		make fclean			# Remove object files and the executable of push_swap
		make re				# Recompile push_swap
		make clean_bonus	# Remove object files of the checker
		make fclean_bonus	# Remove object files and the executable of the checker
		make re_bonus		# Recompile the checker

After compiling the executable push_swap file. You will be able to use it to sort your input.

- example:

	./push_swap 2 1 3 6 5 8
	ra
	pb
	rra
	pb
	pb
	ra
	pb
	ra
	pb
	pb
	pa
	pa
	pa
	pa
	pa
	pa

You can also use the program using `--simple`, `--medium` or `--complex` to force a specific algorithm.

- example:

	./push_swap --complex 2 1 3 6 5 8
	ra
	pb
	pb
	pb
	ra
	ra
	pa
	.
	.
	.

Note that the `--adaptive` fag will result in the same behavior as using no flags.

You can also use the `--bench` flag to get more details about the disorder of your input, the strategy used with its theoritical complexity, along with detail about the operations used and their total.

- example :
	./push_swap --bench 2 1 3 6 5 8
	ra
	pb
	rra
	.
	.
	.
	[bench] disorder:  13.33%
	[bench] strategy:  Adaptive / O(n²)
	[bench] total_ops:  16
	[bench] sa:  0  sb:  0  ss:  0  pa:  6  pb:  6
	[bench] ra:  3  rb:  0  rr:  0  rra:  1  rrb:  0  rrr:  0

Make sure to separate the flags from the numbers used as arguments.

- example :
	./push_swap --simple --medium 2 1 3 6 5 8
	Error

Besides this case, you will also see the Error message is you enter any argument that is not a number, enter a number larger than an integer, there are duplicates, an instruction doesn’t exist and/or is incorrectly formatted.

If you have compiled the checker. You will be able to the executable to check if the stack a is sorted after receiving your instructions.

- example :
	./checker 2 1 3
	sa
	OK

The program will dispay OK is the stack is sorted. KO if it is not. And Error with the wrong instructions, wrong input, stack b still full.

You can also use both programs at one. push_swap will print out the instructions, while the check receives them and applies them on the same input.

- example :

	./push_swap 2 1 3 6 5 8 | ./checker 2 1 3 6 5 8
	OK

# Resources
https://www.bigocheatsheet.com/

https://en.wikipedia.org/wiki/Big_O_notation

https://www.geeksforgeeks.org/c/implement-stack-in-c/

https://en.wikipedia.org/wiki/Sorting_algorithm

https://en.wikipedia.org/wiki/Selection_sort

https://codegolf.stackexchange.com/questions/238329/chunk-sort-a-sequence

https://en.wikipedia.org/wiki/Radix_sort


These resources served as the foundation for developing this program and ensuring its functions follow the expected standards and behavior.

AI was used as a learning and research tool to gain a deeper understanding of C concepts and algorithms with their time complexities, clarify function behavior and explore implementation approaches.
It was also used to generate edge cases test to confirm that the project is behaving in a unified manner