
/* ==== FUN_004dc700 @ 004dc700 ==== 
 * signature: undefined FUN_004dc700(void)
 * body: 004dc700-004dc74f
 */

void __thiscall FUN_004dc700(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*param_1 != 0) && (iVar1 = *(int *)(*param_1 + 8), iVar1 != 0)) {
    if (param_1[1] != param_2) {
      if (param_1[1] != 0) {
        FUN_004b7110(iVar1);
      }
      param_1[1] = param_2;
      if (param_2 != 0) {
        if (*param_1 == 0) {
          FUN_004b7000(0);
          return;
        }
        FUN_004b7000(*(undefined4 *)(*param_1 + 8));
      }
    }
  }
  return;
}


