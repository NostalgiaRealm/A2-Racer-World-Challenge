
/* ==== FUN_00554cb4 @ 00554cb4 ==== 
 * signature: undefined FUN_00554cb4(void)
 * body: 00554cb4-00554cd5
 */

undefined4 FUN_00554cb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


