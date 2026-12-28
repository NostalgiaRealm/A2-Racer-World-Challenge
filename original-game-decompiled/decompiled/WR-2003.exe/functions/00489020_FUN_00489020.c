
/* ==== FUN_00489020 @ 00489020 ==== 
 * signature: undefined FUN_00489020(void)
 * body: 00489020-004890d7
 */

undefined4 __thiscall
FUN_00489020(int param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [84];
  
  FUN_005b4dd0(*(undefined4 *)(param_1 + 0x44));
  FUN_005b4c80(0x3f800000,*(undefined4 *)(param_1 + 0x50),0x3f800000);
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x4c) / *(float *)(param_1 + 0x50);
  local_6c = param_3 - fVar1;
  local_68 = param_4 / *(float *)(param_1 + 0x50) - fVar2;
  local_64 = param_5;
  pfVar3 = (float *)FUN_005b5030(local_54,&local_6c);
  local_58 = pfVar3[2];
  local_5c = fVar2 + pfVar3[1];
  local_60 = fVar1 + *pfVar3;
  FUN_005b5030(param_2,&local_60);
  return param_2;
}


