
/* ==== FUN_00424f80 @ 00424f80 ==== 
 * signature: undefined FUN_00424f80(void)
 * body: 00424f80-00424ff4
 */

void __thiscall FUN_00424f80(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = param_1[3];
  iVar4 = *param_1;
  *param_1 = param_2;
  param_1[1] = param_2 + -1;
  iVar3 = FUN_00423da0(param_2,0xc);
  iVar2 = param_1[2];
  param_1[3] = iVar3;
  if (-1 < iVar4 + -1) {
    piVar5 = (int *)(iVar1 + 8);
    do {
      if (*piVar5 != 0) {
        FUN_00425050(piVar5[-1],*piVar5,piVar5[-2]);
      }
      piVar5 = piVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  param_1[2] = iVar2;
  if ((iVar1 != param_1[4]) && (iVar1 != 0)) {
    FUN_00423dd0(iVar1);
  }
  return;
}


