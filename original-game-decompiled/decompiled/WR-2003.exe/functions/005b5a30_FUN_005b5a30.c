
/* ==== FUN_005b5a30 @ 005b5a30 ==== 
 * signature: undefined FUN_005b5a30(void)
 * body: 005b5a30-005b5b5e
 */

void __thiscall FUN_005b5a30(undefined4 *param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float local_90 [3];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  fVar4 = (float10)fcos((float10)param_3);
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_54 = 0;
  local_90[1] = 0.0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_74 = 0;
  fVar5 = (float10)fsin((float10)param_3);
  local_5c = (float)fVar4;
  local_58 = (float)fVar5;
  local_50 = (float)-fVar5;
  local_4c = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_4);
  fVar5 = (float10)fsin((float10)param_4);
  local_90[0] = (float)fVar4;
  local_90[2] = (float)-fVar5;
  local_78 = (float)fVar5;
  local_70 = (float)fVar4;
  fcos((float10)param_2);
  fsin((float10)param_2);
  uVar1 = FUN_005b4ea0(local_48,local_90);
  puVar2 = (undefined4 *)FUN_005b4ea0(local_24,uVar1);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


