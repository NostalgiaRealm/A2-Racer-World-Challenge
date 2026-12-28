
/* ==== FUN_0055ad89 @ 0055ad89 ==== 
 * signature: undefined FUN_0055ad89(void)
 * body: 0055ad89-0055ae3d
 */

float10 FUN_0055ad89(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = FUN_0055e2b1(0x133f,0xffff);
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    iVar2 = FUN_0055e179(param_1,(int)(CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))
                                      >> 0x20));
    if (iVar2 == 1) {
      FUN_0055e2b1(uVar1,0xffff);
      fVar3 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    else if (iVar2 == 2) {
      FUN_0055e2b1(uVar1,0xffff);
      fVar3 = -(float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    else if (iVar2 == 3) {
      fVar3 = (float10)FUN_0055da89();
    }
    else {
      fVar3 = (float10)FUN_0055dadc(8,0x15,CONCAT26(param_2._2_2_,
                                                    CONCAT24((undefined2)param_2,param_1)),
                                    (double)CONCAT26(param_2._2_2_,
                                                     CONCAT24((undefined2)param_2,param_1)) + 1.0,
                                    uVar1);
    }
  }
  else {
    FUN_0055e2b1(uVar1,0xffff);
    fVar3 = (float10)ABS((double)CONCAT44(param_2,param_1));
  }
  return fVar3;
}


