
/* ==== FUN_00448c40 @ 00448c40 ==== 
 * signature: undefined FUN_00448c40(void)
 * body: 00448c40-00448cc3
 */

void __thiscall FUN_00448c40(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (((param_1[0xc] != 0) && ((*(byte *)(param_1 + 2) >> 3 & 1) != 0)) &&
     ((float)param_1[8] != param_2)) {
    if ((char)param_1[0xb] != '\0') {
      fVar5 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
      if (fVar5 == (float10)(float)param_1[10]) {
        return;
      }
      param_1[10] = (int)(float)fVar5;
    }
    iVar1 = param_1[0xf];
    if (iVar1 == 0) {
      uVar3 = 0;
      uVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      uVar4 = *(undefined4 *)(iVar1 + 0x10);
      uVar2 = *(undefined4 *)(iVar1 + 0xc);
    }
    fVar5 = (float10)FUN_0044c600(param_1[10],uVar2,uVar4,uVar3,param_1 + 0xe);
    iVar1 = param_1[0xc];
    *(float *)(iVar1 + 0x50) = (float)fVar5;
    *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
    return;
  }
  return;
}


