
/* ==== FUN_004e0ac0 @ 004e0ac0 ==== 
 * signature: undefined FUN_004e0ac0(void)
 * body: 004e0ac0-004e0b0f
 */

void __thiscall FUN_004e0ac0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    if (param_1[1] != param_2) {
      if (param_1[1] != 0) {
        FUN_004ba5f0(iVar1);
      }
      param_1[1] = param_2;
      if (param_2 != 0) {
        if (*param_1 == 0) {
          FUN_004ba4d0(0);
          return;
        }
        FUN_004ba4d0(*(undefined4 *)(*param_1 + 8));
      }
    }
  }
  return;
}


