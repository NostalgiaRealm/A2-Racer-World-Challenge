
/* ==== FUN_004d73b0 @ 004d73b0 ==== 
 * signature: undefined FUN_004d73b0(void)
 * body: 004d73b0-004d7486
 */

void FUN_004d73b0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar6 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_0065891c) {
            bVar3 = 1;
            goto LAB_004d7400;
          }
        }
        bVar3 = 0;
LAB_004d7400:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          *param_2 = *param_2 + 1;
          iVar5 = 0;
          for (piVar1 = (int *)((-(uint)bVar3 & (uint)piVar2) + 0xf4); piVar1 != (int *)0x0;
              piVar1 = (int *)piVar1[1]) {
            if (*piVar1 != 0) {
              iVar5 = iVar5 + 1;
            }
          }
          *param_3 = *param_3 + iVar5;
          FUN_00575fa0();
        }
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00658890) {
            bVar3 = 1;
            goto LAB_004d745a;
          }
        }
        bVar3 = 0;
LAB_004d745a:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          FUN_004d73b0(-(uint)bVar3 & (uint)piVar2,param_2,param_3);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


