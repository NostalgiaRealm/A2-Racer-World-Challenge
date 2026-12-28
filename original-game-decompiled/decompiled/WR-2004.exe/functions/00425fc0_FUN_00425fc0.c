
/* ==== FUN_00425fc0 @ 00425fc0 ==== 
 * signature: undefined FUN_00425fc0(void)
 * body: 00425fc0-0042629b
 */

uint __thiscall FUN_00425fc0(ushort *param_1,int param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined2 *puVar11;
  uint uVar12;
  uint uVar13;
  int local_c;
  ushort local_4;
  
  param_1[8] = param_1[8] + 1;
  if (param_1[1] == 0xffff) {
    iVar10 = thunk_FUN_00479a60((*param_1 + 1) * 0x20);
    uVar12 = 0;
    if (*param_1 != 0) {
      iVar2 = 0;
      do {
        puVar9 = (undefined4 *)(*(int *)(param_1 + 2) + iVar2);
        puVar1 = (undefined4 *)(iVar2 + iVar10);
        *puVar1 = *puVar9;
        puVar1[1] = puVar9[1];
        puVar1[2] = puVar9[2];
        puVar1[3] = puVar9[3];
        uVar12 = uVar12 + 1;
        iVar2 = iVar2 + 0x10;
      } while (uVar12 < *param_1);
    }
    *param_1 = *param_1 * 2 + 1;
    if (*(int *)(param_1 + 2) != 0) {
      thunk_FUN_00479b20(*(int *)(param_1 + 2));
      param_1[2] = 0;
      param_1[3] = 0;
    }
    puVar11 = (undefined2 *)(uVar12 * 0x10 + iVar10);
    uVar13 = uVar12 + 1;
    *(int *)(param_1 + 2) = iVar10;
    param_1[1] = (ushort)uVar13;
    if (uVar13 < *param_1) {
      iVar10 = uVar13 * 0x10;
      do {
        *(short *)(iVar10 + 4 + *(int *)(param_1 + 2)) = (short)uVar13 + 1;
        uVar13 = uVar13 + 1;
        iVar10 = iVar10 + 0x10;
      } while (uVar13 < *param_1);
    }
    *(undefined2 *)((uint)*param_1 * 0x10 + -0xc + *(int *)(param_1 + 2)) = 0xffff;
  }
  else {
    uVar12 = (uint)param_1[1];
    puVar11 = (undefined2 *)(uVar12 * 0x10 + *(int *)(param_1 + 2));
    param_1[1] = puVar11[2];
  }
  *(float *)(puVar11 + 4) = param_3;
  *(int *)(puVar11 + 6) = param_2;
  *puVar11 = 0xfffe;
  uVar5 = (ushort)uVar12;
  if (param_3 < *(float *)(param_1 + 4) != (param_3 == *(float *)(param_1 + 4))) {
    *(float *)(param_1 + 4) = param_3;
    puVar11[2] = param_1[7];
    if (param_1[7] != 0xffff) {
      *(ushort *)((uint)param_1[7] * 0x10 + 6 + *(int *)(param_1 + 2)) = uVar5;
    }
    param_1[7] = uVar5;
    puVar11[3] = 0xffff;
    return uVar12;
  }
  param_2 = 3;
  uVar13 = (uint)param_1[7];
  if (param_1[6] != 0xffff) {
    uVar6 = (uint)param_1[6];
    do {
      uVar7 = uVar6;
      if (param_3 <= *(float *)(uVar7 * 0x10 + 8 + *(int *)(param_1 + 2))) break;
      param_2 = param_2 + 1;
      uVar6 = (uint)*(ushort *)(uVar7 * 0x10 + *(int *)(param_1 + 2));
      uVar13 = uVar7;
    } while (uVar6 != 0xffff);
  }
  iVar2 = *(int *)(param_1 + 2);
  iVar3 = uVar13 * 0x10;
  uVar8 = *(ushort *)(iVar3 + 4 + iVar2);
  iVar10 = iVar3 + iVar2;
  local_c = 0;
  uVar6 = uVar13;
  do {
    uVar7 = (uint)uVar8;
    if (uVar7 == 0xffff) {
      puVar11[2] = uVar8;
      puVar11[3] = (short)uVar6;
      *(ushort *)(iVar10 + 4) = uVar5;
LAB_004261be:
      if (param_2 < local_c) {
        uVar6 = uVar13;
        if (2 < param_2) {
          param_2 = param_2 + -2;
          do {
            param_2 = param_2 + -1;
            uVar6 = (uint)*(ushort *)(uVar6 * 0x10 + 4 + *(int *)(param_1 + 2));
          } while (param_2 != 0);
        }
        uVar5 = *(ushort *)(iVar3 + *(int *)(param_1 + 2));
        uVar7 = (uint)uVar5;
        puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 2));
        uVar8 = (ushort)uVar6;
        if (uVar7 != 0xfffe) {
          local_4 = (ushort)uVar13;
          *puVar4 = uVar5;
          puVar4[1] = local_4;
          if (uVar7 != 0xffff) {
            *(ushort *)(uVar7 * 0x10 + 2 + *(int *)(param_1 + 2)) = uVar8;
          }
          *(ushort *)(iVar3 + *(int *)(param_1 + 2)) = uVar8;
          return uVar12;
        }
        *puVar4 = param_1[6];
        puVar4[1] = 0xffff;
        if (param_1[6] != 0xffff) {
          *(ushort *)((uint)param_1[6] * 0x10 + 2 + *(int *)(param_1 + 2)) = uVar8;
        }
        param_1[6] = uVar8;
      }
      return uVar12;
    }
    iVar10 = uVar7 * 0x10 + iVar2;
    local_c = local_c + 1;
    if (param_3 <= *(float *)(uVar7 * 0x10 + 8 + iVar2)) {
      puVar11[2] = *(undefined2 *)(uVar6 * 0x10 + 4 + iVar2);
      *(ushort *)(uVar7 * 0x10 + 6 + *(int *)(param_1 + 2)) = uVar5;
      puVar11[3] = (short)uVar6;
      *(ushort *)(uVar6 * 0x10 + iVar2 + 4) = uVar5;
      goto LAB_004261be;
    }
    uVar8 = *(ushort *)(iVar10 + 4);
    uVar6 = uVar7;
  } while( true );
}


