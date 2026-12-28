
/* ==== FUN_0045dcc0 @ 0045dcc0 ==== 
 * signature: undefined FUN_0045dcc0(void)
 * body: 0045dcc0-0045dd7d
 */

undefined4 * __thiscall
FUN_0045dcc0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00609f74;
  FUN_00475e60(param_2);
  fVar1 = (float)param_3 * 0.033333335;
  param_1[7] = param_5;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[9] = fVar1;
  param_1[4] = param_3;
  param_1[5] = param_4;
  param_1[6] = 0x3f800000;
  param_1[8] = 0;
  fVar2 = (float)param_4 * 0.033333335;
  *param_1 = &PTR_FUN_00609f68;
  param_1[10] = fVar2;
  *(bool *)(param_1 + 3) = fVar1 < fVar2 != (fVar1 == fVar2);
  if (param_5 != 0.0) {
    uVar4 = param_3 - param_4 >> 0x1f;
    iVar3 = (param_3 - param_4 ^ uVar4) - uVar4;
    if (0 < iVar3) {
      param_1[6] = (float)iVar3 / (param_5 * 30.0);
      return param_1;
    }
  }
  return param_1;
}


