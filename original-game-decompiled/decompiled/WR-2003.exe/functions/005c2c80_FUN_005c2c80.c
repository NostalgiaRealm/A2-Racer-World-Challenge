
/* ==== FUN_005c2c80 @ 005c2c80 ==== 
 * signature: undefined FUN_005c2c80(void)
 * body: 005c2c80-005c2ca2
 */

void __thiscall FUN_005c2c80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    do {
      piVar1 = (int *)(iVar2 + 4);
      iVar2 = *piVar1;
    } while (iVar2 != 0);
    *piVar1 = param_2;
    return;
  }
  *(int *)(param_1 + 0x20) = param_2;
  return;
}


