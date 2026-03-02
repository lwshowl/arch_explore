.section entry, "ax"
.global _start
.global _exit
.global _fault
.type _start, @function
.type _exit, @function
.type _fault, @function

_start:
    la sp,_stack_pointer
    jal main
    j _exit

.section .text.exit, "ax"

_exit:
    j _exit

_fault:
    j _fault
