
/* ==== FUN_005593e2 @ 005593e2 ==== 
 * signature: undefined FUN_005593e2(void)
 * body: 005593e2-00559438;0055943a-005594b0
 */

float10 FUN_005593e2(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = FUN_0055e2b1(DAT_0064eb88,0xffff);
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
  fVar4 = (float10)FUN_0055dadc(uVar5,0xb,param_1,dVar1,uVar2);
  return fVar4;
}


