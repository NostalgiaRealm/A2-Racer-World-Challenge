
/* ==== FUN_00479930 @ 00479930 ==== 
 * signature: undefined FUN_00479930(void)
 * body: 00479930-0047995b
 */

void FUN_00479930(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}


