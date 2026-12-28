
/* ==== FUN_004eca80 @ 004eca80 ==== 
 * signature: undefined FUN_004eca80(void)
 * body: 004eca80-004ecb2b
 */

void __thiscall FUN_004eca80(int param_1,float param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 != *(float *)(param_1 + 0x24)) {
    piVar1 = *(int **)(param_1 + 0x44);
    *(float *)(param_1 + 0x24) = param_2;
    if (piVar1 != (int *)0x0) {
      FUN_004ec890();
      iVar3 = FUN_00566750(3);
      if (iVar3 != 0) {
        *(float *)(iVar3 + 0x50) = param_2;
        *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + 1;
      }
      for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00658890) {
          bVar2 = 1;
          goto LAB_004ecae0;
        }
      }
      bVar2 = 0;
LAB_004ecae0:
      uVar5 = -(uint)bVar2 & (uint)piVar1;
      if ((uVar5 != 0) && (uVar6 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
        do {
          iVar3 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar6 * 4);
          if (iVar3 != 0) {
            FUN_004ecb30(iVar3,param_2);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(uVar5 + 0xf0));
      }
    }
  }
  return;
}


