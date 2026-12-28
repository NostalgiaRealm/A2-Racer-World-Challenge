
/* ==== FUN_0042f1a0 @ 0042f1a0 ==== 
 * signature: undefined FUN_0042f1a0(void)
 * body: 0042f1a0-0042f6c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0042f1a0(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  int local_d0;
  int local_cc;
  float local_c8;
  int local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  uint local_9c [11];
  uint local_70;
  undefined1 local_68 [104];
  
  local_c8 = 1e+20;
  local_d0 = 3;
  uVar10 = param_2;
  do {
    local_cc = 3;
    uVar8 = param_3;
    do {
      FUN_00421440(uVar8,param_5,&local_ac);
      FUN_00421440(uVar10,param_4,&local_bc);
      fVar4 = (local_bc - local_ac) * (local_bc - local_ac) +
              (local_b8 - local_a8) * (local_b8 - local_a8) +
              (local_b4 - local_a4) * (local_b4 - local_a4);
      if (fVar4 < local_c8) {
        iVar2 = *(int *)(param_4 + 0x10);
        *(uint *)(iVar2 + 0x14) = uVar10;
        *(undefined2 *)(iVar2 + 0x1a) = 0;
        iVar2 = *(int *)(param_5 + 0x10);
        *(uint *)(iVar2 + 0x14) = uVar8;
        *(undefined2 *)(iVar2 + 0x1a) = 0;
        local_c8 = fVar4;
      }
      uVar8 = uVar8 + *(int *)(&DAT_0062d8fc + (uVar8 & 0xc));
      local_cc = local_cc + -1;
    } while (local_cc != 0);
    uVar10 = uVar10 + *(int *)(&DAT_0062d8fc + (uVar10 & 0xc));
    local_d0 = local_d0 + -1;
  } while (local_d0 != 0);
  local_9c[7] = param_4;
  local_9c[8] = param_5;
  local_9c[5] = param_5;
  local_9c[6] = param_4;
  local_9c[3] = param_2;
  local_9c[4] = param_3;
  local_9c[0] = param_3;
  local_9c[1] = param_2;
  local_cc = 0;
  do {
    iVar2 = *(int *)((int)local_9c + local_cc + 0x14);
    uVar6 = *(undefined4 *)((int)local_9c + local_cc);
    FUN_00420e60(uVar6,*(undefined4 *)(iVar2 + 4),&local_bc);
    uVar10 = *(uint *)((int)local_9c + local_cc + 0xc);
    iVar9 = *(int *)((int)local_9c + local_cc + 0x1c);
    local_d0 = 3;
    do {
      FUN_00420200(uVar10,iVar9,iVar2,&local_ac);
      FUN_004204e0(*(undefined4 *)(iVar2 + 4),uVar6,&local_ac,local_9c + 9);
      if ((-1 < (int)(local_9c[10] | local_70 | local_9c[9])) &&
         (fVar4 = local_ac * local_bc + local_b8 * local_a8 + local_b4 * local_a4 + local_b0,
         fVar4 = fVar4 * fVar4, fVar4 * 1.000001 < local_c8)) {
        iVar5 = *(int *)(iVar9 + 0x10);
        *(uint *)(iVar5 + 0x14) = uVar10;
        *(undefined2 *)(iVar5 + 0x1a) = 0;
        iVar5 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(iVar5 + 0x14) = uVar6;
        *(undefined2 *)(iVar5 + 0x1a) = 2;
        local_c8 = fVar4;
      }
      uVar10 = uVar10 + *(int *)(&DAT_0062d8fc + (uVar10 & 0xc));
      local_d0 = local_d0 + -1;
    } while (local_d0 != 0);
    local_cc = local_cc + 4;
  } while (local_cc < 8);
  local_cc = 0;
  do {
    local_9c[2] = *(uint *)((int)local_9c + local_cc + 0xc);
    uVar10 = *(uint *)((int)local_9c + local_cc);
    iVar2 = *(int *)((int)local_9c + local_cc + 0x1c);
    iVar9 = *(int *)((int)local_9c + local_cc + 0x14);
    local_c0 = 3;
    do {
      FUN_00420200(uVar10,iVar9,iVar2,local_9c + 9);
      local_d0 = 3;
      uVar8 = local_9c[2];
      do {
        FUN_00420420(*(undefined4 *)(iVar2 + 4),uVar8,local_9c + 9,&local_ac);
        if ((-1 < (int)((uint)local_a8 | (uint)local_ac)) &&
           (fVar11 = (float10)FUN_00420fb0(*(undefined4 *)(iVar2 + 4),uVar8,local_9c + 9),
           (float10)1.000001 * fVar11 < (float10)local_c8)) {
          iVar5 = *(int *)(iVar2 + 0x10);
          local_c8 = (float)fVar11;
          *(uint *)(iVar5 + 0x14) = uVar8;
          *(undefined2 *)(iVar5 + 0x1a) = 1;
          iVar5 = *(int *)(iVar9 + 0x10);
          *(uint *)(iVar5 + 0x14) = uVar10;
          *(undefined2 *)(iVar5 + 0x1a) = 0;
        }
        uVar8 = uVar8 + *(int *)(&DAT_0062d8fc + (uVar8 & 0xc));
        local_d0 = local_d0 + -1;
      } while (local_d0 != 0);
      uVar10 = uVar10 + *(int *)(&DAT_0062d8fc + (uVar10 & 0xc));
      local_c0 = local_c0 + -1;
    } while (local_c0 != 0);
    local_cc = local_cc + 4;
  } while (local_cc < 8);
  local_d0 = 3;
  do {
    local_c0 = 3;
    uVar10 = param_3;
    do {
      FUN_00420680(param_2,uVar10,param_4,param_5);
      FUN_00420980(local_68,&local_bc);
      if (((-1 < (int)((uint)local_b8 | (uint)local_bc)) &&
          (-1 < (int)((uint)local_b4 | (uint)local_b0))) &&
         (fVar11 = (float10)FUN_004207f0(), (float10)1.000001 * fVar11 < (float10)local_c8)) {
        iVar2 = *(int *)(param_4 + 0x10);
        local_c8 = (float)fVar11;
        *(uint *)(iVar2 + 0x14) = param_2;
        *(undefined2 *)(iVar2 + 0x1a) = 1;
        iVar2 = *(int *)(param_5 + 0x10);
        *(uint *)(iVar2 + 0x14) = uVar10;
        *(undefined2 *)(iVar2 + 0x1a) = 1;
      }
      uVar10 = uVar10 + *(int *)(&DAT_0062d8fc + (uVar10 & 0xc));
      local_c0 = local_c0 + -1;
    } while (local_c0 != 0);
    param_2 = param_2 + *(int *)(&DAT_0062d8fc + (param_2 & 0xc));
    local_d0 = local_d0 + -1;
  } while (local_d0 != 0);
  iVar2 = *(int *)(param_5 + 0x10);
  iVar9 = *(int *)(param_4 + 0x10);
  iVar5 = param_5;
  iVar7 = iVar2;
  if ((*(short *)(iVar2 + 0x1a) == 0) && (*(short *)(iVar9 + 0x1a) != 0)) {
    iVar5 = param_4;
    iVar7 = iVar9;
    iVar9 = iVar2;
    param_4 = param_5;
  }
  iVar2 = *param_1;
  if (*(int *)(param_4 + 0x10) != (*(uint *)(iVar2 + 0x14) >> 8 & 3) * 0x1c + 0x18 + iVar2) {
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) ^ 0x100;
  }
  uVar6 = *(undefined4 *)(iVar9 + 0x14);
  uVar3 = *(undefined4 *)(iVar7 + 0x14);
  if (*(short *)(iVar9 + 0x1a) == 0) {
    sVar1 = *(short *)(iVar7 + 0x1a);
    if (sVar1 == 0) {
      uVar6 = FUN_00441c10(uVar6,uVar3,param_4,iVar5);
      return uVar6;
    }
    if (sVar1 == 1) {
      uVar6 = FUN_00442500(uVar6,uVar3,param_4,iVar5);
      return uVar6;
    }
    if (sVar1 == 2) {
      uVar6 = FUN_004404f0(uVar6,uVar3,param_4,iVar5);
      return uVar6;
    }
    _DAT_00000000 = 0;
    return 0;
  }
  if (*(short *)(iVar9 + 0x1a) != 1) {
    _DAT_00000000 = 0;
    return 0;
  }
  if (*(short *)(iVar7 + 0x1a) == 1) {
    uVar6 = FUN_00440c90(uVar6,uVar3,param_4,iVar5);
    return uVar6;
  }
  _DAT_00000000 = 0;
  return 0;
}


