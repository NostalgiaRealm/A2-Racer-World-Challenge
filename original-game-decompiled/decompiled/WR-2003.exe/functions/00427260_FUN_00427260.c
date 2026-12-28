
/* ==== FUN_00427260 @ 00427260 ==== 
 * signature: undefined FUN_00427260(void)
 * body: 00427260-004278bd
 */

void FUN_00427260(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iStack00000044;
  undefined4 in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000250;
  int in_stack_00000254;
  undefined1 *in_stack_00000258;
  int in_stack_00000660;
  undefined1 *in_stack_00000664;
  int in_stack_0000126c;
  int in_stack_00001270;
  ushort *in_stack_00001278;
  int in_stack_0000127c;
  int in_stack_00001280;
  
  FUN_005595d0();
  iVar3 = *(int *)(in_stack_0000126c + 0x18);
  FUN_004297c0();
  FUN_004297c0();
  if (in_stack_0000127c == 0) {
    FUN_00429780();
    if (*(int *)(in_stack_0000126c + 0x40) == 0) {
      uVar7 = FUN_004222a0();
      *(undefined4 *)(in_stack_0000126c + 0x40) = uVar7;
    }
    if ((*(int *)(in_stack_0000126c + 0x78) * 0x1000000 < 0x8000000) &&
       (**(int **)(in_stack_0000126c + 0x40) < *(int *)(*(int *)(in_stack_0000126c + 0x18) + 0x110))
       ) {
      FUN_004223c0();
    }
    FUN_0041ff80();
    (**(code **)(**(int **)(in_stack_0000126c + 0x80) + 0x10))();
  }
  else {
    FUN_004220a0();
    *(int *)(in_stack_00000664 + in_stack_00000660 * 4) = in_stack_0000127c;
    in_stack_00000660 = in_stack_00000660 + 1;
  }
  if (in_stack_00001280 == 0) {
    FUN_00429780();
    if (*(int *)(in_stack_00001270 + 0x40) == 0) {
      uVar7 = FUN_004222a0();
      *(undefined4 *)(in_stack_00001270 + 0x40) = uVar7;
    }
    if ((*(int *)(in_stack_00001270 + 0x78) * 0x1000000 < 0x8000000) &&
       (**(int **)(in_stack_00001270 + 0x40) < *(int *)(*(int *)(in_stack_00001270 + 0x18) + 0x110))
       ) {
      FUN_004223c0();
    }
    FUN_0041ff80();
    (**(code **)(**(int **)(in_stack_00001270 + 0x80) + 0x10))();
  }
  else {
    if (in_stack_00000250 <= in_stack_00000254) {
      FUN_00423fc0();
    }
    *(int *)(in_stack_00000258 + in_stack_00000254 * 4) = in_stack_00001280;
    in_stack_00000254 = in_stack_00000254 + 1;
  }
  uVar11 = (uint)in_stack_00001278[1];
  uVar15 = 0x400;
  iVar9 = (in_stack_00000660 * in_stack_00000254 + uVar11) * 2 + 2;
  if (iVar9 < 0x400) {
    do {
      uVar15 = (int)uVar15 >> 1;
    } while (iVar9 < (int)uVar15);
  }
  if (uVar11 < uVar15) {
    bVar6 = false;
    puVar8 = &stack0x00000a68;
  }
  else {
    bVar6 = true;
    if (uVar15 <= uVar11 * 2) {
      do {
        uVar15 = uVar15 * 2;
      } while (uVar15 + uVar11 * -2 == 0 || (int)uVar15 < (int)(uVar11 * 2));
    }
    puVar8 = (undefined1 *)FUN_00423d90();
  }
  uVar15 = uVar15 - 1;
  iVar9 = (int)uVar15 >> 1;
  iStack00000044 = 0;
  if (-1 < iVar9) {
    puVar13 = (undefined4 *)(puVar8 + iVar9 * 4);
    iVar9 = iVar9 + 1;
    do {
      *puVar13 = 0xffffffff;
      puVar13 = puVar13 + -1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  uVar11 = (uint)in_stack_00001278[1];
  while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
    uVar10 = FUN_00427910();
    uVar10 = uVar10 & uVar15;
    sVar2 = *(short *)(puVar8 + uVar10 * 2);
    while (sVar2 != -1) {
      uVar10 = uVar10 + 1 & uVar15;
      sVar2 = *(short *)(puVar8 + uVar10 * 2);
    }
    *(short *)(puVar8 + uVar10 * 2) = (short)uVar11;
  }
  FUN_0042b4f0();
  do {
    do {
      in_stack_00000660 = in_stack_00000660 + -1;
      if (in_stack_00000660 < 0) {
        uVar15 = (uint)in_stack_00001278[1];
        while (uVar15 = uVar15 - 1, iStack00000044 <= (int)uVar15) {
          piVar1 = *(int **)(*(int *)(in_stack_00001278 + 2) + uVar15 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x10))();
          }
        }
        uVar15 = (uint)in_stack_00000048._2_2_;
        while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
          uVar7 = *(undefined4 *)(in_stack_0000004c + uVar15 * 4);
          if (*in_stack_00001278 <= in_stack_00001278[1]) {
            FUN_00429870();
          }
          *(undefined4 *)(*(int *)(in_stack_00001278 + 2) + (uint)in_stack_00001278[1] * 4) = uVar7;
          FUN_004278c0();
          in_stack_00001278[1] = in_stack_00001278[1] + 1;
        }
        FUN_00423d60();
        if ((bVar6) && (puVar8 != (undefined1 *)0x0)) {
          FUN_00423dd0();
        }
        if ((in_stack_00000258 != &stack0x0000025c) && (in_stack_00000258 != (undefined1 *)0x0)) {
          FUN_00423dd0();
        }
        if ((in_stack_00000664 != &stack0x00000668) && (in_stack_00000664 != (undefined1 *)0x0)) {
          FUN_00423dd0();
        }
        return;
      }
      iVar4 = *(int *)(in_stack_00000664 + in_stack_00000660 * 4);
      iVar9 = in_stack_00000254 + -1;
    } while (iVar9 < 0);
    do {
      iVar14 = *(int *)(in_stack_00000258 + iVar9 * 4);
      uVar11 = FUN_004278e0();
      uVar11 = uVar11 & uVar15;
      iVar16 = (int)*(short *)(puVar8 + uVar11 * 2);
      if (iVar16 != -1) {
LAB_0042765d:
        iVar5 = *(int *)(*(int *)(in_stack_00001278 + 2) + iVar16 * 4);
        iVar12 = FUN_00427950();
        if (iVar12 == 0) goto code_r0x00427680;
        if (iStack00000044 < iVar16) {
          uVar10 = FUN_00427910();
          uVar10 = uVar10 & uVar15;
          sVar2 = *(short *)(puVar8 + uVar10 * 2);
          while (sVar2 != iStack00000044) {
            uVar10 = uVar10 + 1 & uVar15;
            sVar2 = *(short *)(puVar8 + uVar10 * 2);
          }
          *(short *)(puVar8 + uVar10 * 2) = (short)iVar16;
          *(short *)(puVar8 + uVar11 * 2) = (short)iStack00000044;
          FUN_00429820();
        }
        iStack00000044 = iStack00000044 + 1;
        if (iVar5 == 0) goto LAB_004276f7;
        goto LAB_004277b4;
      }
LAB_004276f7:
      if (((*(byte *)(iVar4 + 8) & 3) == 0) && ((*(byte *)(iVar14 + 8) & 3) == 0)) {
        puVar13 = (undefined4 *)FUN_00423d90();
        if (puVar13 == (undefined4 *)0x0) {
LAB_00427770:
          puVar13 = (undefined4 *)0x0;
        }
        else {
          FUN_00426d60();
          puVar13[0x1c] = 0;
          puVar13[0x1f] = 0;
          *puVar13 = &PTR_FUN_00615190;
          piVar1 = (int *)(iVar3 + 0x6c);
          *piVar1 = *piVar1 + 1;
          piVar1 = (int *)(iVar3 + 0x70);
          *piVar1 = *piVar1 + 1;
        }
      }
      else {
        iVar14 = FUN_00423d90();
        if (iVar14 == 0) goto LAB_00427770;
        puVar13 = (undefined4 *)FUN_0043cc30();
      }
      FUN_004270a0();
      FUN_0042b550();
      *(undefined4 **)(in_stack_0000004c + (uint)in_stack_00000048._2_2_ * 4) = puVar13;
      in_stack_00000048._2_2_ = in_stack_00000048._2_2_ + 1;
LAB_004277b4:
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  } while( true );
code_r0x00427680:
  uVar11 = uVar11 + 1 & uVar15;
  iVar16 = (int)*(short *)(puVar8 + uVar11 * 2);
  if (iVar16 == -1) goto LAB_004276f7;
  goto LAB_0042765d;
}


