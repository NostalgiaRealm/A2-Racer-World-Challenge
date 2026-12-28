
/* ==== FUN_00459c90 @ 00459c90 ==== 
 * signature: undefined FUN_00459c90(void)
 * body: 00459c90-00459cd6
 */

void __thiscall FUN_00459c90(int *param_1,float param_2)

{
  float10 fVar1;
  
  if (((*(byte *)(param_1 + 2) >> 3 & 1) != 0) && ((float)param_1[8] != param_2)) {
    if ((char)param_1[0xb] != '\0') {
      fVar1 = (float10)(**(code **)(*param_1 + 0x40))(param_2);
      if (fVar1 == (float10)(float)param_1[10]) {
        return;
      }
      param_1[10] = (int)(float)fVar1;
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  return;
}


