
/* ==== FUN_005f4a70 @ 005f4a70 ==== 
 * signature: undefined FUN_005f4a70(void)
 * body: 005f4a70-005f4b15
 */

int FUN_005f4a70(double *param_1,int param_2,undefined4 *param_3)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  double *pdVar3;
  int iVar4;
  
  puVar2 = param_3;
  if (param_2 < 1) {
    *param_3 = param_1;
    return in_EAX;
  }
  param_3 = (undefined4 *)param_2;
  do {
    *puVar2 = param_1;
    puVar2 = puVar2 + 1;
    pdVar3 = param_1;
    iVar4 = param_2;
    do {
      iVar1 = DAT_0065dbec / 0x1f31d;
      DAT_0065dbec = (DAT_0065dbec % 0x1f31d) * 0x41a7 + (DAT_0065dbec / 0x1f31d) * -0xb14;
      if (DAT_0065dbec < 1) {
        DAT_0065dbec = DAT_0065dbec + 0x7fffffff;
      }
      param_1 = pdVar3 + 1;
      iVar4 = iVar4 + -1;
      *pdVar3 = (double)DAT_0065dbec * 9.313225750491594e-10 - 1.0;
      pdVar3 = param_1;
    } while (iVar4 != 0);
    param_3 = (undefined4 *)((int)param_3 + -1);
  } while (param_3 != (undefined4 *)0x0);
  *puVar2 = param_1;
  return iVar1;
}


