
/* ==== FUN_00484760 @ 00484760 ==== 
 * signature: undefined FUN_00484760(void)
 * body: 00484760-00484973
 */

undefined4 __thiscall FUN_00484760(int param_1,int *param_2)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined3 uVar8;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  undefined3 extraout_var;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined1 local_8 [8];
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  pbVar10 = (byte *)(*(int *)(param_1 + 0x1c) + 6);
  pbVar3 = (byte *)(*param_2 + 6);
  do {
    bVar2 = *pbVar3;
    bVar12 = bVar2 < *pbVar10;
    if (bVar2 != *pbVar10) {
LAB_004847b8:
      iVar4 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      goto LAB_004847bd;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar3[1];
    bVar12 = bVar2 < pbVar10[1];
    if (bVar2 != pbVar10[1]) goto LAB_004847b8;
    pbVar3 = pbVar3 + 2;
    pbVar10 = pbVar10 + 2;
  } while (bVar2 != 0);
  iVar4 = 0;
LAB_004847bd:
  if ((iVar4 != 0) || (uVar8 = 0, *(char *)(param_1 + 100) != '\0')) {
    FUN_00484620();
    uVar9 = (uint)*(ushort *)(*param_2 + 2);
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 2);
    if (uVar9 < uVar5) {
      while (uVar5 = uVar5 - 1, (int)uVar9 <= (int)uVar5) {
        FUN_0048b7a0(uVar5,1);
      }
    }
    if (uVar9 != 0) {
      fVar1 = *(float *)(*(int *)(param_1 + 0x20) + 0x1430);
      iVar4 = param_1 + 0x20;
      pfVar6 = (float *)FUN_00483550(&local_10,param_2,iVar4,param_1 + 0x10,
                                     *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x18)
                                     ,*(undefined4 *)(param_1 + 0x28),param_1 + 0x2c,
                                     *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38)
                                     ,*(undefined4 *)(param_1 + 0x3c),
                                     *(undefined4 *)(param_1 + 0x40));
      local_18 = *pfVar6;
      local_14 = pfVar6[1];
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x18) * 0.0333 + *(float *)(param_1 + 0x30);
      iVar11 = 0;
      do {
        iVar7 = FUN_004838c0(param_2,iVar11,iVar4,local_18,*(undefined4 *)(param_1 + 0x38));
        for (; iVar11 <= iVar7; iVar11 = iVar11 + 1) {
          pfVar6 = (float *)FUN_004840e0(local_8,*(undefined1 *)(*param_2 + 6 + iVar11),&local_18,
                                         iVar4,*(undefined4 *)(param_1 + 0x18),
                                         *(undefined4 *)(param_1 + 0x4c),
                                         *(undefined4 *)(param_1 + 0x50),
                                         *(undefined4 *)(param_1 + 0x54),
                                         *(undefined4 *)(param_1 + 0x58),&local_10,iVar11);
          local_10 = *pfVar6;
          local_c = pfVar6[1];
          if (*(float *)(param_1 + 0x28) == 0.0) {
            local_18 = local_10 + local_18 + *(float *)(param_1 + 0x2c) + fVar1;
          }
          else {
            local_18 = local_18 + *(float *)(param_1 + 0x28);
          }
        }
        local_14 = local_14 - *(float *)(param_1 + 0x48);
        local_18 = *(float *)(param_1 + 0x34);
        iVar11 = iVar7;
      } while (iVar7 < (int)(uVar9 - 1));
      FUN_004846b0();
    }
    FUN_00475eb0(param_2);
    *(undefined1 *)(param_1 + 100) = 0;
    uVar8 = extraout_var;
  }
  return CONCAT31(uVar8,1);
}


