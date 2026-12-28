
/* ==== FUN_0048a1a0 @ 0048a1a0 ==== 
 * signature: undefined FUN_0048a1a0(void)
 * body: 0048a1a0-0048a292
 */

int FUN_0048a1a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  for (piVar1 = (int *)(param_1 + 0xbc); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = puVar2[1];
      puVar2[1] = iVar3 + 1;
      puVar2[1] = iVar3;
      if (iVar3 == 0) {
        (**(code **)*puVar2)(1);
      }
      puVar2[1] = puVar2[1] + 1;
      iVar3 = *(int *)(param_2 + 0xbc);
      if (iVar3 == 0) {
        puVar2[1] = puVar2[1] + 1;
        iVar3 = *(int *)(param_2 + 0xbc);
      }
      else {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        iVar4 = FUN_004799e0(8);
        if (iVar4 != 0) {
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          }
          FUN_0048be40(iVar3);
        }
        FUN_0041b310();
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(param_2 + 0xc0);
        *(int *)(param_2 + 0xc0) = iVar4;
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        iVar3 = *(int *)(param_2 + 0xbc);
      }
      if (iVar3 != 0) {
        FUN_00401960();
      }
      *(undefined4 **)(param_2 + 0xbc) = puVar2;
      FUN_0041b310();
      iVar5 = iVar5 + 1;
    }
  }
  return iVar5;
}


