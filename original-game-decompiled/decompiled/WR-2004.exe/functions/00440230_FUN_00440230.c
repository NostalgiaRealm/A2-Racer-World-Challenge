
/* ==== FUN_00440230 @ 00440230 ==== 
 * signature: undefined FUN_00440230(void)
 * body: 00440230-004404ed
 */

undefined4 __thiscall
FUN_00440230(undefined4 *param_1,float param_2,undefined4 param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,int param_9,float *param_10,float *param_11)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  
  iVar6 = param_9;
  iVar5 = (int)param_8;
  if (param_10 == (float *)0x0) {
    fVar9 = (float10)(**(code **)*param_1)
                               (*(undefined4 *)((int)param_8 + 0x14),*(undefined4 *)(param_9 + 0x14)
                               );
    param_8 = (float)fVar9;
  }
  else {
    param_8 = *param_10;
  }
  if (param_8 <= param_2) {
    param_10 = (float *)(1.0 / (float)param_1[1]);
    iVar8 = 0;
    fVar2 = (param_4 - param_6) + param_5;
    while( true ) {
      if (0.0 <= fVar2 - param_7) {
        return 0;
      }
      param_9 = __ftol();
      if (param_9 < 1) {
        param_9 = 1;
      }
      fVar3 = param_4;
      for (fVar4 = (float)param_9 * 0.005 + param_5; 1.0 < fVar4; fVar4 = fVar4 - 1.0) {
        fVar3 = fVar3 + 1.0;
      }
      iVar8 = iVar8 + param_9;
      if (*(int *)(iVar5 + 0x14 + iVar8 * 4) == 0) {
        iVar1 = iVar8 * 0x40 + 0x68 + iVar5;
        *(int *)(iVar5 + 0x14 + iVar8 * 4) = iVar1;
        FUN_00432c70(fVar3,fVar4,iVar1);
      }
      param_9 = *(int *)(iVar5 + 0x14 + iVar8 * 4);
      if (*(int *)(iVar6 + 0x14 + iVar8 * 4) == 0) {
        iVar1 = iVar8 * 0x40 + 0x68 + iVar6;
        *(int *)(iVar6 + 0x14 + iVar8 * 4) = iVar1;
        FUN_00432c70(fVar3,fVar4,iVar1);
      }
      fVar9 = (float10)(**(code **)*param_1)(param_9,*(undefined4 *)(iVar6 + 0x14 + iVar8 * 4));
      if ((float10)param_2 < fVar9) break;
      if (fVar9 < (float10)param_8 != (fVar9 == (float10)param_8)) {
        *param_11 = param_4;
        param_11[1] = param_5;
        return 1;
      }
      fVar2 = (fVar3 - param_6) + fVar4;
      param_5 = fVar4;
      param_4 = fVar3;
    }
    if (0.0 < ((fVar3 - param_6) + fVar4) - param_7) {
      return 0;
    }
    param_8 = (float)fVar9;
    uVar7 = FUN_0043ffe0(param_2,fVar3,fVar4,param_6,param_7,iVar8,iVar5,iVar6,&param_8,param_11);
    return uVar7;
  }
  uVar7 = FUN_0043ffe0(param_2,param_4,param_5,param_6,param_7,0,iVar5,iVar6,&param_8,param_11);
  return uVar7;
}


