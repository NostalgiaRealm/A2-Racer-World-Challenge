
/* ==== FUN_00466170 @ 00466170 ==== 
 * signature: undefined FUN_00466170(void)
 * body: 00466170-00466540
 */

void __thiscall FUN_00466170(int param_1,undefined4 *param_2)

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
  
  bVar2 = false;
  if (*(short *)(param_1 + 0x41e) != 0) {
    iVar8 = (int)(char)param_2;
    iVar9 = 0;
    do {
      iVar4 = FUN_00553961((int)*(char *)(*(int *)(*(int *)(param_1 + 0x41a) + iVar9 * 4) + 8));
      iVar5 = FUN_00553961(iVar8);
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
  iVar8 = FUN_00466570(param_2);
  if (iVar8 != -1) {
    FUN_00466550(&iStack_8,2);
    uVar10 = 0;
    if (*(short *)(iStack_8 + 2) != 0) {
      do {
        iVar8 = FUN_00553961((int)*(char *)(uVar10 + 6 + iStack_8));
        iVar9 = FUN_00553961((int)(char)uVar11);
        if (iVar9 == iVar8) {
          FUN_00475e70();
          goto LAB_0046624b;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(iStack_8 + 2));
    }
    FUN_00475e70();
    uVar10 = 0xffffffff;
LAB_0046624b:
    piVar6 = (int *)FUN_00466550(&uStack_4,2);
    uVar1 = *(undefined1 *)(*piVar6 + 6 + uVar10);
    FUN_00475e70();
    iVar8 = 0;
    *(undefined1 *)(param_1 + 0x411) = uVar1;
    if (*(short *)(param_1 + 0x416) != 0) {
      do {
        FUN_004bf620(*(int *)(param_1 + 0x412) + iVar8 * 4);
        if (iStack_8 != 0) {
          FUN_0046ad80(param_1);
        }
        FUN_0049a1e0();
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x416));
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,*(undefined1 *)(param_1 + 0x411));
    iVar8 = FUN_00466570(uStack_4);
    if (iVar8 != -1) {
      FUN_00466550(&iStack_8,2);
      uVar10 = 0;
      if (*(short *)(iStack_8 + 2) != 0) {
        iVar8 = (int)(char)param_2;
        do {
          iVar9 = FUN_00553961((int)*(char *)(uVar10 + 6 + iStack_8));
          iVar4 = FUN_00553961(iVar8);
          if (iVar4 == iVar9) {
            FUN_00475e70();
            goto LAB_00466342;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iStack_8 + 2));
      }
      FUN_00475e70();
      uVar10 = 0xffffffff;
LAB_00466342:
      piVar6 = (int *)FUN_00466550(&uStack_4,2);
      uVar1 = *(undefined1 *)(*piVar6 + 6 + uVar10);
      FUN_00475e70();
      *(undefined1 *)(param_1 + 0x411) = uVar1;
      piVar6 = (int *)(param_1 + 0x3f8);
      if ((char)param_2 == *(char *)(param_1 + 0x324)) {
        if (*(ushort *)(*piVar6 + 2) == 0) {
          return;
        }
        FUN_004757a0(*(ushort *)(*piVar6 + 2) - 1,1);
      }
      else {
        if (*(uint *)(param_1 + 0x3f4) <= (uint)*(ushort *)(*piVar6 + 2)) {
          return;
        }
        FUN_00475fb0(param_2);
      }
      uVar10 = 0;
      if (*(short *)(param_1 + 0x404) != 0) {
        do {
          if (uVar10 < *(ushort *)(*piVar6 + 2)) {
            iVar8 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4);
            cVar3 = *(char *)(*piVar6 + 6 + uVar10);
            if (*(char *)(iVar8 + 0x18) != cVar3) {
              *(char *)(iVar8 + 0x18) = cVar3;
              uVar11 = *(undefined4 *)(iVar8 + 0xc);
LAB_00466401:
              FUN_00465050(uVar11);
            }
          }
          else {
            iVar8 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4);
            if (*(char *)(iVar8 + 0x18) != *(char *)(param_1 + 0x408)) {
              uVar11 = *(undefined4 *)(iVar8 + 0xc);
              *(char *)(iVar8 + 0x18) = *(char *)(param_1 + 0x408);
              goto LAB_00466401;
            }
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)(uint)*(ushort *)(param_1 + 0x404));
      }
      if ((*(int *)(param_1 + 0x3fc) < (int)(uint)*(ushort *)(param_1 + 0x404)) &&
         (iVar8 = *(int *)(*(int *)(param_1 + 0x400) + *(int *)(param_1 + 0x3fc) * 4),
         *(char *)(iVar8 + 0x19) != '\0')) {
        *(undefined1 *)(iVar8 + 0x19) = 0;
        puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045def0(&DAT_006560a0,0,0,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_0060aa3c;
        }
        FUN_0045da60(puVar7);
      }
      uVar10 = (uint)*(ushort *)(*piVar6 + 2);
      *(uint *)(param_1 + 0x3fc) = uVar10;
      if ((uVar10 < *(ushort *)(param_1 + 0x404)) &&
         (iVar8 = *(int *)(*(int *)(param_1 + 0x400) + uVar10 * 4), *(char *)(iVar8 + 0x19) == '\0')
         ) {
        *(undefined1 *)(iVar8 + 0x19) = 1;
        puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045def0(&DAT_0065604c,0,0,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_0060aa3c;
        }
        param_2 = puVar7;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[2] = *(undefined4 *)(iVar8 + 8);
          FUN_00495670(&param_2);
        }
        puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045def0(&DAT_00656010,1,1,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_0060aa3c;
        }
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[2] = *(undefined4 *)(iVar8 + 8);
          param_2 = puVar7;
          FUN_00495670(&param_2);
        }
      }
    }
  }
  return;
}


