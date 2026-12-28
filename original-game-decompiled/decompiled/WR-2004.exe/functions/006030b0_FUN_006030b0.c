
/* ==== FUN_006030b0 @ 006030b0 ==== 
 * signature: undefined FUN_006030b0(void)
 * body: 006030b0-006030e3
 */

undefined4 FUN_006030b0(int param_1,float *param_2)

{
  undefined4 uVar1;
  
  if (*(float *)(*(int *)(param_1 + 0xec) + 0x18) == *param_2) {
    return 0;
  }
  uVar1 = 0xffffffff;
  if (*param_2 <= *(float *)(*(int *)(param_1 + 0xec) + 0x18)) {
    uVar1 = 1;
  }
  return uVar1;
}


