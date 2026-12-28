
/* ==== FUN_00431b90 @ 00431b90 ==== 
 * signature: undefined FUN_00431b90(void)
 * body: 00431b90-00431bed
 */

undefined4 * __thiscall FUN_00431b90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00609474;
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 != param_1 + 5) {
    if (puVar1 != (undefined4 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *param_1 = &PTR_FUN_00609408;
  if (param_1[1] != 0) {
    thunk_FUN_00479b20(param_1[1]);
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


