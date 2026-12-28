
/* ==== FUN_004c15d0 @ 004c15d0 ==== 
 * signature: undefined FUN_004c15d0(void)
 * body: 004c15d0-004c16b6
 */

void __thiscall FUN_004c15d0(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  undefined1 uVar3;
  
  piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  if ((char)piVar1[0xc] == '\0') {
    (**(code **)(*piVar1 + 0xc))(1);
  }
  fVar2 = *param_2;
  uVar3 = 1;
  if (*(float *)(param_1 + 0x118) != -1.0) {
    if (*(float *)(param_1 + 0x11c) == -1.0) {
      *(undefined1 *)(param_1 + 0x124) = 1;
      *(float *)(param_1 + 0x11c) = fVar2 + *(float *)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
      FUN_004d36f0(param_2);
      return;
    }
    if (fVar2 <= *(float *)(param_1 + 0x11c)) {
      uVar3 = 1;
      if (0.0 < *(float *)(param_1 + 0x118)) {
        *(undefined1 *)(param_1 + 0x124) = 1;
        *(float *)(param_1 + 0x120) =
             (*(float *)(param_1 + 0x11c) - fVar2) / *(float *)(param_1 + 0x118);
        FUN_004d36f0(param_2);
        return;
      }
    }
    else {
      uVar3 = 0;
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  *(undefined1 *)(param_1 + 0x124) = uVar3;
  FUN_004d36f0(param_2);
  return;
}


