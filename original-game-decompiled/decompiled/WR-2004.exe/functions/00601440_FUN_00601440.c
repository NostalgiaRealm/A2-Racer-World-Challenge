
/* ==== FUN_00601440 @ 00601440 ==== 
 * signature: undefined FUN_00601440(void)
 * body: 00601440-0060146d
 */

void __thiscall FUN_00601440(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x54);
  iVar2 = 0x20;
  do {
    if (*(int *)(*piVar1 + 8) == param_3) {
      FUN_005fb890(param_2);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


