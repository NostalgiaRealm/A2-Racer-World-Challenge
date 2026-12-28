
/* ==== FUN_00495470 @ 00495470 ==== 
 * signature: undefined FUN_00495470(void)
 * body: 00495470-00495661
 */

int __thiscall FUN_00495470(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar10 = 0;
  bVar3 = false;
  if (*(ushort *)(param_1 + 1) == 0) {
    param_3 = 0;
  }
  else {
    iVar2 = (uint)(param_1[2] != 0) * 2 + -1;
    iVar6 = *(ushort *)(param_1 + 1) - 1;
    do {
      iVar12 = (iVar10 + iVar6) / 2;
      iVar4 = (*(code *)param_1[3])(*(undefined4 *)(*param_1 + iVar12 * 4),param_3);
      if (iVar4 == 0) {
        bVar3 = true;
        param_3 = iVar12;
        goto LAB_004954ef;
      }
      iVar4 = (uint)(-1 < iVar4) * 2 + -1;
      if (iVar4 == iVar2) {
        iVar10 = iVar12 + 1;
      }
      else {
        iVar6 = iVar12 + -1;
      }
    } while (iVar10 <= iVar6);
    param_3 = iVar12;
    if (iVar4 == iVar2) {
      param_3 = iVar12 + 1;
    }
  }
LAB_004954ef:
  if (((char)param_1[4] != '\0') && (bVar3)) {
    return -1;
  }
  puVar11 = (undefined4 *)(*param_1 + param_3 * 4);
  uVar5 = (uint)*(ushort *)(param_1 + 1);
  iVar10 = *param_1 + uVar5 * 4;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar5 + 1) {
    uVar9 = uVar5;
    if (uVar5 < 2) {
      uVar9 = 1;
    }
    local_c = uVar5 + uVar9;
    if ((uint)DAT_00631b00 < uVar5 + uVar9) {
      local_c = (uint)DAT_00631b00;
    }
    local_4 = local_c << 2;
    iVar6 = FUN_00479990(local_4,&local_8);
    if ((iVar6 != 0) && (local_8 != local_4)) {
      local_c = local_8 >> 2;
    }
    uVar7 = FUN_004796b0(*param_1,puVar11,iVar6);
    uVar7 = FUN_004b48c0(param_2,1,uVar7);
    FUN_004796b0(puVar11,iVar10,uVar7);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    *param_1 = iVar6;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return param_3;
  }
  iVar6 = iVar10 - (int)puVar11 >> 2;
  if (iVar6 < 1) {
    FUN_004796b0(puVar11,iVar10,puVar11 + 1);
    FUN_004b48c0(param_2,1 - iVar6,iVar10);
    if (0 < iVar6) {
      do {
        *puVar11 = *param_2;
        puVar11 = puVar11 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + 1;
      return param_3;
    }
  }
  else {
    puVar8 = (undefined4 *)(iVar10 + -4);
    FUN_004796b0(puVar8,iVar10,iVar10);
    if (puVar11 != puVar8) {
      iVar10 = iVar10 - (int)puVar8;
      do {
        puVar1 = puVar8 + -1;
        puVar8 = puVar8 + -1;
        *(undefined4 *)((int)puVar8 + iVar10) = *puVar1;
      } while (puVar8 != puVar11);
    }
    FUN_004b48f0(param_2,1,puVar11);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return param_3;
}


