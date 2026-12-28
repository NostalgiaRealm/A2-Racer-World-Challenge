
/* ==== FUN_00548840 @ 00548840 ==== 
 * signature: undefined FUN_00548840(void)
 * body: 00548840-00548ac2
 */

void __thiscall FUN_00548840(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_005490f0(param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x17c) != 0) {
    fVar2 = *(float *)(*(int *)((int)param_2[3] + 0x5c) + 0x24);
    iVar3 = *(int *)(*(int *)(iVar1 + 0xa0) + 8);
    iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x17c) + 0xa0) + 8);
    FUN_0040e7d0(*(float *)(iVar3 + 0x1c0) - *(float *)(iVar1 + 0x1c0),
                 *(float *)(iVar3 + 0x1c4) - *(float *)(iVar1 + 0x1c4),
                 *(float *)(iVar3 + 0x1c8) - *(float *)(iVar1 + 0x1c8));
    iVar1 = *(int *)(param_1 + 0xc);
    fVar4 = *(float *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x17c) + 0xa0) + 8) + 0x208);
    if (((*(float *)(param_1 + 0x34) <
          SQRT(local_48 * local_48 + local_44 * local_44 + local_40 * local_40) / fVar2) ||
        (*(float *)(param_1 + 0x24) <
         (fVar4 - *(float *)(*(int *)(*(int *)(iVar1 + 0xa0) + 8) + 0x208)) / fVar2)) ||
       (fVar4 < *(float *)(param_1 + 0x4c))) {
      *(float *)(param_1 + 0x58) = param_2[1] + *(float *)(param_1 + 0x58);
      FUN_00549190(param_2,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x28));
      if (*(char *)(param_1 + 0x5c) == '\0') {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x74))(param_2);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x7c))();
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x17c);
        *(float *)(param_1 + 100) = *param_2 + *(float *)(param_1 + 0x50);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x5c) = 1;
      *(undefined4 *)(param_1 + 0x58) = 0;
      local_24 = 0;
      iVar3 = *(int *)(*(int *)(iVar1 + 0xa0) + 8);
      local_1c = 0;
      local_20 = fVar2 * *(float *)(param_1 + 0x38);
      local_30 = *(float *)(iVar3 + 0x1c0);
      local_2c = *(float *)(iVar3 + 0x1c4);
      local_28 = *(float *)(iVar3 + 0x1c8);
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x17c) + 0xa0) + 8);
      local_3c = *(float *)(iVar1 + 0x1c0);
      local_38 = *(float *)(iVar1 + 0x1c4);
      local_34 = *(float *)(iVar1 + 0x1c8);
      FUN_005b5030(&local_18,&local_24);
      local_48 = local_3c + local_18;
      local_44 = local_14 + local_38;
      local_40 = local_10 + local_34;
      local_c = local_48 - local_30;
      local_8 = local_44 - local_2c;
      local_4 = local_40 - local_28;
      local_4c = fVar4 + *(float *)(param_1 + 0x30);
      if (local_4c < *(float *)(param_1 + 0x30)) {
        local_4c = *(float *)(param_1 + 0x30);
      }
      (**(code **)(**(int **)(param_1 + 0xc) + 0x6c))
                (param_2,&local_48,&local_c,fVar4,local_4c,0,0,0x3f800000,0x3f800000);
      (**(code **)(**(int **)(param_1 + 0xc) + 0x78))(param_2);
    }
    FUN_004d5980(1);
  }
  return;
}


