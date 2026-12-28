
/* ==== FUN_00589ec0 @ 00589ec0 ==== 
 * signature: undefined FUN_00589ec0(void)
 * body: 00589ec0-0058a052
 */

undefined4 __thiscall
FUN_00589ec0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_38 = param_3;
  local_34 = param_4;
  iVar2 = *(int *)(param_1 + 0x7c);
  local_30 = param_5;
  local_2c = param_6;
  iVar1 = *(int *)(param_2 + 0x7c);
  if ((((*(float *)(iVar2 + 0x10) == DAT_00666fb8) && (*(float *)(iVar2 + 0x14) == DAT_00666fbc)) &&
      (*(float *)(iVar2 + 0x18) == DAT_00666fc0)) &&
     (((*(float *)(iVar1 + 0x10) == DAT_00666fb8 && (*(float *)(iVar1 + 0x14) == DAT_00666fbc)) &&
      (*(float *)(iVar1 + 0x18) == DAT_00666fc0)))) {
    local_28 = 0;
    local_24 = (*(float *)(param_2 + 0x40) + *(float *)(param_1 + 0x40)) * 0.5;
    local_20 = (*(float *)(param_2 + 0x44) + *(float *)(param_1 + 0x44)) * 0.5;
    local_1c = (*(float *)(param_2 + 0x48) + *(float *)(param_1 + 0x48)) * 0.5;
  }
  else {
    iVar2 = FUN_0058b300(param_2 + 4,&local_28,&local_24);
    if (iVar2 == 0) {
      return 0;
    }
  }
  FUN_0058e980(&local_24,local_18);
  FUN_0058e980(&local_24,local_c);
  uVar3 = FUN_00589e10(&local_38);
  return uVar3;
}


