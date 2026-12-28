
/* ==== FUN_00428430 @ 00428430 ==== 
 * signature: undefined FUN_00428430(void)
 * body: 00428430-0042844e
 */

void __fastcall FUN_00428430(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x74);
    FUN_00429680(iVar2);
    iVar2 = iVar1;
  }
  return;
}


