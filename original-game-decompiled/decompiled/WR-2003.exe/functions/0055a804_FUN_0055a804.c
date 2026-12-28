
/* ==== FUN_0055a804 @ 0055a804 ==== 
 * signature: undefined FUN_0055a804(void)
 * body: 0055a804-0055a825
 */

undefined4 FUN_0055a804(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


