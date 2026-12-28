
/* ==== FUN_004868f0 @ 004868f0 ==== 
 * signature: undefined FUN_004868f0(void)
 * body: 004868f0-00486b12
 */

undefined4 __thiscall FUN_004868f0(int param_1,int *param_2)

{
  int *piVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  undefined3 uVar9;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  undefined3 extraout_var;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + 6);
  pbVar4 = (byte *)(*param_2 + 6);
  do {
    bVar3 = *pbVar4;
    bVar12 = bVar3 < *pbVar10;
    if (bVar3 != *pbVar10) {
LAB_00486944:
      iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_00486949;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar4[1];
    bVar12 = bVar3 < pbVar10[1];
    if (bVar3 != pbVar10[1]) goto LAB_00486944;
    pbVar4 = pbVar4 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar3 != 0);
  iVar5 = 0;
LAB_00486949:
  if ((iVar5 != 0) || (uVar9 = 0, *(char *)(param_1 + 100) != '\0')) {
    FUN_004867a0();
    uVar11 = (uint)*(ushort *)(*param_2 + 2);
    uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 2);
    if (uVar11 < uVar6) {
      while (uVar6 = uVar6 - 1, (int)uVar11 <= (int)uVar6) {
        FUN_0048d940(uVar6,1);
      }
    }
    if (uVar11 != 0) {
      fVar2 = *(float *)(*(int *)(param_1 + 0x20) + 0x1430);
      piVar1 = (int *)(param_1 + 0x20);
      pfVar7 = (float *)FUN_004856d0(&local_10,param_2,piVar1,param_1 + 0x10,
                                     *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x18)
                                     ,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,
                                     *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38)
                                     ,*(undefined4 *)(param_1 + 0x3c),
                                     *(undefined4 *)(param_1 + 0x40));
      local_20 = *pfVar7;
      local_1c = pfVar7[1];
      local_18 = *(undefined4 *)(*piVar1 + 0x1418);
      local_14 = *(undefined4 *)(*piVar1 + 0x141c);
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x18) * 0.0333 + *(float *)(param_1 + 0x30);
      iVar5 = 0;
      do {
        iVar8 = FUN_00485a40(param_2,iVar5,piVar1,local_20,*(undefined4 *)(param_1 + 0x38));
        for (; iVar5 <= iVar8; iVar5 = iVar5 + 1) {
          pfVar7 = (float *)FUN_00486250(local_8,*(undefined1 *)(*param_2 + 6 + iVar5),&local_20,
                                         piVar1,*(undefined4 *)(param_1 + 0x18),
                                         *(undefined4 *)(param_1 + 0x4c),
                                         *(undefined4 *)(param_1 + 0x50),
                                         *(undefined4 *)(param_1 + 0x54),
                                         *(undefined4 *)(param_1 + 0x58),&local_18,iVar5);
          local_10 = *pfVar7;
          local_c = pfVar7[1];
          if (*(float *)(param_1 + 0x28) == 0.0) {
            local_20 = local_10 + local_20 + *(float *)(param_1 + 0x2c) + fVar2;
          }
          else {
            local_20 = local_20 + *(float *)(param_1 + 0x28);
          }
        }
        local_1c = local_1c - *(float *)(param_1 + 0x48);
        local_20 = *(float *)(param_1 + 0x34);
        iVar5 = iVar8;
      } while (iVar8 < (int)(uVar11 - 1));
      FUN_00486840();
    }
    FUN_004780e0(param_2);
    *(undefined1 *)(param_1 + 100) = 0;
    uVar9 = extraout_var;
  }
  return CONCAT31(uVar9,1);
}


