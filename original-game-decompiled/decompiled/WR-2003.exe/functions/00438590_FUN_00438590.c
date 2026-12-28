
/* ==== FUN_00438590 @ 00438590 ==== 
 * signature: undefined FUN_00438590(void)
 * body: 00438590-004385ec
 */

void __thiscall FUN_00438590(undefined4 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  
  if (((byte)*param_1 & 0xc) == 4) {
    FUN_00425110(*(undefined4 *)(param_2 + 4));
  }
  else {
    param_1[0x1e] = 0;
  }
  if (param_2 != (undefined2 *)0x0) {
    puVar1 = *(undefined2 **)(param_2 + 2);
    if (puVar1 != param_2 + 4) {
      if (puVar1 != (undefined2 *)0x0) {
        FUN_00423dd0(puVar1);
      }
      *(undefined4 *)(param_2 + 2) = 0;
      *param_2 = 0;
    }
    param_2[1] = 0;
    FUN_00423dd0(param_2);
  }
  return;
}


