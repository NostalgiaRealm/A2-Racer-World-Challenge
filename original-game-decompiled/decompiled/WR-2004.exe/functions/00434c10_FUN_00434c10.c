
/* ==== FUN_00434c10 @ 00434c10 ==== 
 * signature: undefined FUN_00434c10(void)
 * body: 00434c10-00434def
 */

void __thiscall FUN_00434c10(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar3 = *(int *)(param_1[5] + 0x98);
  iVar4 = *(int *)(param_1[0x11] + 0x98);
  FUN_0041f970(param_1 + 10,&local_10);
  FUN_0041f970(param_1 + 0x16,&local_20);
  local_40 = local_10 - local_20;
  local_3c = local_c - local_1c;
  local_38 = local_8 - local_18;
  fVar6 = (float10)FUN_0041e7b0();
  if ((float10)1e-10 <= fVar6) {
    if (((float)param_1[0x22] < (float)fVar6) && (param_1[0x23] == 1)) {
      uVar5 = (uint)*(ushort *)((int)param_1 + 0x92);
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        (**(code **)**(undefined4 **)(param_1[0x25] + uVar5 * 4))(param_1);
      }
      (**(code **)(*param_1 + 0x18))(1);
      return;
    }
    fVar1 = (float)param_1[0x1d];
    fVar2 = (float)param_1[0x1f];
    FUN_00435310(iVar4,iVar3,param_1 + 0x16,param_1 + 10,&local_30);
    fVar1 = (((float)fVar6 - fVar1) * fVar2 -
            (local_30 * local_40 + local_3c * local_2c + local_38 * local_28) * (float)param_1[0x20]
            ) * *param_2;
    fVar2 = -((float)param_1[0x21] * *param_2);
    local_4c = local_2c * fVar2 + local_3c * fVar1;
    local_48 = local_28 * fVar2 + local_38 * fVar1;
    local_50 = local_30 * fVar2 + local_40 * fVar1;
    if (*(char *)(iVar4 + 0x7c) < '\b') {
      FUN_00436320(&local_20,&local_50);
    }
    if (*(char *)(iVar3 + 0x7c) < '\b') {
      local_4c = local_4c * -1.0;
      local_48 = local_48 * -1.0;
      local_50 = local_50 * -1.0;
      FUN_00436320(&local_10,&local_50);
    }
  }
  return;
}


