
/* ==== FUN_00450090 @ 00450090 ==== 
 * signature: undefined FUN_00450090(void)
 * body: 00450090-00450270
 */

void __thiscall FUN_00450090(int *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 fVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (((*(byte *)(param_1 + 2) >> 3 & 1) != 0) && ((float)param_1[8] != param_2)) {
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
    FUN_00452340(&fStack_c,param_1[10],uVar2,uVar4,uVar3,param_1 + 0xe);
    fStack_18 = fStack_c;
    fStack_14 = fStack_8;
    fStack_10 = fStack_4;
    if (0.0 <= fStack_c) {
      if (1.0 < fStack_c) {
        fStack_18 = 1.0;
      }
    }
    else {
      fStack_18 = 0.0;
    }
    if (0.0 <= fStack_8) {
      if (1.0 < fStack_8) {
        fStack_14 = 1.0;
      }
    }
    else {
      fStack_14 = 0.0;
    }
    if (0.0 <= fStack_4) {
      if (1.0 < fStack_4) {
        fStack_10 = 1.0;
      }
    }
    else {
      fStack_10 = 0.0;
    }
    iVar1 = param_1[0xc];
    if (iVar1 != 0) {
      switch((*(byte *)(param_1 + 2) & 0x70) >> 4) {
      case 0:
        *(float *)(iVar1 + 0x1c) = fStack_18;
        *(float *)(iVar1 + 0x20) = fStack_14;
        *(float *)(iVar1 + 0x24) = fStack_10;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
        return;
      case 1:
        *(float *)(iVar1 + 0x28) = fStack_18;
        *(float *)(iVar1 + 0x2c) = fStack_14;
        *(float *)(iVar1 + 0x30) = fStack_10;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
        return;
      case 2:
        *(float *)(iVar1 + 0x34) = fStack_18;
        *(float *)(iVar1 + 0x38) = fStack_14;
        *(float *)(iVar1 + 0x3c) = fStack_10;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
        return;
      case 3:
        *(float *)(iVar1 + 0x40) = fStack_18;
        *(float *)(iVar1 + 0x44) = fStack_14;
        *(float *)(iVar1 + 0x48) = fStack_10;
        *(int *)(iVar1 + 0x54) = *(int *)(iVar1 + 0x54) + 1;
        return;
      }
    }
  }
  return;
}


