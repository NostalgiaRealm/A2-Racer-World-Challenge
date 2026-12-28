
/* ==== FUN_0046fec0 @ 0046fec0 ==== 
 * signature: undefined FUN_0046fec0(void)
 * body: 0046fec0-0046feff
 */

undefined4 * __fastcall FUN_0046fec0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0060b5c8;
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[2] = 3;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffb5;
  return param_1;
}


