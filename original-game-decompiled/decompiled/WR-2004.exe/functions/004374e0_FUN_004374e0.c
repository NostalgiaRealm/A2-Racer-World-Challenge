
/* ==== FUN_004374e0 @ 004374e0 ==== 
 * signature: undefined FUN_004374e0(void)
 * body: 004374e0-0043753c
 */

void __thiscall FUN_004374e0(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  if (((byte)*param_1 & 0xc) == 4) {
    FUN_00424900(*(undefined4 *)(param_2 + 4));
  }
  else {
    param_1[0x1e] = 0;
  }
  if (param_2 != (undefined2 *)0x0) {
    puVar1 = *(undefined2 **)(param_2 + 2);
    if (puVar1 != param_2 + 4) {
      if (puVar1 != (undefined2 *)0x0) {
        thunk_FUN_00479b20(puVar1);
      }
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = 0;
    }
    param_2[1] = 0;
    thunk_FUN_00479b20(param_2);
  }
  return;
}


