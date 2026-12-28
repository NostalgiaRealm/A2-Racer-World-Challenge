
/* ==== FUN_0043c079 @ 0043c079 ==== 
 * signature: undefined __register FUN_0043c079(int * param_1, int param_2, int param_3)
 * body: 0043c079-0043c0f8
 */

void FUN_0043c079(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int nNumber;
  int nNumber_00;
  int iVar3;
  int nDenominator;
  
  FUN_0043b2ac((int)param_1,param_2,param_3);
  FUN_0042a64c((int)param_1,param_2,param_3);
  uVar2 = FUN_0043c158(param_1);
  if ((char)uVar2 != '\0') {
    nNumber = FUN_004244e4(param_1);
    iVar3 = param_2;
    nDenominator = param_3;
    nNumber_00 = FUN_004244a0(param_1);
    iVar3 = MulDiv(nNumber_00,iVar3,nDenominator);
    FUN_0043c400(param_1,iVar3);
    iVar3 = MulDiv(nNumber,param_2,param_3);
    FUN_0043c430(param_1,iVar3);
  }
  piVar1 = (int *)param_1[0x16];
  iVar3 = FUN_00416988((int)piVar1);
  iVar3 = MulDiv(iVar3,param_2,param_3);
  FUN_004169a4(piVar1,iVar3);
  return;
}


