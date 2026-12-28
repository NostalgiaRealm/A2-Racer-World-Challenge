
/* ==== __amsg_exit @ 00553717 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00553717-00553738
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00553739-0055373b
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00657ffc == 1) {
    FUN_005574d9();
  }
  FUN_00557512(param_1);
  (*(code *)PTR___exit_0064056c)(0xff);
  return;
}


