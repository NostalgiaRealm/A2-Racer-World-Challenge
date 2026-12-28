
/* ==== FUN_00461470 @ 00461470 ==== 
 * signature: undefined FUN_00461470(void)
 * body: 00461470-004615c9
 */

undefined4 * __thiscall FUN_00461470(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0060a4dc;
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0xc0] = 0;
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_00401050(param_1 + 0xca,4,3,FUN_0041b310);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  FUN_004671a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


