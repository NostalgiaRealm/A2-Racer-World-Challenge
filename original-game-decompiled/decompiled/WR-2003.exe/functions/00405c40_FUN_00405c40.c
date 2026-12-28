
/* ==== FUN_00405c40 @ 00405c40 ==== 
 * signature: undefined FUN_00405c40(void)
 * body: 00405c40-00405e25
 */

void __fastcall FUN_00405c40(int param_1)

{
  int *piVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *unaff_EBP;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *local_18;
  int iStack_14;
  int local_10;
  undefined1 auStack_c [4];
  int local_8;
  
  local_10 = *(int *)(param_1 + 0x10);
  puVar14 = (undefined4 *)0x0;
  local_8 = thunk_FUN_004825b0();
  local_8 = local_8 + 0x3ec;
  local_18 = (int *)FUN_00507b20();
  (**(code **)(*local_18 + 8))();
  cVar5 = (**(code **)(*local_18 + 4))();
  while (cVar5 == '\0') {
    piVar6 = (int *)(**(code **)*local_18)(auStack_c);
    if (*piVar6 != 0) {
      piVar1 = (int *)(*piVar6 + 4);
      *piVar1 = *piVar1 + 1;
    }
    if ((puVar14 != (undefined4 *)0x0) &&
       (iVar13 = puVar14[1], puVar14[1] = iVar13 + -1, iVar13 + -1 == 0)) {
      FUN_004f4230();
    }
    puVar14 = (undefined4 *)*piVar6;
    if ((local_10 != 0) &&
       (iVar13 = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) = iVar13, iVar13 == 0)) {
      FUN_004f4230();
    }
    uVar8 = puVar14[4];
    uVar15 = puVar14[5];
    uVar7 = FUN_004b23a0(0);
    uVar8 = FUN_0053fb30(uVar8);
    uVar16 = 3;
    uVar9 = FUN_0050aa80(uVar15,3,uVar8,uVar7);
    uVar8 = FUN_00406130(uVar9,uVar15,uVar16,uVar8,uVar7);
    iVar13 = FUN_00406650(uVar8,puVar14);
    FUN_00406710(uVar8,iVar13);
    FUN_004067b0(uVar8,puVar14);
    if (iVar13 == 0) {
      local_18 = (int *)0x0;
    }
    else {
      FUN_0047bdb0();
      local_18 = *(int **)(iVar13 + 4);
    }
    iVar4 = iStack_14;
    if (local_18 != (int *)0x0) {
      local_18[1] = local_18[1] + 1;
    }
    uVar10 = (uint)*(ushort *)(iStack_14 + 0x7c);
    piVar6 = (int *)(iStack_14 + 0x78);
    if ((uint)*(ushort *)(iStack_14 + 0x7e) < uVar10 + 1) {
      uVar11 = uVar10;
      if (*(ushort *)(iStack_14 + 0x7c) < 2) {
        uVar11 = 1;
      }
      uVar12 = uVar11 + uVar10;
      if ((uint)DAT_0063fdc4 < uVar11 + uVar10) {
        uVar12 = (uint)DAT_0063fdc4;
      }
      FUN_00558450(uVar12);
    }
    if (*piVar6 + (uint)*(ushort *)(iVar4 + 0x7c) * 4 != 0) {
      FUN_0050fda0(&local_18);
    }
    psVar2 = (short *)(iVar4 + 0x7c);
    *psVar2 = *psVar2 + 1;
    if ((((local_18 != (int *)0x0) &&
         (puVar3 = (undefined4 *)local_18[2], puVar3 != (undefined4 *)0x0)) &&
        (iVar4 = puVar3[1], iVar4 != 0)) && (*(int *)(iVar4 + 4) == 2)) {
      *(undefined4 *)(iVar4 + 8) = 0;
      (**(code **)*puVar3)(1);
    }
    FUN_0041bad0();
    FUN_0049de60(iVar13);
    (**(code **)(*unaff_EBP + 0xc))();
    cVar5 = (**(code **)(*unaff_EBP + 4))();
  }
  FUN_00507b60(&local_18);
  if ((puVar14 != (undefined4 *)0x0) &&
     (iVar13 = puVar14[1], puVar14[1] = iVar13 + -1, iVar13 + -1 == 0)) {
    puVar14[1] = 0xffffffff;
    (**(code **)*puVar14)(1);
  }
  return;
}


