
/* ==== FUN_00421bd0 @ 00421bd0 ==== 
 * signature: undefined FUN_00421bd0(void)
 * body: 00421bd0-0042206c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00421bd0(undefined4 param_1,uint *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float local_b4;
  undefined1 *local_b0;
  float local_ac [4];
  uint **local_9c;
  uint *local_98;
  int local_94;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78 [2];
  undefined1 local_70 [16];
  undefined1 local_60 [52];
  undefined4 local_2c;
  undefined1 local_10 [16];
  
  FUN_00420d20(param_1,param_2,param_3,param_4);
  FUN_00421030(local_78,&local_88);
  if ((((uint)local_80 | (uint)local_7c) & 0x80000000) == 0) {
    if (0.0 < local_88) {
      if (0.0 < local_84) {
        fVar5 = (float10)FUN_0041ea30();
        if (fVar5 <= (float10)1e-12) {
          uVar2 = FUN_00422070(local_2c);
          fVar5 = (float10)FUN_00421aa0(local_70,uVar2);
          return fVar5;
        }
        fVar6 = (float10)FUN_004536d0(local_70);
        local_ac[0] = (float)fVar6;
        fVar6 = (float10)FUN_004536d0(local_78[0]);
        return (((float10)local_ac[0] - fVar6) * ((float10)local_ac[0] - fVar6)) /
               (float10)(float)fVar5;
      }
      iVar3 = param_4[1];
      FUN_00420ac0(iVar3,param_2,local_60,local_ac);
      iVar1 = FUN_00422090();
      if (iVar1 != 0) {
        if (0.0 <= local_ac[0]) {
          uVar2 = FUN_00420780(local_60);
          fVar5 = (float10)FUN_00421a50(iVar3,uVar2);
          return fVar5;
        }
        fVar5 = (float10)FUN_00421a50(iVar3,param_2,local_60);
        return fVar5;
      }
      fVar5 = (float10)FUN_004216c0(iVar3,param_2,local_60);
      return fVar5;
    }
    iVar3 = param_4[1];
    FUN_00420ac0(iVar3,param_2,local_70,local_ac);
    iVar1 = FUN_00422090();
    if (iVar1 == 0) {
      fVar5 = (float10)FUN_004216c0(iVar3,param_2,local_70);
      return fVar5;
    }
    if (0.0 <= local_ac[0]) {
      uVar2 = FUN_00420780(local_70);
      fVar5 = (float10)FUN_00421a50(iVar3,uVar2);
      return fVar5;
    }
    fVar5 = (float10)FUN_00421a50(iVar3,param_2,local_70);
    return fVar5;
  }
  if ((((uint)local_84 | (uint)local_88) & 0x80000000) != 0) {
LAB_00421fa1:
    local_94 = *(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2;
    local_b0 = local_70;
    local_9c = &local_98;
    local_98 = param_2;
    local_b4 = 1e+20;
    local_ac[0] = 2.8026e-45;
    do {
      FUN_00420890(*local_9c,param_4,param_3,local_10);
      fVar5 = (float10)FUN_00421aa0(local_10,*(undefined4 *)(param_3 + 4),param_1);
      if (fVar5 < (float10)local_b4) {
        local_b4 = (float)fVar5;
      }
      fVar5 = (float10)FUN_00421aa0(local_b0,param_4[1],param_2);
      if (fVar5 < (float10)local_b4) {
        local_b4 = (float)fVar5;
      }
      local_9c = local_9c + 1;
      local_b0 = local_b0 + 0x10;
      local_ac[0] = (float)((int)local_ac[0] + -1);
    } while (local_ac[0] != 0.0);
    return (float10)local_b4;
  }
  if (0.0 < local_80) {
    if (0.0 < local_7c) {
      _DAT_00000000 = 0;
      goto LAB_00421fa1;
    }
    FUN_00422150((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2) & 0xffff
                 ) * 0x10 + *param_4,local_ac);
    FUN_004220e0(local_ac,&local_98);
    uVar2 = *(undefined4 *)(param_3 + 4);
    FUN_00420ac0(uVar2,param_1,&local_98,local_ac);
    iVar3 = FUN_00422090();
    if (iVar3 == 0) {
      fVar5 = (float10)FUN_004216c0(uVar2,param_1,&local_98);
      return fVar5;
    }
    if (local_ac[0] < 0.0) {
      fVar5 = (float10)FUN_00421a50(uVar2,param_1,&local_98);
      return fVar5;
    }
  }
  else {
    FUN_00422150((*param_2 & 0xffff) * 0x10 + *param_4,local_ac);
    FUN_004220e0(local_ac,&local_98);
    uVar2 = *(undefined4 *)(param_3 + 4);
    FUN_00420ac0(uVar2,param_1,&local_98,local_ac);
    iVar3 = FUN_00422090();
    if (iVar3 == 0) {
      fVar5 = (float10)FUN_004216c0(uVar2,param_1,&local_98);
      return fVar5;
    }
    if (local_ac[0] < 0.0) {
      fVar5 = (float10)FUN_00421a50(uVar2,param_1,&local_98);
      return fVar5;
    }
  }
  uVar4 = FUN_00420780(&local_98);
  fVar5 = (float10)FUN_00421a50(uVar2,uVar4);
  return fVar5;
}


