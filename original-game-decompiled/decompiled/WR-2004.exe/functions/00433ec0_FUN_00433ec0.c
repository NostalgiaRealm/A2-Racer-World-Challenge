
/* ==== FUN_00433ec0 @ 00433ec0 ==== 
 * signature: undefined FUN_00433ec0(void)
 * body: 00433ec0-00433f77
 */

undefined4 * __thiscall FUN_00433ec0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00433d60(param_2,param_3);
  puVar1 = param_1 + 0x25;
  *puVar1 = &PTR_FUN_0060948c;
  *param_1 = &PTR_FUN_0060961c;
  *puVar1 = &PTR_FUN_00609614;
  iVar2 = *(int *)(param_3 + 0x18);
  param_1[0x26] = iVar2;
  if (iVar2 != 0) {
    FUN_00431af0(puVar1);
    if (*(float *)(param_1[0x26] + 0x1c) != (float)param_1[0x1c]) {
      param_1[0x1c] = *(float *)(param_1[0x26] + 0x1c);
      FUN_00429ae0(param_1);
    }
  }
  iVar2 = *(int *)(param_3 + 0x10);
  param_1[0x27] = iVar2;
  if (iVar2 != 0) {
    FUN_00431af0(puVar1);
    if (*(float *)(param_1[0x27] + 0x1c) != (float)param_1[0x1d]) {
      param_1[0x1d] = *(float *)(param_1[0x27] + 0x1c);
      FUN_00429ae0(param_1);
      return param_1;
    }
  }
  return param_1;
}


