
/* ==== FUN_0049e220 @ 0049e220 ==== 
 * signature: undefined FUN_0049e220(void)
 * body: 0049e220-0049e286
 */

void __thiscall FUN_0049e220(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((((uint)param_1[2] >> 7 & 1) != 0) && (((uint)param_1[2] >> 8 & 1) == 0)) {
    if (param_1[param_3 + 0x20] != *(int *)(*(int *)(param_2 + 0xc) + 0x48)) {
      (**(code **)(*param_1 + 8))(param_2,param_3);
      if ((param_3 == 0) || (param_3 != 1)) {
        uVar1 = param_1[2] & 0xffffffdf;
      }
      else {
        uVar1 = param_1[2] & 0xffffffbf;
      }
      param_1[2] = uVar1;
      param_1[param_3 + 0x20] = *(int *)(*(int *)(param_2 + 0xc) + 0x48);
    }
  }
  return;
}


