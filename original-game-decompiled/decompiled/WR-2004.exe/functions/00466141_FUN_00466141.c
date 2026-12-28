
/* ==== FUN_00466141 @ 00466141 ==== 
 * signature: undefined FUN_00466141(void)
 * body: 00466141-00466143
 */

void __fastcall FUN_00466141(char *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 in_EAX;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint unaff_EBX;
  uint uVar8;
  int unaff_EBP;
  int iVar9;
  int unaff_EDI;
  int iVar10;
  undefined4 uVar11;
  int iStack_40;
  undefined4 auStack_3c [2];
  undefined4 *apuStack_34 [2];
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char *pcStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  
  uVar8 = unaff_EBX | *(uint *)(unaff_EDI + 0x46);
  *(char *)(uVar8 + 0x5f) = *(char *)(uVar8 + 0x5f) + (char)(uVar8 >> 8);
  *(char *)(unaff_EBP + -0xbffb9a1) = *(char *)(unaff_EBP + -0xbffb9a1) + (char)param_1;
  cVar3 = (char)param_2;
  uStack_24 = CONCAT22((short)((uint)param_2 >> 0x10),
                       CONCAT11(((char)((uint)param_2 >> 8) + cVar3) * '\x02',cVar3));
  *param_1 = *param_1 + cVar3;
  iStack_14 = param_3 + 2;
  iStack_1c = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX * '\x02');
  puStack_2c = auStack_18;
  apuStack_34[0] = (undefined4 *)(param_3 + 3);
  uStack_28 = CONCAT31((int3)(uVar8 >> 8),(char)uVar8 * '\x02');
  *(char *)(iStack_1c + -0x6f6f6f70) = *(char *)(iStack_1c + -0x6f6f6f70) + cVar3;
  bVar1 = false;
  puVar2 = auStack_18;
  pcStack_20 = param_1;
  if (*(short *)(param_1 + 0x41e) != 0) {
    iVar9 = (int)(char)apuStack_34[0];
    iVar10 = 0;
    do {
      iVar4 = FUN_00553961((int)*(char *)(*(int *)(*(int *)(param_1 + 0x41a) + iVar10 * 4) + 8));
      iVar5 = FUN_00553961(iVar9);
      if ((iVar4 == iVar5) &&
         (cVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x41a) + iVar10 * 4) + 8))(param_1),
         cVar3 != '\0')) {
        bVar1 = true;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0x41e));
    puVar2 = puStack_2c;
    if (bVar1) {
      return;
    }
  }
  puStack_2c = puVar2;
  puVar7 = apuStack_34[0];
  iVar9 = FUN_00466570(apuStack_34[0]);
  if (iVar9 != -1) {
    FUN_00466550(&iStack_40,2);
    uVar8 = 0;
    if (*(short *)(iStack_40 + 2) != 0) {
      do {
        iVar9 = FUN_00553961((int)*(char *)(uVar8 + 6 + iStack_40));
        iVar10 = FUN_00553961((int)(char)puVar7);
        if (iVar10 == iVar9) {
          FUN_00475e70();
          goto LAB_0046624b;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(iStack_40 + 2));
    }
    FUN_00475e70();
    uVar8 = 0xffffffff;
LAB_0046624b:
    piVar6 = (int *)FUN_00466550(auStack_3c,2);
    cVar3 = *(char *)(*piVar6 + 6 + uVar8);
    FUN_00475e70();
    iVar9 = 0;
    param_1[0x411] = cVar3;
    if (*(short *)(param_1 + 0x416) != 0) {
      do {
        FUN_004bf620(*(int *)(param_1 + 0x412) + iVar9 * 4);
        if (iStack_40 != 0) {
          FUN_0046ad80(param_1);
        }
        FUN_0049a1e0();
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x416));
    }
    auStack_3c[0] = CONCAT31(auStack_3c[0]._1_3_,param_1[0x411]);
    iVar9 = FUN_00466570(auStack_3c[0]);
    if (iVar9 != -1) {
      FUN_00466550(&iStack_40,2);
      uVar8 = 0;
      if (*(short *)(iStack_40 + 2) != 0) {
        iVar9 = (int)(char)apuStack_34[0];
        do {
          iVar10 = FUN_00553961((int)*(char *)(uVar8 + 6 + iStack_40));
          iVar4 = FUN_00553961(iVar9);
          if (iVar4 == iVar10) {
            FUN_00475e70();
            goto LAB_00466342;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iStack_40 + 2));
      }
      FUN_00475e70();
      uVar8 = 0xffffffff;
LAB_00466342:
      piVar6 = (int *)FUN_00466550(auStack_3c,2);
      cVar3 = *(char *)(*piVar6 + 6 + uVar8);
      FUN_00475e70();
      param_1[0x411] = cVar3;
      piVar6 = (int *)(param_1 + 0x3f8);
      if ((char)apuStack_34[0] == param_1[0x324]) {
        if (*(ushort *)(*piVar6 + 2) == 0) {
          return;
        }
        FUN_004757a0(*(ushort *)(*piVar6 + 2) - 1,1);
      }
      else {
        if (*(uint *)(param_1 + 0x3f4) <= (uint)*(ushort *)(*piVar6 + 2)) {
          return;
        }
        FUN_00475fb0(apuStack_34[0]);
      }
      uVar8 = 0;
      if (*(short *)(param_1 + 0x404) != 0) {
        do {
          if (uVar8 < *(ushort *)(*piVar6 + 2)) {
            iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar8 * 4);
            cVar3 = *(char *)(*piVar6 + 6 + uVar8);
            if (*(char *)(iVar9 + 0x18) != cVar3) {
              *(char *)(iVar9 + 0x18) = cVar3;
              uVar11 = *(undefined4 *)(iVar9 + 0xc);
LAB_00466401:
              FUN_00465050(uVar11);
            }
          }
          else {
            iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar8 * 4);
            if (*(char *)(iVar9 + 0x18) != param_1[0x408]) {
              uVar11 = *(undefined4 *)(iVar9 + 0xc);
              *(char *)(iVar9 + 0x18) = param_1[0x408];
              goto LAB_00466401;
            }
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(uint)*(ushort *)(param_1 + 0x404));
      }
      if ((*(int *)(param_1 + 0x3fc) < (int)(uint)*(ushort *)(param_1 + 0x404)) &&
         (iVar9 = *(int *)(*(int *)(param_1 + 0x400) + *(int *)(param_1 + 0x3fc) * 4),
         *(char *)(iVar9 + 0x19) != '\0')) {
        *(undefined1 *)(iVar9 + 0x19) = 0;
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
      uVar8 = (uint)*(ushort *)(*piVar6 + 2);
      *(uint *)(param_1 + 0x3fc) = uVar8;
      if ((uVar8 < *(ushort *)(param_1 + 0x404)) &&
         (iVar9 = *(int *)(*(int *)(param_1 + 0x400) + uVar8 * 4), *(char *)(iVar9 + 0x19) == '\0'))
      {
        *(undefined1 *)(iVar9 + 0x19) = 1;
        puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_0045def0(&DAT_0065604c,0,0,0);
          puVar7[5] = param_1;
          *puVar7 = &PTR_FUN_0060aa3c;
        }
        apuStack_34[0] = puVar7;
        if (puVar7 != (undefined4 *)0x0) {
          puVar7[2] = *(undefined4 *)(iVar9 + 8);
          FUN_00495670(apuStack_34);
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
          puVar7[2] = *(undefined4 *)(iVar9 + 8);
          apuStack_34[0] = puVar7;
          FUN_00495670(apuStack_34);
        }
      }
    }
  }
  return;
}


