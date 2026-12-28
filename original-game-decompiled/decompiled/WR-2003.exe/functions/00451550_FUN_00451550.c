
/* ==== FUN_00451550 @ 00451550 ==== 
 * signature: undefined FUN_00451550(void)
 * body: 00451550-004515ca
 */

void __thiscall FUN_00451550(int *param_1,float param_2)

{
  float10 fVar1;
  
  if (param_1[0xe] == 0) {
    return;
  }
  if ((float)param_1[5] == 3.4028235e+38) {
    return;
  }
  if ((float)param_1[6] == -3.4028235e+38) {
    return;
  }
  if (((*(byte *)(param_1 + 2) >> 3 & 1) != 0) && ((float)param_1[8] != param_2)) {
    if ((char)param_1[0xb] == '\0') goto LAB_004515c3;
    fVar1 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
    if (fVar1 != (float10)(float)param_1[10]) {
      param_1[10] = (int)(float)fVar1;
      *(undefined1 *)(param_1 + 0xf) = 1;
      return;
    }
  }
  if (*(char *)((int)param_1 + 0x3e) == '\0') {
    return;
  }
LAB_004515c3:
  *(undefined1 *)(param_1 + 0xf) = 1;
  return;
}


