
/* ==== FUN_004cc2e0 @ 004cc2e0 ==== 
 * signature: undefined FUN_004cc2e0(void)
 * body: 004cc2e0-004cc375
 */

int FUN_004cc2e0(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar3 = FUN_00588af0(s_shadownode_006372d0,0);
  iVar4 = FUN_0047a9d0(uVar3);
  if (iVar4 == 0) {
    return param_1;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00658890) {
            bVar2 = 1;
            goto LAB_004cc348;
          }
        }
        bVar2 = 0;
LAB_004cc348:
        if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
           (iVar4 = FUN_004cc2e0(-(uint)bVar2 & (uint)piVar1), iVar4 != 0)) {
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return 0;
}


