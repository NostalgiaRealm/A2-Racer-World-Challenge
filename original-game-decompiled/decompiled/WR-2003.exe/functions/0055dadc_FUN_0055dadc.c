
/* ==== FUN_0055dadc @ 0055dadc ==== 
 * signature: undefined FUN_0055dadc(void)
 * body: 0055dadc-0055db73
 */

float10 FUN_0055dadc(undefined4 param_1,undefined4 param_2,undefined8 param_3,double param_4,
                    undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_0055de27(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    FUN_0055db74();
  }
  iVar1 = FUN_0055e111(param_1);
  if ((DAT_00651820 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)FUN_0055e03e(iVar1,param_2,param_3,0,param_4,param_5);
    return fVar2;
  }
  FUN_0055e0c6(iVar1);
  FUN_0055e2b1();
  return (float10)param_4;
}


