
/* ==== FUN_00426890 @ 00426890 ==== 
 * signature: undefined FUN_00426890(void)
 * body: 00426890-00426b7d
 */

uint __thiscall FUN_00426890(ushort *param_1,int param_2,float param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int local_c;
  ushort local_8;
  
  param_1[8] = param_1[8] + 1;
  if (param_1[1] == 0xffff) {
    iVar4 = FUN_00423d90((*param_1 + 1) * 0x20);
    uVar2 = 0;
    if (*param_1 != 0) {
      iVar12 = 0;
      do {
        puVar10 = (undefined4 *)(iVar12 + *(int *)(param_1 + 2));
        puVar1 = (undefined4 *)(iVar12 + iVar4);
        *puVar1 = *puVar10;
        puVar1[1] = puVar10[1];
        puVar1[2] = puVar10[2];
        puVar1[3] = puVar10[3];
        uVar2 = uVar2 + 1;
        iVar12 = iVar12 + 0x10;
      } while (uVar2 < *param_1);
    }
    *param_1 = *param_1 * 2 + 1;
    if (*(int *)(param_1 + 2) != 0) {
      FUN_00423dd0(*(int *)(param_1 + 2));
      param_1[2] = 0;
      param_1[3] = 0;
    }
    puVar3 = (undefined2 *)(uVar2 * 0x10 + iVar4);
    uVar13 = uVar2 + 1;
    *(int *)(param_1 + 2) = iVar4;
    param_1[1] = (ushort)uVar13;
    if (uVar13 < *param_1) {
      iVar4 = uVar13 * 0x10;
      do {
        *(short *)(iVar4 + 4 + *(int *)(param_1 + 2)) = (short)uVar13 + 1;
        uVar13 = uVar13 + 1;
        iVar4 = iVar4 + 0x10;
      } while (uVar13 < *param_1);
    }
    *(undefined2 *)((uint)*param_1 * 0x10 + -0xc + *(int *)(param_1 + 2)) = 0xffff;
  }
  else {
    uVar2 = (uint)param_1[1];
    puVar3 = (undefined2 *)(uVar2 * 0x10 + *(int *)(param_1 + 2));
    param_1[1] = puVar3[2];
  }
  *(float *)(puVar3 + 4) = param_3;
  *(int *)(puVar3 + 6) = param_2;
  *puVar3 = 0xfffe;
  uVar6 = (ushort)uVar2;
  if (param_3 <= *(float *)(param_1 + 4)) {
    *(float *)(param_1 + 4) = param_3;
    puVar3[2] = param_1[7];
    if (param_1[7] != 0xffff) {
      *(ushort *)((uint)param_1[7] * 0x10 + 6 + *(int *)(param_1 + 2)) = uVar6;
    }
    param_1[7] = uVar6;
    puVar3[3] = 0xffff;
    return uVar2;
  }
  param_2 = 3;
  uVar13 = (uint)param_1[7];
  if (param_1[6] != 0xffff) {
    uVar7 = (uint)param_1[6];
    do {
      uVar5 = uVar7;
      if (param_3 <= *(float *)(uVar5 * 0x10 + 8 + *(int *)(param_1 + 2))) break;
      param_2 = param_2 + 1;
      uVar7 = (uint)*(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 2));
      uVar13 = uVar5;
    } while (uVar7 != 0xffff);
  }
  iVar4 = *(int *)(param_1 + 2);
  iVar11 = uVar13 * 0x10;
  iVar12 = iVar11 + iVar4;
  uVar9 = *(ushort *)(iVar12 + 4);
  local_c = 0;
  uVar7 = uVar13;
  do {
    uVar5 = (uint)uVar9;
    if (uVar5 == 0xffff) {
      puVar3[2] = uVar9;
      puVar3[3] = (short)uVar7;
      *(ushort *)(iVar12 + 4) = uVar6;
LAB_00426aa1:
      if (param_2 < local_c) {
        uVar7 = uVar13;
        if (2 < param_2) {
          param_2 = param_2 + -2;
          do {
            param_2 = param_2 + -1;
            uVar7 = (uint)*(ushort *)(uVar7 * 0x10 + 4 + *(int *)(param_1 + 2));
          } while (param_2 != 0);
        }
        uVar6 = *(ushort *)(iVar11 + *(int *)(param_1 + 2));
        uVar5 = (uint)uVar6;
        puVar8 = (ushort *)(uVar7 * 0x10 + *(int *)(param_1 + 2));
        uVar9 = (ushort)uVar7;
        if (uVar5 != 0xfffe) {
          local_8 = (ushort)uVar13;
          *puVar8 = uVar6;
          puVar8[1] = local_8;
          if (uVar5 != 0xffff) {
            *(ushort *)(uVar5 * 0x10 + 2 + *(int *)(param_1 + 2)) = uVar9;
          }
          *(ushort *)(*(int *)(param_1 + 2) + iVar11) = uVar9;
          return uVar2;
        }
        *puVar8 = param_1[6];
        puVar8[1] = 0xffff;
        if (param_1[6] != 0xffff) {
          *(ushort *)((uint)param_1[6] * 0x10 + 2 + *(int *)(param_1 + 2)) = uVar9;
        }
        param_1[6] = uVar9;
      }
      return uVar2;
    }
    iVar12 = uVar5 * 0x10 + iVar4;
    local_c = local_c + 1;
    if (param_3 <= *(float *)(uVar5 * 0x10 + 8 + iVar4)) {
      puVar3[2] = *(undefined2 *)(uVar7 * 0x10 + 4 + iVar4);
      *(ushort *)(uVar5 * 0x10 + 6 + *(int *)(param_1 + 2)) = uVar6;
      puVar3[3] = (short)uVar7;
      *(ushort *)(uVar7 * 0x10 + iVar4 + 4) = uVar6;
      goto LAB_00426aa1;
    }
    uVar9 = *(ushort *)(iVar12 + 4);
    uVar7 = uVar5;
  } while( true );
}


