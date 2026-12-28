
/* ==== FUN_004d0120 @ 004d0120 ==== 
 * signature: undefined FUN_004d0120(void)
 * body: 004d0120-004d01af
 */

int FUN_004d0120(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar3 = FUN_004fe430(s_shadownode_006456bc,0);
  iVar4 = FUN_0047c970(uVar3);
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
          if (puVar5 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_004d0182;
          }
        }
        bVar2 = 0;
LAB_004d0182:
        if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
           (iVar4 = FUN_004d0120(-(uint)bVar2 & (uint)piVar1), iVar4 != 0)) {
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return 0;
}


