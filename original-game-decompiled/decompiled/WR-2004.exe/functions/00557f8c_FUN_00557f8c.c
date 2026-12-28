
/* ==== FUN_00557f8c @ 00557f8c ==== 
 * signature: undefined FUN_00557f8c(void)
 * body: 00557f8c-00558023
 */

float10 FUN_00557f8c(undefined4 param_1,undefined4 param_2,undefined8 param_3,double param_4,
                    undefined4 param_5)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_005582d7(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    FUN_00558024();
  }
  iVar1 = FUN_005585c1(param_1);
  if ((DAT_00643210 == 0) && (iVar1 != 0)) {
    fVar2 = (float10)FUN_005584ee(iVar1,param_2,param_3,0,param_4,param_5);
    return fVar2;
  }
  FUN_00558576(iVar1);
  FUN_00558761();
  return (float10)param_4;
}


