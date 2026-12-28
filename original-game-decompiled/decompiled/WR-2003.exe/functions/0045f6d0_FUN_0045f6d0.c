
/* ==== FUN_0045f6d0 @ 0045f6d0 ==== 
 * signature: undefined FUN_0045f6d0(void)
 * body: 0045f6d0-0045f787
 */

undefined4 * __thiscall
FUN_0045f6d0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  uint uVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00615f70;
  FUN_00478090(param_2);
  param_1[7] = param_5;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[9] = (float)param_3 * 0.033333335;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = 0x3f800000;
  param_1[8] = 0;
  *param_1 = &PTR_FUN_00615f60;
  param_1[10] = (float)param_4 * 0.033333335;
  *(bool *)(param_1 + 3) = (float)param_3 * 0.033333335 <= (float)param_4 * 0.033333335;
  if ((param_5 != 0.0) &&
     (uVar2 = param_3 - param_4 >> 0x1f, iVar1 = (param_3 - param_4 ^ uVar2) - uVar2, 0 < iVar1)) {
    param_1[6] = (float)iVar1 / (param_5 * 30.0);
  }
  return param_1;
}


