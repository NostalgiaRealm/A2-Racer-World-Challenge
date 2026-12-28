
/* ==== FUN_0046a3d0 @ 0046a3d0 ==== 
 * signature: undefined FUN_0046a3d0(void)
 * body: 0046a3d0-0046a50a
 */

undefined4 * __thiscall FUN_0046a3d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060b114;
  puVar2 = (undefined4 *)param_1[0xc0];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xc0] = 0;
  FUN_00401050(param_1 + 0xfa,4,3,FUN_0041b310);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045eb80();
  FUN_00401050(param_1 + 0xee,4,3,FUN_0041b310);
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
  FUN_00475e70();
  FUN_0046d5e0();
  puVar2 = (undefined4 *)param_1[0xc0];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004671a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


