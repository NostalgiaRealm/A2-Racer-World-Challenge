
/* ==== FUN_00423d60 @ 00423d60 ==== 
 * signature: undefined FUN_00423d60(void)
 * body: 00423d60-00423d8d
 */

void __fastcall FUN_00423d60(undefined2 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = *(undefined2 **)(param_1 + 2);
  if (puVar1 != param_1 + 4) {
    if (puVar1 != (undefined2 *)0x0) {
      FUN_00423dd0(puVar1);
    }
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


