
/* ==== FUN_0056659d @ 0056659d ==== 
 * signature: undefined FUN_0056659d(void)
 * body: 0056659d-005665cd
 */

undefined4 * __thiscall FUN_0056659d(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  FUN_00566424();
  *param_1 = &PTR_FUN_0061e18c;
  if ((param_2 != 0) && ((uVar1 = *(uint *)(param_2 + 4) & 0xf, uVar1 == 1 || (uVar1 == 3)))) {
    param_2 = 0;
  }
  param_1[2] = param_2;
  return param_1;
}


