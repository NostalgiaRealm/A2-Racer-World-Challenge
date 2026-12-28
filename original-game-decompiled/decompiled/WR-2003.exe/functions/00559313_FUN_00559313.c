
/* ==== FUN_00559313 @ 00559313 ==== 
 * signature: undefined FUN_00559313(void)
 * body: 00559313-00559357;00559359-005593e1
 */

float10 FUN_00559313(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0055e2b1(DAT_0064eb84,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = FUN_0055e179();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        FUN_0055e2b1(uVar2,0xffff);
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)FUN_0055da89();
        return fVar4;
      }
    }
    dVar1 = param_1 + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = (float10)__frnd(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    dVar1 = (double)fVar4;
    if ((dVar1 == param_1) || ((uVar2 & 0x20) != 0)) {
      FUN_0055e2b1(uVar2,0xffff);
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = (float10)FUN_0055dadc(uVar5,0xc,param_1,dVar1,uVar2);
  return fVar4;
}


