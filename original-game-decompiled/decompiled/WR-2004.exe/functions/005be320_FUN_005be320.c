
/* ==== FUN_005be320 @ 005be320 ==== 
 * signature: undefined FUN_005be320(void)
 * body: 005be320-005be384
 */

undefined4 * __thiscall FUN_005be320(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00613fc0;
  puVar1 = *(undefined4 **)(param_1[2] + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)puVar1[1];
    if (puVar1 == param_1) {
      *(undefined4 **)(param_1[2] + 0x20) = puVar2;
    }
    else {
      for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[1]) {
        if (puVar2 == param_1) {
          if (puVar2 != (undefined4 *)0x0) {
            puVar1[1] = puVar2[1];
          }
          break;
        }
        puVar1 = puVar2;
      }
    }
  }
  *param_1 = &PTR_FUN_00613fe0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


