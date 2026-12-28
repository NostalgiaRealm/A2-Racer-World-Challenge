
/* ==== FUN_004359c0 @ 004359c0 ==== 
 * signature: undefined FUN_004359c0(void)
 * body: 004359c0-00435a8b
 */

undefined4 * __thiscall
FUN_004359c0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  FUN_004344d0(param_2,param_3,param_4);
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x25] = 0;
  *param_1 = &PTR_FUN_0061567c;
  param_1[0x1d] = *(undefined4 *)(param_3 + 0xc);
  param_1[0x22] = *(undefined4 *)(param_3 + 0x24);
  param_1[0x23] = *(undefined4 *)(param_3 + 0x20);
  param_1[0x1c] = param_2;
  param_1[0x1e] = 0x3f800000;
  if (*(int *)(param_3 + 0x10) != 0) {
    fVar1 = (float10)FUN_00436a10(param_1 + 10,0);
    fVar2 = (float10)FUN_00436a10(param_1 + 0x16,0);
    param_1[0x1e] = (float)((fVar2 * (float10)(float)fVar1) / (fVar2 + (float10)(float)fVar1));
  }
  param_1[0x1f] = *(float *)(param_3 + 0x14) * (float)param_1[0x1e];
  param_1[0x20] = *(float *)(param_3 + 0x18) * (float)param_1[0x1e];
  param_1[0x21] = *(float *)(param_3 + 0x1c) * (float)param_1[0x1e];
  return param_1;
}


