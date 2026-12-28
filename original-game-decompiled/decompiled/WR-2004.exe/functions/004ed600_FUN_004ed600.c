
/* ==== FUN_004ed600 @ 004ed600 ==== 
 * signature: undefined FUN_004ed600(void)
 * body: 004ed600-004ed7b4
 */

void __thiscall FUN_004ed600(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = param_2;
  if (0 < param_3) {
    FUN_00489d70(&param_2,param_2,"General",&DAT_0060ba08,&DAT_0060b9fc);
    iVar5 = __strcmpi((char *)(param_2 + 6),"");
    if (iVar5 != 0) {
      FUN_00475e70();
      return;
    }
    FUN_00475e70();
  }
  uVar10 = 0;
  if (*(int *)(iVar4 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar10 * 4);
      if (piVar2 == (int *)0x0) {
LAB_004ed754:
        piVar2 = *(int **)(*(int *)(iVar4 + 0xe8) + uVar10 * 4);
        if (piVar2 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00658890) {
              bVar3 = 1;
              goto LAB_004ed780;
            }
          }
          bVar3 = 0;
LAB_004ed780:
          if ((-(uint)bVar3 & (uint)piVar2) != 0) {
            FUN_004ed600(-(uint)bVar3 & (uint)piVar2,param_3 + 1);
          }
        }
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_0065885c) {
            bVar3 = 1;
            goto LAB_004ed6a0;
          }
        }
        bVar3 = 0;
LAB_004ed6a0:
        if ((-(uint)bVar3 & (uint)piVar2) == 0) goto LAB_004ed754;
        iVar5 = thunk_FUN_00479a60(0x20);
        if (iVar5 == 0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = (undefined4 *)FUN_004c9460();
        }
        FUN_004c9560(-(uint)bVar3 & (uint)piVar2);
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = puVar6[1] + 1;
        }
        uVar7 = (uint)*(ushort *)(param_1 + 0xa0);
        if ((uint)*(ushort *)(param_1 + 0xa2) < uVar7 + 1) {
          uVar9 = uVar7;
          if (uVar7 < 2) {
            uVar9 = 1;
          }
          uVar8 = uVar7 + uVar9;
          if ((uint)DAT_00631b00 < uVar7 + uVar9) {
            uVar8 = (uint)DAT_00631b00;
          }
          FUN_004749e0(uVar8);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x9c) + (uint)*(ushort *)(param_1 + 0xa0) * 4);
        if ((puVar1 != (undefined4 *)0x0) && (*puVar1 = puVar6, puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar6[1] + 1;
        }
        *(short *)(param_1 + 0xa0) = *(short *)(param_1 + 0xa0) + 1;
        if (puVar6 != (undefined4 *)0x0) {
          piVar2 = puVar6 + 1;
          *piVar2 = *piVar2 + -1;
          if (*piVar2 == 0) {
            puVar6[1] = 0xffffffff;
            (**(code **)*puVar6)(1);
          }
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(iVar4 + 0xf0));
  }
  return;
}


