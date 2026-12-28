
/* ==== FUN_004aca80 @ 004aca80 ==== 
 * signature: undefined FUN_004aca80(void)
 * body: 004aca80-004acab4
 */

int __thiscall FUN_004aca80(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  
  if (param_4 == -1) {
    param_4 = *(ushort *)(param_1 + 1) - 1;
  }
  if (param_3 <= param_4) {
    piVar1 = (int *)(*param_1 + param_3 * 4);
    do {
      if (*piVar1 == *param_2) {
        return param_3;
      }
      param_3 = param_3 + 1;
      piVar1 = piVar1 + 1;
    } while (param_3 <= param_4);
  }
  return -1;
}


