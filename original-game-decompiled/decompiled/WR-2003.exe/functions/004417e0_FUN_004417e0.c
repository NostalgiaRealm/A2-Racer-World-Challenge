
/* ==== FUN_004417e0 @ 004417e0 ==== 
 * signature: undefined FUN_004417e0(void)
 * body: 004417e0-00441ab0
 */

undefined4 __thiscall
FUN_004417e0(undefined4 *param_1,float param_2,undefined4 param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float *param_10,float *param_11)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float fStack_8;
  float fStack_4;
  
  iVar5 = (int)param_9;
  iVar4 = (int)param_8;
  if (param_10 == (float *)0x0) {
    fVar8 = (float10)(**(code **)*param_1)
                               (*(undefined4 *)((int)param_8 + 0x14),
                                *(undefined4 *)((int)param_9 + 0x14));
    param_8 = (float)fVar8;
  }
  else {
    param_8 = *param_10;
  }
  if (param_2 < param_8) {
    uVar6 = FUN_00441570(param_2,param_4,param_5,param_6,param_7,0,iVar4,iVar5,&param_8,param_11);
    return uVar6;
  }
  param_10 = (float *)(1.0 / (float)param_1[1]);
  fStack_4 = param_5;
  iVar7 = 0;
  fStack_8 = param_4;
  if (((param_4 - param_6) + param_5) - param_7 < 0.0) {
    while( true ) {
      param_9 = (float)__ftol();
      if ((int)param_9 < 1) {
        param_9 = 1.4013e-45;
      }
      fVar2 = fStack_8;
      for (fVar3 = (float)(int)param_9 * 0.005 + fStack_4; 1.0 < fVar3; fVar3 = fVar3 - 1.0) {
        fVar2 = fVar2 + 1.0;
      }
      iVar7 = iVar7 + (int)param_9;
      if (*(int *)(iVar4 + 0x14 + iVar7 * 4) == 0) {
        iVar1 = iVar7 * 0x40 + 0x68 + iVar4;
        *(int *)(iVar4 + 0x14 + iVar7 * 4) = iVar1;
        FUN_00433af0(fVar2,fVar3,iVar1);
      }
      param_9 = *(float *)(iVar4 + 0x14 + iVar7 * 4);
      if (*(int *)(iVar5 + 0x14 + iVar7 * 4) == 0) {
        iVar1 = iVar7 * 0x40 + 0x68 + iVar5;
        *(int *)(iVar5 + 0x14 + iVar7 * 4) = iVar1;
        FUN_00433af0(fVar2,fVar3,iVar1);
      }
      fVar8 = (float10)(**(code **)*param_1)(param_9,*(undefined4 *)(iVar5 + 0x14 + iVar7 * 4));
      if ((float10)param_2 < fVar8) break;
      if (fVar8 <= (float10)param_8) {
        *param_11 = fStack_8;
        param_11[1] = fStack_4;
        return 1;
      }
      fStack_8 = fVar2;
      fStack_4 = fVar3;
      if (0.0 <= ((fVar2 - param_6) + fVar3) - param_7) {
        return 0;
      }
    }
    if (((fVar2 - param_6) + fVar3) - param_7 <= 0.0) {
      param_9 = (float)fVar8;
      uVar6 = FUN_00441570(param_2,fVar2,fVar3,param_6,param_7,iVar7,iVar4,iVar5,&param_9,param_11);
      return uVar6;
    }
  }
  return 0;
}


