
/* ==== FUN_00544340 @ 00544340 ==== 
 * signature: undefined FUN_00544340(void)
 * body: 00544340-0054444c
 */

void __thiscall FUN_00544340(int param_1,float *param_2)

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
    else {
      if (fVar1 <= *(float *)(param_1 + 0x19c)) {
        if (0.0 < *(float *)(param_1 + 0x198)) {
          *(float *)(param_1 + 0x1a0) =
               (*(float *)(param_1 + 0x19c) - fVar1) / *(float *)(param_1 + 0x198);
          goto LAB_005443aa;
        }
      }
      else {
        bVar2 = false;
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
  }
LAB_005443aa:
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
    thunk_FUN_004c1e60(param_2);
  }
  return;
}


