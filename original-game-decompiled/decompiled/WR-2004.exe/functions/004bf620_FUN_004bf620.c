
/* ==== FUN_004bf620 @ 004bf620 ==== 
 * signature: undefined FUN_004bf620(void)
 * body: 004bf620-004bf633
 */

void __thiscall FUN_004bf620(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


