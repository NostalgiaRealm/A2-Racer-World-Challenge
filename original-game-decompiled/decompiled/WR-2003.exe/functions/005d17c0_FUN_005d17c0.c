
/* ==== FUN_005d17c0 @ 005d17c0 ==== 
 * signature: undefined FUN_005d17c0(void)
 * body: 005d17c0-005d17d9
 */

void __thiscall FUN_005d17c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}


