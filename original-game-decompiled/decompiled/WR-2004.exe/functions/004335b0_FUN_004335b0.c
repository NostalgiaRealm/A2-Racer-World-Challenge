
/* ==== FUN_004335b0 @ 004335b0 ==== 
 * signature: undefined FUN_004335b0(void)
 * body: 004335b0-004335fe
 */

undefined4 * __thiscall FUN_004335b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00609514;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != param_1 + 3) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = &PTR_FUN_006090d4;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


