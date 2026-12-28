
/* ==== FUN_0050fc30 @ 0050fc30 ==== 
 * signature: undefined FUN_0050fc30(void)
 * body: 0050fc30-0050fcfe
 */

void __thiscall FUN_0050fc30(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  
  if (*(int *)(param_1 + 0xb0) != 5) {
    return;
  }
  cVar3 = '\x01';
  fVar1 = *param_2;
  if (*(float *)(param_1 + 0xe8) != -1.0) {
    if (*(float *)(param_1 + 0xec) == -1.0) {
      *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
      *(float *)(param_1 + 0xec) = fVar1 + *(float *)(param_1 + 0xe8);
    }
    else {
      if (fVar1 <= *(float *)(param_1 + 0xec)) {
        if (0.0 < *(float *)(param_1 + 0xe8)) {
          *(float *)(param_1 + 0xf0) =
               (*(float *)(param_1 + 0xec) - fVar1) / *(float *)(param_1 + 0xe8);
          goto LAB_0050fca9;
        }
      }
      else {
        cVar3 = '\0';
      }
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
LAB_0050fca9:
  *(char *)(param_1 + 0xf4) = cVar3;
  if ((((cVar3 == '\0') && (iVar2 = *(int *)(param_1 + 0xac), iVar2 != 4)) && (iVar2 != 8)) &&
     (iVar2 != 0x10)) {
    FUN_0050f920(param_2);
  }
  return;
}


