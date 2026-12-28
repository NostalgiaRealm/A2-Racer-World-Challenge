
/* ==== FUN_005b0930 @ 005b0930 ==== 
 * signature: undefined FUN_005b0930(void)
 * body: 005b0930-005b09cb
 */

void __thiscall FUN_005b0930(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    if (*param_1 == 0) {
      *param_1 = param_2;
    }
    else {
      iVar1 = *param_1;
      iVar2 = FUN_004799e0(8);
      piVar3 = (int *)FUN_005383a0(8,iVar2);
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar1;
        piVar3[1] = 0;
      }
      *(int *)(iVar2 + 4) = param_1[1];
      param_1[1] = iVar2;
      *param_1 = param_2;
    }
  }
  return;
}


