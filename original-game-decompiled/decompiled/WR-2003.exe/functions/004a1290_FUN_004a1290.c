
/* ==== FUN_004a1290 @ 004a1290 ==== 
 * signature: undefined FUN_004a1290(void)
 * body: 004a1290-004a1336
 */

void __thiscall FUN_004a1290(int *param_1,undefined4 *param_2,float param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  float10 fVar5;
  undefined4 uStack_8;
  float fStack_4;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  if (iVar1 == 1) {
    uStack_8 = 0xffff0000;
    fStack_4 = 0.0;
  }
  else {
    iVar2 = __ftol();
    iVar3 = iVar2 + 1;
    if (iVar1 + -1 < iVar2 + 1) {
      iVar3 = iVar1 + -1;
    }
    fVar4 = (float10)(float)param_1[3] / extraout_ST0;
    if (param_4 == '\0') {
      fVar5 = ((float10)iVar2 + (float10)1.0) * fVar4 - (float10)param_3;
      iVar1 = iVar2;
    }
    else {
      fVar5 = (float10)param_3 - (float10)iVar2 * fVar4;
      iVar1 = iVar3;
      iVar3 = iVar2;
    }
    uStack_8 = CONCAT22((short)iVar1,(short)iVar3);
    fStack_4 = (float)(fVar5 / fVar4);
  }
  *param_2 = uStack_8;
  param_2[1] = fStack_4;
  return;
}


