
/* ==== FUN_0054bfd0 @ 0054bfd0 ==== 
 * signature: undefined FUN_0054bfd0(void)
 * body: 0054bfd0-0054c02d
 */

void __thiscall FUN_0054bfd0(int *param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_2 = *(float *)(iVar1 + 0x18) + param_2;
    if (0.0 <= param_2) {
      if (1.0 < param_2) {
        param_2 = 1.0;
      }
    }
    else {
      param_2 = 0.0;
    }
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    *(float *)(iVar1 + 0x18) = param_2;
    *(byte *)(*param_1 + 0x14) = *(byte *)(*param_1 + 0x14) | 2;
  }
  return;
}


