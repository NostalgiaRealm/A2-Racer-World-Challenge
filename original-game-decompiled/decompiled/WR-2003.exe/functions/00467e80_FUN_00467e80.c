
/* ==== FUN_00467e80 @ 00467e80 ==== 
 * signature: undefined FUN_00467e80(void)
 * body: 00467e80-0046825c
 */

void __thiscall FUN_00467e80(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iStack_8;
  undefined4 uStack_4;
  
  iVar9 = 0;
  bVar2 = false;
  if (*(short *)(param_1 + 0x41e) != 0) {
    iVar8 = (int)(char)param_2;
    do {
      iVar4 = FUN_005594b1((int)*(char *)(*(int *)(*(int *)(param_1 + 0x41a) + iVar9 * 4) + 8));
      iVar5 = FUN_005594b1(iVar8);
      if ((iVar4 == iVar5) &&
         (cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x41a) + iVar9 * 4) + 8))(param_1),
         cVar3 != '\0')) {
        bVar2 = true;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x41e));
    if (bVar2) {
      return;
    }
  }
  uVar11 = param_2;
  iVar9 = FUN_00468280(param_2);
  if (iVar9 != -1) {
    FUN_00468260(&iStack_8,2);
    uVar10 = 0;
    if (*(short *)(iStack_8 + 2) != 0) {
      do {
        iVar9 = FUN_005594b1((int)*(char *)(uVar10 + 6 + iStack_8));
        iVar8 = FUN_005594b1((int)(char)uVar11);
        if (iVar8 == iVar9) {
          FUN_004780a0();
          goto LAB_00467f5d;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iStack_8 + 2));
    }
    FUN_004780a0();
    uVar10 = 0xffffffff;
LAB_00467f5d:
    piVar6 = (int *)FUN_00468260(&uStack_4,2);
    uVar1 = *(undefined1 *)(*piVar6 + 6 + uVar10);
    FUN_004780a0();
    iVar9 = 0;
    *(undefined1 *)(param_1 + 0x411) = uVar1;
    if (*(short *)(param_1 + 0x416) != 0) {
      do {
        FUN_0050fda0(*(int *)(param_1 + 0x412) + iVar9 * 4);
        if (iStack_8 != 0) {
          FUN_0046caa0(param_1);
        }
        FUN_004af240();
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x416));
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,*(undefined1 *)(param_1 + 0x411));
    iVar9 = FUN_00468280(uStack_4);
    if (iVar9 != -1) {
      FUN_00468260(&iStack_8,2);
      uVar10 = 0;
      if (*(short *)(iStack_8 + 2) != 0) {
        iVar9 = (int)(char)param_2;
        do {
          iVar8 = FUN_005594b1((int)*(char *)(uVar10 + 6 + iStack_8));
          iVar4 = FUN_005594b1(iVar9);
          if (iVar4 == iVar8) {
            FUN_004780a0();
            goto LAB_00468051;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iStack_8 + 2));
      }
      FUN_004780a0();
      uVar10 = 0xffffffff;
LAB_00468051:
      piVar6 = (int *)FUN_00468260(&uStack_4,2);
      uVar1 = *(undefined1 *)(*piVar6 + 6 + uVar10);
      FUN_004780a0();
      *(undefined1 *)(param_1 + 0x411) = uVar1;
      piVar6 = (int *)(param_1 + 0x3f8);
      if ((char)param_2 == *(char *)(param_1 + 0x324)) {
        if (*(ushort *)(*piVar6 + 2) == 0) {
          return;
        }
        FUN_00477960(*(ushort *)(*piVar6 + 2) - 1,1);
      }
      else {
        if (*(uint *)(param_1 + 0x3f4) <= (uint)*(ushort *)(*piVar6 + 2)) {
          return;
        }
        FUN_004781e0(param_2);
      }
      uVar10 = 0;
      if (*(short *)(param_1 + 0x404) != 0) {
        do {
          if (uVar10 < *(ushort *)(*piVar6 + 2)) {
            iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4);
            cVar3 = *(char *)(*piVar6 + 6 + uVar10);
            if (*(char *)(iVar9 + 0x18) != cVar3) {
              *(char *)(iVar9 + 0x18) = cVar3;
              uVar11 = *(undefined4 *)(iVar9 + 0xc);
LAB_00468115:
              FUN_00466d20(uVar11);
            }
          }
          else {
            iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4);
            if (*(char *)(iVar9 + 0x18) != *(char *)(param_1 + 0x408)) {
              uVar11 = *(undefined4 *)(iVar9 + 0xc);
              *(char *)(iVar9 + 0x18) = *(char *)(param_1 + 0x408);
              goto LAB_00468115;
            }
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)(uint)*(ushort *)(param_1 + 0x404));
      }
      if ((*(int *)(param_1 + 0x3fc) < (int)(uint)*(ushort *)(param_1 + 0x404)) &&
         (iVar9 = *(int *)(*(int *)(param_1 + 0x400) + *(int *)(param_1 + 0x3fc) * 4),
         *(char *)(iVar9 + 0x19) != '\0')) {
        *(undefined1 *)(iVar9 + 0x19) = 0;
        puVar7 = (undefined4 *)FUN_00423d90(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045f8b0(&DAT_006645d8,0,0,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_00616a00;
        }
        FUN_0045f420(puVar7);
      }
      uVar10 = (uint)*(ushort *)(*piVar6 + 2);
      *(uint *)(param_1 + 0x3fc) = uVar10;
      if ((uVar10 < *(ushort *)(param_1 + 0x404)) &&
         (iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4), *(char *)(iVar9 + 0x19) == '\0')
         ) {
        *(undefined1 *)(iVar9 + 0x19) = 1;
        puVar7 = (undefined4 *)FUN_00423d90(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045f8b0(&DAT_00664578,0,0,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_00616a00;
        }
        param_2 = puVar7;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[2] = *(undefined4 *)(iVar9 + 8);
          FUN_004b6b50(&param_2);
        }
        puVar7 = (undefined4 *)FUN_00423d90(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045f8b0(&DAT_0066453c,1,1,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_00616a00;
        }
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[2] = *(undefined4 *)(iVar9 + 8);
          param_2 = puVar7;
          FUN_004b6b50(&param_2);
        }
      }
    }
  }
  return;
}


