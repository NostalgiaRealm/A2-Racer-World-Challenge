
/* ==== FUN_0049dfd0 @ 0049dfd0 ==== 
 * signature: undefined FUN_0049dfd0(void)
 * body: 0049dfd0-0049dffe
 */

void __thiscall FUN_0049dfd0(int *param_1,int *param_2)

{
  if (*param_1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    *param_1 = (int)param_2;
    return;
  }
  *param_2 = *param_1;
  param_2[1] = 0;
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  return;
}


