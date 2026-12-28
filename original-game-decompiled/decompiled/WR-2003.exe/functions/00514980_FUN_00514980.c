
/* ==== FUN_00514980 @ 00514980 ==== 
 * signature: undefined FUN_00514980(void)
 * body: 00514980-00514988;0051498a-00514a56
 */

void __thiscall FUN_00514980(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  
  if (*(int *)(param_1 + 0xb0) == 5) {
    cVar3 = '\x01';
    fVar1 = *param_2;
    if (*(float *)(param_1 + 0xe8) != -1.0) {
      if (*(float *)(param_1 + 0xec) == -1.0) {
        *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
        *(float *)(param_1 + 0xec) = fVar1 + *(float *)(param_1 + 0xe8);
      }
      else if (fVar1 <= *(float *)(param_1 + 0xec)) {
        if (*(float *)(param_1 + 0xe8) <= 0.0) {
          *(undefined4 *)(param_1 + 0xf0) = 0;
        }
        else {
          *(float *)(param_1 + 0xf0) =
               (*(float *)(param_1 + 0xec) - fVar1) / *(float *)(param_1 + 0xe8);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0xf0) = 0;
        cVar3 = '\0';
      }
    }
    *(char *)(param_1 + 0xf4) = cVar3;
    if ((((cVar3 == '\0') && (iVar2 = *(int *)(param_1 + 0xac), iVar2 != 4)) && (iVar2 != 8)) &&
       (iVar2 != 0x10)) {
      FUN_00514670(param_2);
    }
  }
  return;
}


