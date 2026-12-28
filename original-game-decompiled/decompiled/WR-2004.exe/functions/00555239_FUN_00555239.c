
/* ==== FUN_00555239 @ 00555239 ==== 
 * signature: undefined FUN_00555239(void)
 * body: 00555239-005552ed
 */

float10 FUN_00555239(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = FUN_00558761(0x133f,0xffff);
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = FUN_00558629(param_1,(int)(CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))
                                      >> 0x20));
    if (iVar2 == 1) {
      FUN_00558761(uVar1,0xffff);
      fVar3 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    else if (iVar2 == 2) {
      FUN_00558761(uVar1,0xffff);
      fVar3 = -(float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    else if (iVar2 == 3) {
      fVar3 = (float10)FUN_00557f39();
    }
    else {
      fVar3 = (float10)FUN_00557f8c(8,0x15,CONCAT26(param_2._2_2_,
                                                    CONCAT24((undefined2)param_2,param_1)),
                                    (double)CONCAT26(param_2._2_2_,
                                                     CONCAT24((undefined2)param_2,param_1)) + 1.0,
                                    uVar1);
    }
  }
  else {
    FUN_00558761(uVar1,0xffff);
    fVar3 = (float10)ABS((double)CONCAT44(param_2,param_1));
  }
  return fVar3;
}


