
/* ==== FUN_005f0d10 @ 005f0d10 ==== 
 * signature: undefined FUN_005f0d10(void)
 * body: 005f0d10-005f0daa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005f0d10(double *param_1,double *param_2)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  undefined8 local_8;
  
  fVar3 = (float10)0.0;
  for (iVar2 = DAT_006677a4; iVar2 != 0; iVar2 = iVar2 + -1) {
    dVar1 = *param_1;
    param_1 = param_1 + 1;
    fVar3 = (float10)dVar1 * (float10)*param_2 + fVar3;
    param_2 = param_2 + 1;
  }
  local_8 = (double)fVar3;
  if (DAT_00667700 != 0) {
    iVar2 = FUN_005f4970();
    fVar3 = ((float10)iVar2 * (float10)9.313225754828403e-10 - (float10)1.0) *
            (float10)_DAT_00667708 + (float10)local_8;
    local_8 = (double)fVar3;
  }
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_getangle___2_2g_0065d924,(undefined4)local_8,local_8._4_4_);
    fVar3 = (float10)local_8;
  }
  return fVar3;
}


