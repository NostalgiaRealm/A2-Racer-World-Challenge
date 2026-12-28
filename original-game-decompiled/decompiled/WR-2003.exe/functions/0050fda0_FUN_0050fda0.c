
/* ==== FUN_0050fda0 @ 0050fda0 ==== 
 * signature: undefined FUN_0050fda0(void)
 * body: 0050fda0-0050fdb3
 */

void __thiscall FUN_0050fda0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


