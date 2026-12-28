
/* ==== FUN_005bae10 @ 005bae10 ==== 
 * signature: undefined FUN_005bae10(void)
 * body: 005bae10-005bae9d
 */

void __thiscall FUN_005bae10(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    if (*param_1 == 0) {
      *param_1 = param_2;
    }
    else {
      iVar1 = *param_1;
      piVar2 = (int *)FUN_0047bb40(8);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
        piVar2[1] = 0;
      }
      piVar2[1] = param_1[1];
      param_1[1] = (int)piVar2;
      *param_1 = param_2;
    }
  }
  return;
}


