
/* ==== FUN_004d94f0 @ 004d94f0 ==== 
 * signature: undefined FUN_004d94f0(void)
 * body: 004d94f0-004d9970
 */

void __fastcall FUN_004d94f0(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  char local_16;
  float fStack_14;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(*(int *)(param_1 + 8) + 8);
  }
  iVar6 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(iVar6 + 0x10);
  iVar5 = *(int *)(iVar10 + 0x94);
  if (iVar8 == 0) {
    iVar5 = *(int *)(iVar6 + 0x18) + iVar5;
    if (((*(char *)(iVar5 + 0x175) != '\0') || (*(char *)(iVar5 + 0x179) != '\0')) ||
       (*(char *)(iVar5 + 0x181) != '\0')) goto LAB_004d9544;
    cVar4 = *(char *)(iVar5 + 0x17d);
joined_r0x004d9586:
    if (cVar4 != '\0') {
LAB_004d9588:
      iVar6 = FUN_00514250();
      iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1c) + 8);
      puVar7 = (undefined4 *)FUN_00485660(&local_c,*(undefined4 *)(iVar6 + 0x1b8));
      *(undefined4 *)(iVar10 + 0xbc) = *puVar7;
      *(undefined4 *)(iVar10 + 0xc0) = puVar7[1];
      *(undefined4 *)(iVar10 + 0xc4) = puVar7[2];
      return;
    }
LAB_004d9544:
    FUN_004d05f0(0);
    return;
  }
  if (iVar8 == 1) {
    if (*(float *)(iVar10 + 0xac) <= 0.5) goto LAB_004d9544;
    goto LAB_004d9588;
  }
  if (iVar8 == 2) {
    cVar4 = *(char *)(*(int *)(iVar6 + 0x18) + 0x175 + iVar5);
    goto joined_r0x004d9586;
  }
  if (((iVar8 != 5) && (iVar8 != 4)) && (iVar8 != 3)) {
    if ((iVar8 == 6) || (iVar8 == 7)) {
      iVar8 = 0;
      if (*(int *)(iVar6 + 0x1c) != 0) {
        iVar8 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
      }
      fVar1 = *(float *)(iVar8 + 0x1b8);
      FUN_004fa7b0(fVar1 * *(float *)(iVar10 + 0x1f0),fVar1 * *(float *)(iVar10 + 500),
                   fVar1 * *(float *)(iVar10 + 0x1f8));
      iVar10 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
      *(float *)(iVar10 + 0xbc) = local_c;
      *(float *)(iVar10 + 0xc0) = local_8;
      *(float *)(iVar10 + 0xc4) = local_4;
      return;
    }
    if ((iVar8 != 8) && (iVar8 != 9)) {
      return;
    }
    iVar8 = 0;
    if (*(int *)(iVar6 + 0x1c) != 0) {
      iVar8 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
    }
    fVar1 = *(float *)(iVar8 + 0x1b8);
    FUN_004fa7b0(fVar1 * *(float *)(iVar10 + 0x1f0),fVar1 * *(float *)(iVar10 + 500),
                 fVar1 * *(float *)(iVar10 + 0x1f8));
    iVar6 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
    *(float *)(iVar6 + 0xbc) = local_c;
    *(float *)(iVar6 + 0xc0) = local_8;
    *(float *)(iVar6 + 0xc4) = local_4;
    piVar9 = *(int **)(param_1 + 0xc);
    cVar4 = (char)piVar9[3];
    if (0.5 <= *(float *)(*(int *)(iVar10 + 0x240) + 0x260)) {
      if (cVar4 != '\x01') {
        *(undefined1 *)(piVar9 + 3) = 1;
        (**(code **)(*piVar9 + 4))();
      }
      local_c = *(float *)(*(int *)(iVar10 + 0x240) + 0x260) - 0.5;
      local_c = local_c + local_c;
      *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1c) + 8) + 0x19c) =
           local_c * 1.25 + 0.75;
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x10) != 9) {
        return;
      }
      local_c = 1.0 - local_c;
      local_8 = local_c;
      local_4 = local_c;
      FUN_004e4200(&local_c);
      return;
    }
    goto LAB_004d994e;
  }
  iVar6 = *(int *)(iVar6 + 0x18);
  bVar3 = false;
  if (iVar8 == 3) {
    local_16 = *(char *)(iVar6 + 0x181 + iVar5);
LAB_004d97b4:
    if (local_16 != '\0') {
LAB_004d97c0:
      cVar4 = (**(code **)(**(int **)(*(int *)(*(int *)(iVar10 + 0x88) + 0x14) + 0xd8 + iVar6 * 4) +
                          0x14))();
      if (cVar4 == '\0') {
        local_16 = '\0';
      }
      local_c = *(float *)(iVar10 + 0x1f0);
      local_8 = *(float *)(iVar10 + 500);
      local_4 = *(float *)(iVar10 + 0x1f8);
      fVar11 = (float10)FUN_004095d0();
      if (fVar11 <= (float10)55.555557) {
        if (fVar11 < (float10)0.0) {
          fVar11 = (float10)0.0;
        }
      }
      else {
        fVar11 = (float10)55.555557;
      }
      fVar1 = (float)(fVar11 * (float10)0.018);
      fVar2 = *(float *)(iVar6 * 0x40 + 0xf8 + iVar10);
      if (((fVar1 < 0.1) || (bVar3)) && (0.2 >= fVar2)) {
        local_16 = 0.2 < fVar2;
      }
      fStack_14 = fVar1 * 4.0;
      if (0.2 < fVar2) {
        fStack_14 = fStack_14 + 0.25;
      }
      fStack_14 = fStack_14 * fStack_14;
      if (1.0 < fStack_14) {
        fStack_14 = 1.0;
      }
      FUN_004e4b50(fStack_14);
      FUN_004e4b90(fStack_14);
      iVar6 = *(int *)(param_1 + 0xc);
      iVar8 = *(int *)(iVar6 + 0x1c);
      iVar5 = 0;
      if (iVar8 != 0) {
        iVar5 = *(int *)(iVar8 + 8);
      }
      fVar1 = *(float *)(iVar5 + 0x1b8) * fVar1;
      FUN_004fa7b0(fVar1 * *(float *)(iVar10 + 0x1f0),fVar1 * *(float *)(iVar10 + 500),
                   fVar1 * *(float *)(iVar10 + 0x1f8));
      iVar10 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
      *(float *)(iVar10 + 0xbc) = local_c;
      *(float *)(iVar10 + 0xc0) = local_8;
      *(float *)(iVar10 + 0xc4) = local_4;
      if (local_16 != '\0') {
        return;
      }
    }
  }
  else {
    if (iVar8 == 4) {
      local_16 = *(char *)(iVar6 + 0x185 + iVar5);
      bVar3 = true;
      goto LAB_004d97b4;
    }
    if ((*(char *)(iVar6 + 0x179 + iVar5) != '\0') && (*(char *)(iVar6 + 0x175 + iVar5) == '\0')) {
      local_16 = '\x01';
      goto LAB_004d97c0;
    }
  }
  piVar9 = *(int **)(param_1 + 0xc);
  cVar4 = (char)piVar9[3];
LAB_004d994e:
  if (cVar4 == '\0') {
    return;
  }
  *(undefined1 *)(piVar9 + 3) = 0;
  (**(code **)(*piVar9 + 8))();
  return;
}


