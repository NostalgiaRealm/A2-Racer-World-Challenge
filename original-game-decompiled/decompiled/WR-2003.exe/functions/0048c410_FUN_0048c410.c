
/* ==== FUN_0048c410 @ 0048c410 ==== 
 * signature: undefined FUN_0048c410(void)
 * body: 0048c410-0048c461
 */

int FUN_0048c410(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  for (piVar1 = (int *)(param_1 + 0xbc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = puVar2[1];
      puVar2[1] = iVar3;
      if (iVar3 == 0) {
        (**(code **)*puVar2)(1);
      }
      puVar2[1] = puVar2[1] + 1;
      FUN_0041b6b0(puVar2);
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}


