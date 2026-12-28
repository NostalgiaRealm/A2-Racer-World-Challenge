
/* ==== FUN_00542000 @ 00542000 ==== 
 * signature: undefined FUN_00542000(void)
 * body: 00542000-00542339
 */

float10 __thiscall FUN_00542000(int param_1,int param_2,char param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
  local_8 = *(float *)(iVar4 + 0x208) / *(float *)(iVar4 + 0x20c);
  fVar1 = *(float *)(*(int *)(*(int *)(iVar4 + 0x88) + 0x14) + 0x138);
  if (local_8 < 0.0) {
    local_8 = -local_8;
  }
  if (param_3 == '\0') {
    if (param_4 != '\0') {
      iVar4 = 2;
      if (*(float *)(param_1 + 0xf4) < -0.01) goto LAB_005421f7;
      goto LAB_005421fe;
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined1 *)(param_1 + 0x110) = 0;
    if (*(float *)(param_1 + 0xf4) == 0.0) goto LAB_0054214c;
    if (*(float *)(param_1 + 0xf0) == 0.0) {
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf4);
    }
    fVar2 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0xf0);
    *(float *)(param_1 + 0xf0) = fVar2;
    fVar5 = (float10)FUN_00542360(fVar2);
    FUN_00542340((float)fVar5);
    fVar1 = *(float *)(param_2 + 4) * fVar1;
    if (*(float *)(param_1 + 0xf4) < 0.0) {
      if (-fVar1 < *(float *)(param_1 + 0xf4)) {
        *(undefined4 *)(param_1 + 0xf4) = 0;
        goto LAB_0054214c;
      }
      fVar5 = (float10)fVar1;
      goto LAB_00542140;
    }
    if (*(float *)(param_1 + 0xf4) < fVar1) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      goto LAB_0054214c;
    }
    fVar5 = (float10)*(float *)(param_1 + 0xf4) - (float10)fVar1;
  }
  else {
    if (param_4 != '\0') {
      *(undefined4 *)(param_1 + 0xec) = 0;
      *(undefined4 *)(param_1 + 0xf0) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined1 *)(param_1 + 0x110) = 0;
      goto LAB_0054214c;
    }
    iVar4 = 1;
    if (0.01 < *(float *)(param_1 + 0xf4)) {
LAB_005421f7:
      *(undefined1 *)(param_1 + 0x110) = 1;
    }
LAB_005421fe:
    if (*(int *)(param_1 + 0x104) != iVar4) {
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    *(int *)(param_1 + 0x104) = iVar4;
    if (*(float *)(param_1 + 0xec) == 0.0) {
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf4);
    }
    fVar2 = *(float *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(float *)(param_1 + 0xec) = fVar2 + *(float *)(param_1 + 0xec);
    if (*(char *)(param_1 + 0x110) == '\0') {
      fVar5 = (float10)FUN_00542360(*(undefined4 *)(param_1 + 0xec));
      fVar5 = (float10)FUN_00542340((float)fVar5);
      if (fVar5 < (float10)0.0) {
        fVar5 = (float10)0.0;
      }
    }
    else {
      fVar5 = (float10)1.0;
    }
    fVar5 = fVar5 * (float10)fVar1 * (float10)*(float *)(param_2 + 4);
    if (param_3 != '\0') {
      *(float *)(param_1 + 0xf4) = (float)((float10)*(float *)(param_1 + 0xf4) - fVar5);
      goto LAB_0054214c;
    }
LAB_00542140:
    fVar5 = fVar5 + (float10)*(float *)(param_1 + 0xf4);
  }
  *(float *)(param_1 + 0xf4) = (float)fVar5;
LAB_0054214c:
  iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  fVar1 = *(float *)(iVar4 + 0x148);
  fVar2 = *(float *)(iVar4 + 0x14c);
  fVar3 = (*(float *)(iVar4 + 0x144) - *(float *)(iVar4 + 0x140)) * local_8 +
          *(float *)(iVar4 + 0x140);
  if (*(float *)(param_1 + 0xf4) <= fVar3) {
    if (*(float *)(param_1 + 0xf4) < -fVar3) {
      *(float *)(param_1 + 0xf4) = -fVar3;
    }
  }
  else {
    *(float *)(param_1 + 0xf4) = fVar3;
  }
  fVar1 = (fVar2 - fVar1) * local_8 + fVar1;
  if ((ABS(*(float *)(param_1 + 0xf4)) < fVar1) && ((param_3 == '\x01' || (param_4 == '\x01')))) {
    if (*(float *)(param_1 + 0xf4) < 0.0) {
      fVar1 = -fVar1;
    }
    *(float *)(param_1 + 0xf4) = fVar1;
    return -(float10)*(float *)(param_1 + 0xf4);
  }
  return -(float10)*(float *)(param_1 + 0xf4);
}


