
/* ==== FUN_00497a70 @ 00497a70 ==== 
 * signature: undefined FUN_00497a70(void)
 * body: 00497a70-00497c79
 */

int __thiscall FUN_00497a70(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (*(ushort *)(param_1 + 1) == 0) {
    param_3 = 0;
    bVar2 = false;
  }
  else {
    iVar5 = (-(uint)(param_1[2] != 0) & 2) - 1;
    iVar10 = *(ushort *)(param_1 + 1) - 1;
    local_c = 0;
    bVar2 = false;
    do {
      iVar11 = (int)(local_c + iVar10) / 2;
      iVar3 = (*(code *)param_1[3])(*(undefined4 *)(*param_1 + iVar11 * 4),param_3);
      if (iVar3 == 0) {
        bVar2 = true;
        param_3 = iVar11;
        goto LAB_00497b02;
      }
      iVar3 = ((-1 < iVar3) - 1 & 0xfffffffe) + 1;
      if (iVar3 == iVar5) {
        local_c = iVar11 + 1;
      }
      else {
        iVar10 = iVar11 + -1;
      }
    } while ((int)local_c <= iVar10);
    param_3 = iVar11;
    if (iVar3 == iVar5) {
      param_3 = iVar11 + 1;
    }
  }
LAB_00497b02:
  if (((char)param_1[4] != '\0') && (bVar2)) {
    return -1;
  }
  puVar9 = (undefined4 *)(*param_1 + param_3 * 4);
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  iVar10 = *param_1 + uVar4 * 4;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar4 + 1) {
    uVar8 = uVar4;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar8 = 1;
    }
    local_c = uVar4 + uVar8;
    if ((uint)DAT_0063fdc4 < uVar4 + uVar8) {
      local_c = (uint)DAT_0063fdc4;
    }
    local_4 = local_c << 2;
    iVar5 = FUN_0047baf0(local_4,&local_8);
    if ((iVar5 != 0) && (local_8 != local_4)) {
      local_c = local_8 >> 2;
    }
    uVar6 = FUN_0054f320(*param_1,puVar9,iVar5);
    uVar6 = FUN_004b7c80(param_2,1,uVar6);
    FUN_0054f320(puVar9,iVar10,uVar6);
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + 1;
    *param_1 = iVar5;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return param_3;
  }
  iVar5 = iVar10 - (int)puVar9 >> 2;
  if (iVar5 < 1) {
    FUN_0054f320(puVar9,iVar10,puVar9 + 1);
    FUN_004b7c80(param_2,1 - iVar5,iVar10);
    if (0 < iVar5) {
      do {
        *puVar9 = *param_2;
        puVar9 = puVar9 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + 1;
      return param_3;
    }
  }
  else {
    puVar7 = (undefined4 *)(iVar10 + -4);
    FUN_0054f320(puVar7,iVar10,iVar10);
    if (puVar9 != puVar7) {
      iVar10 = iVar10 - (int)puVar7;
      do {
        puVar1 = puVar7 + -1;
        puVar7 = puVar7 + -1;
        *(undefined4 *)((int)puVar7 + iVar10) = *puVar1;
      } while (puVar7 != puVar9);
    }
    FUN_004b7cb0(param_2,1,puVar9);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return param_3;
}


