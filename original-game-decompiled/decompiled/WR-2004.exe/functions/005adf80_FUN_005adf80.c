
/* ==== FUN_005adf80 @ 005adf80 ==== 
 * signature: undefined FUN_005adf80(void)
 * body: 005adf80-005ae0ab
 */

void __thiscall FUN_005adf80(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48 [3];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  undefined1 local_24 [36];
  
  fVar4 = (float10)fcos((float10)param_3);
  local_90 = 0x3f800000;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_78 = 0;
  local_48[1] = 0.0;
  local_3c = 0;
  local_38 = 0x3f800000;
  local_34 = 0;
  local_2c = 0;
  local_64 = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0x3f800000;
  fVar5 = (float10)fsin((float10)param_3);
  local_80 = (float)fVar4;
  local_7c = (float)fVar5;
  local_74 = (float)-fVar5;
  local_70 = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_4);
  fVar5 = (float10)fsin((float10)param_4);
  local_48[0] = (float)fVar4;
  local_48[2] = (float)-fVar5;
  local_30 = (float)fVar5;
  local_28 = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_2);
  fVar5 = (float10)fsin((float10)param_2);
  local_6c = (float)fVar4;
  local_68 = (float)fVar5;
  local_60 = (float)-fVar5;
  local_5c = (float)fVar4;
  uVar1 = FUN_005ad420(local_24,local_48);
  puVar2 = (undefined4 *)FUN_005ad420(&local_90,uVar1);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


