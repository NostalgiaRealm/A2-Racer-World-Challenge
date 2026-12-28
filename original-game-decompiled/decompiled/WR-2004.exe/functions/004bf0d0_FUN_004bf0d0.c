
/* ==== FUN_004bf0d0 @ 004bf0d0 ==== 
 * signature: undefined FUN_004bf0d0(void)
 * body: 004bf0d0-004bf0e1
 */

void __thiscall FUN_004bf0d0(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  return;
}


