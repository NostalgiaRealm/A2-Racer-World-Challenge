
/* ==== FUN_00464780 @ 00464780 ==== 
 * signature: undefined FUN_00464780(void)
 * body: 00464780-00464a2b
 */

void __thiscall FUN_00464780(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int iStack_8;
  int iStack_4;
  
  bVar2 = false;
  if (*(short *)(param_1 + 0x469) != 0) {
    iVar8 = 0;
    do {
      iVar4 = FUN_00553961((int)*(char *)(*(int *)(*(int *)(param_1 + 0x465) + iVar8 * 4) + 8));
      iVar5 = FUN_00553961((int)(char)param_2);
      if ((iVar4 == iVar5) &&
         (cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x465) + iVar8 * 4) + 0xc))(param_1),
         cVar3 != '\0')) {
        bVar2 = true;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x469));
    if (bVar2) {
      return;
    }
  }
  iVar8 = FUN_00464700(param_2);
  if (iVar8 != -1) {
    FUN_00473b90(&iStack_8,2);
    if (*(short *)(iStack_8 + 2) != 0) {
      iStack_4 = (int)(char)param_2;
      uVar9 = 0;
      do {
        iVar8 = FUN_00553961((int)*(char *)(uVar9 + 6 + iStack_8));
        iVar4 = FUN_00553961(iStack_4);
        if (iVar4 == iVar8) {
          FUN_00475e70();
          goto LAB_0046486b;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(iStack_8 + 2));
    }
    FUN_00475e70();
    uVar9 = 0xffffffff;
LAB_0046486b:
    FUN_00473b90(&iStack_4,2);
    uVar1 = *(undefined1 *)(iStack_4 + 6 + uVar9);
    FUN_00475e70();
    iVar8 = 0;
    *(undefined1 *)(param_1 + 0x45c) = uVar1;
    if (*(short *)(param_1 + 0x461) != 0) {
      do {
        FUN_004bf620(*(int *)(param_1 + 0x45d) + iVar8 * 4);
        if ((iStack_4 != 0) && (FUN_0046ad80(param_1), iStack_4 != 0)) {
          FUN_00401e10();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x461));
    }
    iStack_4 = CONCAT31(iStack_4._1_3_,*(undefined1 *)(param_1 + 0x45c));
    iVar8 = FUN_00464700(iStack_4);
    if (iVar8 != -1) {
      FUN_00463c60(&iStack_8,2);
      uVar9 = 0;
      if (*(short *)(iStack_8 + 2) != 0) {
        do {
          iVar8 = FUN_00553961((int)*(char *)(uVar9 + 6 + iStack_8));
          iVar4 = FUN_00553961((int)(char)param_2);
          if (iVar4 == iVar8) {
            FUN_00475e70();
            goto LAB_00464966;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iStack_8 + 2));
      }
      FUN_00475e70();
      uVar9 = 0xffffffff;
LAB_00464966:
      piVar6 = (int *)FUN_00463c60(&iStack_4,2);
      uVar1 = *(undefined1 *)(*piVar6 + 6 + uVar9);
      FUN_00475e70();
      uVar13 = 0;
      pTVar12 = &CDaviMenuControlLabel::RTTI_Type_Descriptor;
      pTVar11 = &CDaviMenuControl::RTTI_Type_Descriptor;
      uVar10 = 0;
      *(undefined1 *)(param_1 + 0x45c) = uVar1;
      uVar7 = FUN_0046dea0(2);
      iVar8 = FUN_00552c91(uVar7,uVar10,pTVar11,pTVar12,uVar13);
      if (iVar8 != 0) {
        FUN_00473b90(&iStack_8,2);
        if ((char)param_2 == *(char *)(param_1 + 0x328)) {
          uVar7 = extraout_ECX;
          if (*(ushort *)(iStack_8 + 2) != 0) {
            FUN_004757a0(*(ushort *)(iStack_8 + 2) - 1,1);
            uVar7 = extraout_ECX_00;
          }
        }
        else {
          FUN_00475fb0(param_2);
          uVar7 = extraout_ECX_01;
        }
        FUN_00475e60(&iStack_8);
        FUN_00473bb0(uVar7);
        FUN_004681b0();
        FUN_00475e70();
      }
    }
  }
  return;
}


