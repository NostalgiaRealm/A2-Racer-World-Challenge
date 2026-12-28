
/* ==== FUN_005bad90 @ 005bad90 ==== 
 * signature: undefined FUN_005bad90(void)
 * body: 005bad90-005badc4
 */

undefined4 FUN_005bad90(int *param_1)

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


