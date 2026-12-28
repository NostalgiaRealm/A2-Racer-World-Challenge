
/* ==== FUN_00476700 @ 00476700 ==== 
 * signature: undefined FUN_00476700(void)
 * body: 00476700-0047671d
 */

void FUN_00476700(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004764b0(param_2,1);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


