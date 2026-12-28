
/* ==== FUN_00549a20 @ 00549a20 ==== 
 * signature: undefined FUN_00549a20(void)
 * body: 00549a20-00549b27
 */

void __thiscall FUN_00549a20(int param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  
  bVar2 = true;
  fVar1 = *param_2;
  if (*(float *)(param_1 + 0x198) != -1.0) {
    if (*(float *)(param_1 + 0x19c) == -1.0) {
      *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
      *(float *)(param_1 + 0x19c) = fVar1 + *(float *)(param_1 + 0x198);
    }
    else if (fVar1 <= *(float *)(param_1 + 0x19c)) {
      if (*(float *)(param_1 + 0x198) <= 0.0) {
        *(undefined4 *)(param_1 + 0x1a0) = 0;
      }
      else {
        *(float *)(param_1 + 0x1a0) =
             (*(float *)(param_1 + 0x19c) - fVar1) / *(float *)(param_1 + 0x198);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      bVar2 = false;
    }
  }
  *(bool *)(param_1 + 0x1a4) = bVar2;
  if (!bVar2) {
    if (*(float *)(param_1 + 0x88) < *(float *)(param_1 + 0xb8)) {
      *(undefined4 *)(param_1 + 0x198) = 0x3ecccccd;
      *(undefined4 *)(param_1 + 0x19c) = 0xbf800000;
      *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x1a4) = 1;
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 8) + 0x84))(0xffffffff,1,1);
      return;
    }
    FUN_0054e4c0(param_2);
  }
  return;
}


