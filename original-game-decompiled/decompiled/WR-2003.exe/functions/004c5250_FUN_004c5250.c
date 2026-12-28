
/* ==== FUN_004c5250 @ 004c5250 ==== 
 * signature: undefined FUN_004c5250(void)
 * body: 004c5250-004c5356
 */

void __thiscall FUN_004c5250(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  
  piVar1 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x88) + 0x14);
  if ((char)piVar1[0xc] == '\0') {
    (**(code **)(*piVar1 + 0xc))(1);
  }
  fVar2 = *param_2;
  if (*(float *)(param_1 + 0x118) != -1.0) {
    if (*(float *)(param_1 + 0x11c) == -1.0) {
      *(undefined1 *)(param_1 + 0x124) = 1;
      *(float *)(param_1 + 0x11c) = fVar2 + *(float *)(param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x120) = 0x3f800000;
      FUN_004d7640(param_2);
      return;
    }
    if (*(float *)(param_1 + 0x11c) < fVar2) {
      *(undefined1 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x120) = 0;
      FUN_004d7640(param_2);
      return;
    }
    if (0.0 < *(float *)(param_1 + 0x118)) {
      *(undefined1 *)(param_1 + 0x124) = 1;
      *(float *)(param_1 + 0x120) =
           (*(float *)(param_1 + 0x11c) - fVar2) / *(float *)(param_1 + 0x118);
      FUN_004d7640(param_2);
      return;
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  *(undefined1 *)(param_1 + 0x124) = 1;
  FUN_004d7640(param_2);
  return;
}


