
/* ==== FUN_0050d170 @ 0050d170 ==== 
 * signature: undefined FUN_0050d170(void)
 * body: 0050d170-0050d1f6
 */

void FUN_0050d170(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_00566750(3);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x50) = param_2;
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
  }
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658890) {
        bVar1 = 1;
        goto LAB_0050d1b0;
      }
    }
    bVar1 = 0;
LAB_0050d1b0:
    uVar4 = -(uint)bVar1 & (uint)param_1;
    if ((uVar4 != 0) && (uVar5 = 0, *(int *)(uVar4 + 0xf0) != 0)) {
      do {
        iVar2 = *(int *)(*(int *)(uVar4 + 0xe8) + uVar5 * 4);
        if (iVar2 != 0) {
          FUN_0050d170(iVar2,param_2);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(uVar4 + 0xf0));
    }
  }
  return;
}


