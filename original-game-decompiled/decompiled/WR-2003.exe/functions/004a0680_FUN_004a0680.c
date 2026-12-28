
/* ==== FUN_004a0680 @ 004a0680 ==== 
 * signature: undefined FUN_004a0680(void)
 * body: 004a0680-004a06e6
 */

void __thiscall FUN_004a0680(int *param_1,int param_2,int param_3)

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


