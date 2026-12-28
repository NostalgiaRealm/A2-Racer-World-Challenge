
/* ==== FUN_0049f060 @ 0049f060 ==== 
 * signature: undefined FUN_0049f060(void)
 * body: 0049f060-0049f2c4
 */

void __thiscall FUN_0049f060(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  byte *pbVar13;
  bool bVar14;
  int *local_c;
  int local_8;
  int local_4;
  
  iVar2 = param_2;
  local_c = (int *)0x0;
  local_4 = param_1;
  FUN_0048bfe0(&local_8,param_2,"General",&DAT_006179e0,&DAT_006179d4);
  pbVar13 = &DAT_006179d4;
  pbVar4 = (byte *)(local_8 + 6);
  do {
    bVar1 = *pbVar4;
    bVar14 = bVar1 < *pbVar13;
    if (bVar1 != *pbVar13) {
LAB_0049f0c6:
      iVar5 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
      goto LAB_0049f0cb;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar4[1];
    bVar14 = bVar1 < pbVar13[1];
    if (bVar1 != pbVar13[1]) goto LAB_0049f0c6;
    pbVar4 = pbVar4 + 2;
    pbVar13 = pbVar13 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_0049f0cb:
  if (iVar5 != 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    iVar6 = FUN_004af3a0(&local_8,&param_2);
    if ((((char)param_2 == '\0') || (iVar6 < 0)) ||
       (iVar5 = *(int *)(*(int *)(iVar5 + 0x14) + iVar6 * 4), iVar5 == 0)) {
      uVar8 = FUN_004fe430();
      piVar9 = (int *)FUN_00477f50(uVar8);
      uVar8 = FUN_004774b0(&param_2,s_Node___s__references_unknown_gam_00642240,*piVar9 + 6,
                           local_8 + 6);
      uVar7 = *(ushort *)(param_1 + 0x48) + 1;
      if (*(ushort *)(param_1 + 0x4a) < uVar7) {
        uVar10 = FUN_00558420(uVar7);
        FUN_0041bce0(uVar10);
      }
      if (*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_1 + 0x48) * 4 != 0) {
        FUN_00478090(uVar8);
      }
      *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
      FUN_004780a0();
      FUN_004780a0();
    }
    else {
      local_c = (int *)FUN_00423d90(0x10);
      if (local_c == (int *)0x0) {
        local_c = (int *)0x0;
      }
      else {
        *local_c = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
        local_c[1] = iVar5;
        FUN_004aef40();
        local_c[3] = (int)param_3;
      }
      uVar7 = *(ushort *)(param_1 + 0x2c) + 1;
      if (*(ushort *)(param_1 + 0x2e) < uVar7) {
        uVar8 = FUN_00558420(uVar7);
        FUN_0048de20(uVar8);
      }
      piVar9 = (int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
      if (piVar9 != (int *)0x0) {
        *piVar9 = (int)local_c;
      }
      *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
      if (*(char *)(param_1 + 0x3c) == '\0') {
        FUN_0048bfe0(&param_2,iVar2,s_General_0063a020,s_ProcessChildren_00642274,&DAT_0063f830);
        cVar3 = FUN_004776b0();
        FUN_004780a0();
        if (cVar3 == '\0') goto LAB_0049f2ae;
      }
    }
  }
  uVar7 = 0;
  if (*(int *)(iVar2 + 0xf0) != 0) {
    do {
      piVar9 = *(int **)(*(int *)(iVar2 + 0xe8) + uVar7 * 4);
      if (piVar9 != (int *)0x0) {
        for (puVar11 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar11 != (undefined4 *)0x0;
            puVar11 = (undefined4 *)puVar11[1]) {
          if (puVar11 == &DAT_00666f00) {
            bVar1 = 1;
            goto LAB_0049f284;
          }
        }
        bVar1 = 0;
LAB_0049f284:
        if ((-(uint)bVar1 & (uint)piVar9) != 0) {
          piVar12 = local_c;
          if (local_c == (int *)0x0) {
            piVar12 = param_3;
          }
          FUN_0049f060(-(uint)bVar1 & (uint)piVar9,piVar12);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar2 + 0xf0));
  }
LAB_0049f2ae:
  FUN_004780a0();
  return;
}


