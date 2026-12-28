
/* ==== FUN_0040c500 @ 0040c500 ==== 
 * signature: undefined FUN_0040c500(void)
 * body: 0040c500-0040c614
 */

void __thiscall FUN_0040c500(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_20;
  int local_8;
  int local_4;
  
  iVar3 = param_2;
  cVar4 = FUN_0040c620(param_2,&param_2);
  if (cVar4 == '\0') {
    uVar9 = 0;
    if (*(int *)(iVar3 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar3 + 0xe8) + uVar9 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666f00) {
              bVar2 = 1;
              goto LAB_0040c5ec;
            }
          }
          bVar2 = 0;
LAB_0040c5ec:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_0040c500(-(uint)bVar2 & (uint)piVar1);
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(iVar3 + 0xf0));
    }
  }
  else {
    uVar5 = FUN_0040ba30(iVar3,param_2);
    uVar9 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uint)*(ushort *)(param_1 + 0xe) < uVar9 + 1) {
      uVar7 = uVar9;
      if (*(ushort *)(param_1 + 0xc) < 2) {
        uVar7 = 1;
      }
      uVar8 = uVar7 + uVar9;
      if ((uint)DAT_0063fdc4 < uVar7 + uVar9) {
        uVar8 = (uint)DAT_0063fdc4;
      }
      FUN_0041c050(uVar8);
    }
    if ((uint)*(ushort *)(param_1 + 0xc) * 0x20 + *(int *)(param_1 + 8) != 0) {
      FUN_0041bc80(uVar5);
    }
    *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    if (local_4 != 0) {
      FUN_004019a0();
    }
    if (local_8 != 0) {
      FUN_004019a0();
    }
    if (local_20 != 0) {
      FUN_004019a0();
      return;
    }
  }
  return;
}


