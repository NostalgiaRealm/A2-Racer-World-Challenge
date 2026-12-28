
/* ==== FUN_00514700 @ 00514700 ==== 
 * signature: undefined FUN_00514700(void)
 * body: 00514700-005147f9
 */

void __thiscall FUN_00514700(int param_1,float param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(float *)(param_1 + 200) != -1.0) {
    if (*(float *)(param_1 + 0xcc) == -1.0) {
      *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
      *(float *)(param_1 + 0xcc) = param_2 + *(float *)(param_1 + 200);
    }
    else if (param_2 <= *(float *)(param_1 + 0xcc)) {
      if (*(float *)(param_1 + 200) <= 0.0) {
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
      else {
        *(float *)(param_1 + 0xd0) =
             (*(float *)(param_1 + 0xcc) - param_2) / *(float *)(param_1 + 200);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xd0) = 0;
      bVar1 = false;
    }
  }
  *(bool *)(param_1 + 0xd4) = bVar1;
  if (bVar1) {
    *(float *)(*(int *)(param_1 + 0xbc) + 0x5c) =
         ABS((1.0 - *(float *)(param_1 + 0xd0)) * *(float *)(param_1 + 0xc4) + 0.1);
    return;
  }
  *(undefined4 *)(param_1 + 200) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcc) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  *(undefined4 *)(param_1 + 0xb0) = 2;
  return;
}


