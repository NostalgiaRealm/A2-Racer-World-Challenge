
/* ==== FUN_004a05a0 @ 004a05a0 ==== 
 * signature: undefined FUN_004a05a0(void)
 * body: 004a05a0-004a05d2
 */

void __thiscall FUN_004a05a0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_3 == 0) || (param_3 != 1)) {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffffdf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffffbf;
  }
  *(uint *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x80 + param_3 * 4) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x48);
  return;
}


