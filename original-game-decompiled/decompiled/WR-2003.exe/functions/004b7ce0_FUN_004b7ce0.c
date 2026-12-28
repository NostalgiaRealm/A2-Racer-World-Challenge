
/* ==== FUN_004b7ce0 @ 004b7ce0 ==== 
 * signature: undefined FUN_004b7ce0(void)
 * body: 004b7ce0-004b7d2b
 */

undefined4 * FUN_004b7ce0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 1;
    puVar1 = param_1 + 1;
    do {
      if (puVar2 != (undefined4 *)&DAT_00000004) {
        *param_3 = *param_1;
        FUN_00478090(puVar1);
      }
      param_1 = param_1 + 2;
      param_3 = param_3 + 2;
      puVar2 = puVar2 + 2;
      puVar1 = puVar1 + 2;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


