
/* ==== FUN_00421470 @ 00421470 ==== 
 * signature: undefined FUN_00421470(void)
 * body: 00421470-004218f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00421470(undefined4 param_1,uint *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float local_a0;
  int local_9c;
  undefined1 *local_98 [4];
  uint *local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78 [2];
  undefined1 local_70 [16];
  undefined1 local_60 [52];
  undefined4 local_2c;
  undefined1 local_10 [16];
  
  FUN_00420680(param_1,param_2,param_3,param_4);
  FUN_00420980(local_78,&local_88);
  if (-1 < (int)((uint)local_80 | (uint)local_7c)) {
    if ((float)local_88 < 0.0 == ((float)local_88 == 0.0)) {
      if (local_84 < 0.0 == (local_84 == 0.0)) {
        fVar5 = (float10)FUN_00569550();
        if (fVar5 <= (float10)1e-12) {
          uVar2 = FUN_00421900(local_2c);
          fVar5 = (float10)FUN_00421340(local_70,uVar2);
          return fVar5;
        }
        fVar6 = (float10)FUN_00451ed0(local_70);
        local_98[0] = (undefined1 *)(float)fVar6;
        fVar6 = (float10)FUN_00451ed0(local_78[0]);
        return (((float10)(float)local_98[0] - fVar6) / (float10)(float)fVar5) *
               ((float10)(float)local_98[0] - fVar6);
      }
      iVar3 = param_4[1];
      FUN_00420420(iVar3,param_2,local_60,local_98);
      iVar1 = FUN_00421920();
      if (iVar1 != 0) {
        if (0.0 <= (float)local_98[0]) {
          uVar2 = FUN_004200f0(local_60);
          fVar5 = (float10)FUN_004212f0(iVar3,uVar2);
          return fVar5;
        }
        fVar5 = (float10)FUN_004212f0(iVar3,param_2,local_60);
        return fVar5;
      }
      fVar5 = (float10)FUN_00420fb0(iVar3,param_2,local_60);
      return fVar5;
    }
    iVar3 = param_4[1];
    FUN_00420420(iVar3,param_2,local_70,local_98);
    iVar1 = FUN_00421920();
    if (iVar1 == 0) {
      fVar5 = (float10)FUN_00420fb0(iVar3,param_2,local_70);
      return fVar5;
    }
    if (0.0 <= (float)local_98[0]) {
      uVar2 = FUN_004200f0(local_70);
      fVar5 = (float10)FUN_004212f0(iVar3,uVar2);
      return fVar5;
    }
    fVar5 = (float10)FUN_004212f0(iVar3,param_2,local_70);
    return fVar5;
  }
  if ((int)((uint)local_84 | (uint)local_88) < 0) {
LAB_00421839:
    local_98[0] = local_70;
    local_88 = param_2;
    local_84 = (float)(*(int *)(&DAT_0062d8fc + ((uint)param_2 & 0xc)) + (int)param_2);
    local_a0 = 1e+20;
    local_9c = 0;
    do {
      FUN_00420200((&local_88)[local_9c],param_4,param_3,local_10);
      fVar5 = (float10)FUN_00421340(local_10,*(undefined4 *)(param_3 + 4),param_1);
      if (fVar5 < (float10)local_a0) {
        local_a0 = (float)fVar5;
      }
      fVar5 = (float10)FUN_00421340(local_98[0],param_4[1],param_2);
      if (fVar5 < (float10)local_a0) {
        local_a0 = (float)fVar5;
      }
      local_9c = local_9c + 1;
      local_98[0] = local_98[0] + 0x10;
    } while (local_9c < 2);
    return (float10)local_a0;
  }
  if (local_80 < 0.0 == (local_80 == 0.0)) {
    if (local_7c < 0.0 == (local_7c == 0.0)) {
      _DAT_00000000 = 0;
      goto LAB_00421839;
    }
    FUN_004219e0((*(uint *)((int)param_2 + *(int *)(&DAT_0062d8fc + ((uint)param_2 & 0xc))) & 0xffff
                 ) * 0x10 + *param_4,local_98);
    FUN_00421970(local_98,&local_88);
    uVar2 = *(undefined4 *)(param_3 + 4);
    FUN_00420420(uVar2,param_1,&local_88,local_98);
    iVar3 = FUN_00421920();
    if (iVar3 == 0) {
      fVar5 = (float10)FUN_00420fb0(uVar2,param_1,&local_88);
      return fVar5;
    }
    if ((float)local_98[0] < 0.0) {
      fVar5 = (float10)FUN_004212f0(uVar2,param_1,&local_88);
      return fVar5;
    }
  }
  else {
    FUN_004219e0((*param_2 & 0xffff) * 0x10 + *param_4,local_98);
    FUN_00421970(local_98,&local_88);
    uVar2 = *(undefined4 *)(param_3 + 4);
    FUN_00420420(uVar2,param_1,&local_88,local_98);
    iVar3 = FUN_00421920();
    if (iVar3 == 0) {
      fVar5 = (float10)FUN_00420fb0(uVar2,param_1,&local_88);
      return fVar5;
    }
    if ((float)local_98[0] < 0.0) {
      fVar5 = (float10)FUN_004212f0(uVar2,param_1,&local_88);
      return fVar5;
    }
  }
  uVar4 = FUN_004200f0(&local_88);
  fVar5 = (float10)FUN_004212f0(uVar2,uVar4);
  return fVar5;
}


