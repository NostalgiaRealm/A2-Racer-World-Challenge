
/* ==== FUN_0049ba30 @ 0049ba30 ==== 
 * signature: undefined FUN_0049ba30(void)
 * body: 0049ba30-0049ba4a
 */

void FUN_0049ba30(int *param_1,int param_2,int param_3)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


