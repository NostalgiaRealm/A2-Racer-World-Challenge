
/* ==== FUN_0043f100 @ 0043f100 ==== 
 * signature: undefined FUN_0043f100(void)
 * body: 0043f100-0043f12d
 */

void __fastcall FUN_0043f100(undefined2 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)(param_1 + 2);
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined2 *)0x0) {
      thunk_FUN_00479b20(puVar1);
    }
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


