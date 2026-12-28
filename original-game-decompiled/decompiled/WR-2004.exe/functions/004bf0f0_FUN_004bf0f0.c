
/* ==== FUN_004bf0f0 @ 004bf0f0 ==== 
 * signature: undefined FUN_004bf0f0(void)
 * body: 004bf0f0-004bf2c4
 */

int __thiscall FUN_004bf0f0(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar8 = 0;
  bVar1 = false;
  if (*(ushort *)(param_1 + 1) == 0) {
    param_3 = 0;
  }
  else {
    iVar5 = (uint)(param_1[2] != 0) * 2 + -1;
    iVar9 = *(ushort *)(param_1 + 1) - 1;
    do {
      iVar10 = (iVar8 + iVar9) / 2;
      uVar11 = param_3;
      uVar2 = FUN_0047c0c0(iVar10);
      uVar6 = extraout_ECX;
      FUN_004bf620(uVar2);
      iVar3 = (*(code *)param_1[3])(uVar6,uVar11);
      if (iVar3 == 0) {
        bVar1 = true;
        param_3 = iVar10;
        goto LAB_004bf17a;
      }
      iVar3 = (uint)(-1 < iVar3) * 2 + -1;
      if (iVar3 == iVar5) {
        iVar8 = iVar10 + 1;
      }
      else {
        iVar9 = iVar10 + -1;
      }
    } while (iVar8 <= iVar9);
    param_3 = iVar10;
    if (iVar3 == iVar5) {
      param_3 = iVar10 + 1;
    }
  }
LAB_004bf17a:
  if (((char)param_1[4] != '\0') && (bVar1)) {
    return -1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  iVar8 = *param_1 + param_3 * 4;
  iVar9 = *param_1 + uVar4 * 4;
  if (uVar4 + 1 <= (uint)*(ushort *)((int)param_1 + 6)) {
    iVar5 = iVar9 - iVar8 >> 2;
    if (iVar5 < 1) {
      FUN_00479930(iVar8,iVar9,iVar8 + 4);
      FUN_004c0050(param_2,1 - iVar5,iVar9);
    }
    else {
      FUN_00479930(iVar9 + -4,iVar9,iVar9);
      FUN_004c00d0(iVar8,iVar9 + -4,iVar9);
      iVar5 = 1;
    }
    FUN_004c0080(param_2,iVar5,iVar8);
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    return param_3;
  }
  uVar7 = uVar4;
  if (uVar4 < 2) {
    uVar7 = 1;
  }
  local_c = uVar4 + uVar7;
  if ((uint)DAT_00631b00 < uVar4 + uVar7) {
    local_c = (uint)DAT_00631b00;
  }
  local_4 = local_c << 2;
  iVar5 = FUN_00479990(local_4,&local_8);
  if ((iVar5 != 0) && (local_8 != local_4)) {
    local_c = local_8 >> 2;
  }
  uVar6 = FUN_00479930(*param_1,iVar8,iVar5);
  uVar6 = FUN_004c0050(param_2,1,uVar6);
  FUN_00479930(iVar8,iVar9,uVar6);
  FUN_004bf3a0(*param_1,iVar9);
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  *param_1 = iVar5;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
  return param_3;
}


