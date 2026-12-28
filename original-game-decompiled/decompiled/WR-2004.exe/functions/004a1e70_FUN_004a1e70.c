
/* ==== FUN_004a1e70 @ 004a1e70 ==== 
 * signature: undefined FUN_004a1e70(void)
 * body: 004a1e70-004a1e87
 */

undefined4 FUN_004a1e70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x34);
  }
  return uVar1;
}


