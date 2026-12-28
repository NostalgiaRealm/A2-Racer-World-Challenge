
/* ==== FUN_0060d910 @ 0060d910 ==== 
 * signature: undefined FUN_0060d910(void)
 * body: 0060d910-0060d960
 */

void __fastcall FUN_0060d910(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 8);
  DAT_0067d8dc = 0;
  if ((*(int *)(param_1 + 0xc) != 0) || (*piVar1 != 0)) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_0057b750();
    }
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar2 = 8;
    do {
      FUN_0057b750();
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


