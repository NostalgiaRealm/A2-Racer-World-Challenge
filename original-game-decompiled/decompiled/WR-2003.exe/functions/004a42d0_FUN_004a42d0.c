
/* ==== FUN_004a42d0 @ 004a42d0 ==== 
 * signature: undefined FUN_004a42d0(void)
 * body: 004a42d0-004a42e7
 */

undefined4 FUN_004a42d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x34);
  }
  return uVar1;
}


