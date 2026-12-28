
/* ==== FUN_004269a0 @ 004269a0 ==== 
 * signature: undefined FUN_004269a0(void)
 * body: 004269a0-00426ff3
 */

void FUN_004269a0(void)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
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
  
  FUN_00553a80();
  iVar3 = *(int *)(in_stack_0000126c + 0x18);
  FUN_00428e30();
  FUN_00428e30();
  if (in_stack_0000127c == 0) {
    FUN_00428df0();
    if (*(int *)(in_stack_0000126c + 0x40) == 0) {
      uVar7 = FUN_00421b30();
      *(undefined4 *)(in_stack_0000126c + 0x40) = uVar7;
    }
    if ((*(char *)(in_stack_0000126c + 0x78) < '\b') &&
       (**(int **)(in_stack_0000126c + 0x40) < *(int *)(*(int *)(in_stack_0000126c + 0x18) + 0x110))
       ) {
      FUN_00421c40();
    }
    FUN_0041f900();
    (**(code **)(**(int **)(in_stack_0000126c + 0x80) + 0x10))();
  }
  else {
    FUN_00421930();
    *(int *)(in_stack_00000664 + in_stack_00000660 * 4) = in_stack_0000127c;
    in_stack_00000660 = in_stack_00000660 + 1;
  }
  if (in_stack_00001280 == 0) {
    FUN_00428df0();
    if (*(int *)(in_stack_00001270 + 0x40) == 0) {
      uVar7 = FUN_00421b30();
      *(undefined4 *)(in_stack_00001270 + 0x40) = uVar7;
    }
    if ((*(char *)(in_stack_00001270 + 0x78) < '\b') &&
       (**(int **)(in_stack_00001270 + 0x40) < *(int *)(*(int *)(in_stack_00001270 + 0x18) + 0x110))
       ) {
      FUN_00421c40();
    }
    FUN_0041f900();
    (**(code **)(**(int **)(in_stack_00001270 + 0x80) + 0x10))();
  }
  else {
    if (in_stack_00000250 <= in_stack_00000254) {
      FUN_00423800();
    }
    *(int *)(in_stack_00000258 + in_stack_00000254 * 4) = in_stack_00001280;
    in_stack_00000254 = in_stack_00000254 + 1;
  }
  uVar14 = (uint)in_stack_00001278[1];
  uVar15 = 0x400;
  iVar9 = (in_stack_00000254 * in_stack_00000660 + uVar14) * 2 + 2;
  if (iVar9 < 0x400) {
    do {
      uVar15 = (int)uVar15 >> 1;
    } while (iVar9 < (int)uVar15);
  }
  if (uVar14 < uVar15) {
    bVar5 = false;
    puVar8 = &stack0x00000a68;
  }
  else {
    bVar5 = true;
    if (uVar15 <= uVar14 * 2) {
      do {
        uVar15 = uVar15 * 2;
      } while (uVar15 + uVar14 * -2 == 0 || (int)uVar15 < (int)(uVar14 * 2));
    }
    puVar8 = (undefined1 *)thunk_FUN_00479a60();
  }
  uVar15 = uVar15 - 1;
  iVar9 = (int)uVar15 >> 1;
  iStack00000044 = 0;
  while (-1 < iVar9) {
    iVar9 = iVar9 + -1;
    *(undefined4 *)(puVar8 + iVar9 * 4 + 4) = 0xffffffff;
  }
  uVar14 = (uint)in_stack_00001278[1];
  while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
    uVar10 = FUN_00427040();
    uVar10 = uVar10 & uVar15;
    sVar2 = *(short *)(puVar8 + uVar10 * 2);
    while (sVar2 != -1) {
      uVar10 = uVar10 + 1 & uVar15;
      sVar2 = *(short *)(puVar8 + uVar10 * 2);
    }
    *(short *)(puVar8 + uVar10 * 2) = (short)uVar14;
  }
  FUN_00437570();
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
          FUN_00428ee0();
        }
        *(undefined4 *)(*(int *)(in_stack_00001278 + 2) + (uint)in_stack_00001278[1] * 4) = uVar7;
        FUN_00427000();
        in_stack_00001278[1] = in_stack_00001278[1] + 1;
      }
      FUN_0043af90();
      if ((bVar5) && (puVar8 != (undefined1 *)0x0)) {
        thunk_FUN_00479b20();
      }
      if ((in_stack_00000258 != &stack0x0000025c) && (in_stack_00000258 != (undefined1 *)0x0)) {
        thunk_FUN_00479b20();
      }
      if ((in_stack_00000664 != &stack0x00000668) && (in_stack_00000664 != (undefined1 *)0x0)) {
        thunk_FUN_00479b20();
      }
      return;
    }
    iVar9 = *(int *)(in_stack_00000664 + in_stack_00000660 * 4);
    iVar6 = in_stack_00000254;
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      iVar13 = *(int *)(in_stack_00000258 + iVar6 * 4);
      uVar14 = FUN_00427020();
      uVar14 = uVar14 & uVar15;
      iVar16 = (int)*(short *)(puVar8 + uVar14 * 2);
      if (iVar16 == -1) {
LAB_00426e35:
        if (((*(byte *)(iVar9 + 8) & 3) == 0) && ((*(byte *)(iVar13 + 8) & 3) == 0)) {
          puVar12 = (undefined4 *)thunk_FUN_00479a60();
          if (puVar12 == (undefined4 *)0x0) {
LAB_00426eae:
            puVar12 = (undefined4 *)0x0;
          }
          else {
            FUN_00426480();
            *puVar12 = &PTR_FUN_00609198;
            puVar12[0x1c] = 0;
            puVar12[0x1f] = 0;
            piVar1 = (int *)(iVar3 + 0x6c);
            *piVar1 = *piVar1 + 1;
            piVar1 = (int *)(iVar3 + 0x70);
            *piVar1 = *piVar1 + 1;
          }
        }
        else {
          iVar13 = thunk_FUN_00479a60();
          if (iVar13 == 0) goto LAB_00426eae;
          puVar12 = (undefined4 *)FUN_0043b940();
        }
        FUN_004267e0();
        FUN_005cfb70();
        *(undefined4 **)(in_stack_0000004c + (uint)in_stack_00000048._2_2_ * 4) = puVar12;
        in_stack_00000048._2_2_ = in_stack_00000048._2_2_ + 1;
      }
      else {
LAB_00426d95:
        iVar4 = *(int *)(*(int *)(in_stack_00001278 + 2) + iVar16 * 4);
        iVar11 = FUN_00427070();
        if (iVar11 == 0) goto code_r0x00426db8;
        if (iStack00000044 < iVar16) {
          uVar10 = FUN_00427040();
          uVar10 = uVar10 & uVar15;
          sVar2 = *(short *)(puVar8 + uVar10 * 2);
          while (sVar2 != iStack00000044) {
            uVar10 = uVar10 + 1 & uVar15;
            sVar2 = *(short *)(puVar8 + uVar10 * 2);
          }
          *(short *)(puVar8 + uVar10 * 2) = (short)iVar16;
          *(short *)(puVar8 + uVar14 * 2) = (short)iStack00000044;
          FUN_00428e90();
        }
        iStack00000044 = iStack00000044 + 1;
        if (iVar4 == 0) goto LAB_00426e35;
      }
    }
  } while( true );
code_r0x00426db8:
  uVar14 = uVar14 + 1 & uVar15;
  iVar16 = (int)*(short *)(puVar8 + uVar14 * 2);
  if (iVar16 == -1) goto LAB_00426e35;
  goto LAB_00426d95;
}


