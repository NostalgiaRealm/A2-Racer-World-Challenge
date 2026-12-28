
/* ==== FUN_005b0140 @ 005b0140 ==== 
 * signature: undefined FUN_005b0140(void)
 * body: 005b0140-005b0174
 */

undefined4 FUN_005b0140(int *param_1)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)*param_1;
    *param_1 = *(int *)(*param_1 + 4);
  }
  return uVar1;
}


