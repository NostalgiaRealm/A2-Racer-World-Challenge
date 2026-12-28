
/* ==== FUN_00550f70 @ 00550f70 ==== 
 * signature: undefined FUN_00550f70(void)
 * body: 00550f70-00551189
 */

void __thiscall FUN_00550f70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54 [9];
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  iVar4 = *(int *)(param_1 + 0x10);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 8) != 0)) {
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 8);
    }
    if ((*(uint *)(iVar1 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar1 + 0x6c);
    }
    local_84 = *(float *)(iVar4 + 0x30);
    local_80 = *(float *)(iVar4 + 0x3c);
    local_7c = *(float *)(iVar4 + 0x48);
    fVar6 = (float10)FUN_00408830();
    if (fVar6 <= (float10)1e-06) {
      local_84 = 0.0;
      local_80 = 0.0;
      local_7c = 0.0;
    }
    else {
      fVar6 = (float10)1.0 / fVar6;
      local_84 = (float)(fVar6 * (float10)local_84);
      local_80 = (float)((float10)local_80 * fVar6);
      local_7c = (float)((float10)local_7c * fVar6);
    }
    iVar4 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 8);
    }
    if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x6c);
    }
    local_60 = *(float *)(iVar4 + 0x84);
    local_5c = *(float *)(iVar4 + 0x88);
    local_58 = *(float *)(iVar4 + 0x8c);
    FUN_00550b20(local_54,&local_84);
    local_78 = local_60 + *(float *)(param_1 + 0x14);
    local_74 = local_5c + *(float *)(param_1 + 0x18);
    local_70 = local_58 + *(float *)(param_1 + 0x1c);
    pfVar2 = (float *)FUN_005b5030(local_30,param_1 + 0x20);
    FUN_0040e7d0(local_60 + *pfVar2,local_5c + pfVar2[1],local_58 + pfVar2[2]);
    if (((local_78 == local_6c) && (local_74 == local_68)) && (local_70 == local_64)) {
      pfVar2 = &local_84;
    }
    else {
      FUN_0040e7d0(local_78 - local_6c,local_74 - local_68,local_70 - local_64);
      pfVar2 = &local_78;
    }
    puVar3 = (undefined4 *)FUN_00550d80(local_24,pfVar2);
    puVar5 = local_54;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar3 = local_54;
    puVar5 = (undefined4 *)(*(int *)(param_3 + 8) + 0x2c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar4 = *(int *)(param_3 + 8);
    *(float *)(iVar4 + 0x50) = local_6c;
    *(float *)(iVar4 + 0x54) = local_68;
    *(float *)(iVar4 + 0x58) = local_64;
    (**(code **)(**(int **)(param_3 + 8) + 0x60))(0xbf800000,1);
  }
  return;
}


