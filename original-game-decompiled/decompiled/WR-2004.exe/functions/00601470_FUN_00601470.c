
/* ==== FUN_00601470 @ 00601470 ==== 
 * signature: undefined FUN_00601470(void)
 * body: 00601470-00601497
 */

void __thiscall FUN_00601470(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x54);
  iVar2 = 0x20;
  do {
    if (*(int *)(*piVar1 + 8) == param_2) {
      FUN_005fbb00();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


