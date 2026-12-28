
/* ==== __amsg_exit @ 00559267 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 00559267-00559288
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 2003 Release
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00559289-0055928b
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00666648 == 1) {
    FUN_0055d029();
  }
  FUN_0055d062(param_1);
  (*(code *)PTR___exit_0064eb7c)(0xff);
  return;
}


