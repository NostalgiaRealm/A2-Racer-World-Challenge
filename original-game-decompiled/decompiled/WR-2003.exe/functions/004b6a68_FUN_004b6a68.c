
/* ==== FUN_004b6a68 @ 004b6a68 ==== 
 * signature: undefined FUN_004b6a68(void)
 * body: 004b6a68-004b6a6f
 */

undefined4 * __thiscall FUN_004b6a68(int param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + -1);
  *puVar1 = &PTR_FUN_00618b3c;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(puVar1);
  }
  return puVar1;
}


