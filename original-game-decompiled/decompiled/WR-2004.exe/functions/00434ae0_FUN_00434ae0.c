
/* ==== FUN_00434ae0 @ 00434ae0 ==== 
 * signature: undefined FUN_00434ae0(void)
 * body: 00434ae0-00434bab
 */

undefined4 * __thiscall
FUN_00434ae0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  FUN_00433620(param_2,param_3,param_4);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x25] = 0;
  *param_1 = &PTR_FUN_00609684;
  param_1[0x1d] = *(undefined4 *)(param_3 + 0xc);
  param_1[0x22] = *(undefined4 *)(param_3 + 0x24);
  param_1[0x23] = *(undefined4 *)(param_3 + 0x20);
  param_1[0x1c] = param_2;
  param_1[0x1e] = 0x3f800000;
  if (*(int *)(param_3 + 0x10) != 0) {
    fVar1 = (float10)FUN_00435ae0(param_1 + 10,0);
    fVar2 = (float10)FUN_00435ae0(param_1 + 0x16,0);
    param_1[0x1e] = (float)(((float10)(float)fVar1 * fVar2) / (fVar2 + (float10)(float)fVar1));
  }
  param_1[0x1f] = *(float *)(param_3 + 0x14) * (float)param_1[0x1e];
  param_1[0x20] = *(float *)(param_3 + 0x18) * (float)param_1[0x1e];
  param_1[0x21] = *(float *)(param_3 + 0x1c) * (float)param_1[0x1e];
  return param_1;
}


