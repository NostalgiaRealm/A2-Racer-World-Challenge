
/* ==== FUN_00487040 @ 00487040 ==== 
 * signature: undefined FUN_00487040(void)
 * body: 00487040-004870fc
 */

undefined4 __thiscall
FUN_00487040(int param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_6c;
  float local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [84];
  
  FUN_005ad280(*(undefined4 *)(param_1 + 0x44));
  FUN_005ad210(0x3f800000,*(undefined4 *)(param_1 + 0x50),0x3f800000);
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = 1.0 / *(float *)(param_1 + 0x50);
  fVar3 = fVar2 * *(float *)(param_1 + 0x4c);
  local_6c = param_3 - fVar1;
  local_68 = fVar2 * param_4 - fVar3;
  local_64 = param_5;
  pfVar4 = (float *)FUN_005ad5b0(local_54,&local_6c);
  local_58 = pfVar4[2];
  local_5c = fVar3 + pfVar4[1];
  local_60 = fVar1 + *pfVar4;
  FUN_005ad5b0(param_2,&local_60);
  return param_2;
}


