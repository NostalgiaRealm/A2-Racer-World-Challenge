
/* ==== FUN_005144f0 @ 005144f0 ==== 
 * signature: undefined FUN_005144f0(void)
 * body: 005144f0-00514563
 */

void FUN_005144f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  for (iVar2 = FUN_004037f0(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x34)) {
    FUN_005145f0(iVar2,param_2);
  }
  for (piVar3 = (int *)(param_1 + 0xbc); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    puVar1 = (undefined4 *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = puVar1[1];
      puVar1[1] = iVar2;
      if (iVar2 == 0) {
        (**(code **)*puVar1)(1);
      }
      for (iVar2 = FUN_004037f0(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x34)) {
        FUN_005145f0(iVar2,param_2);
      }
    }
  }
  return;
}


